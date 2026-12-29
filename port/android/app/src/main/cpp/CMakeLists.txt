cmake_minimum_required(VERSION 3.22)
project(roadrash_port C)

# This file lives in port/android/app/src/main/cpp; the port root is five levels up.
get_filename_component(RR_PORT_ROOT "${CMAKE_CURRENT_LIST_DIR}/../../../../.." ABSOLUTE)
set(RR_PORT_ROOT "${RR_PORT_ROOT}" CACHE PATH "Road Rash port/ directory")
set(SDL_SOURCE_DIR "${RR_PORT_ROOT}/android/third_party/SDL3-3.4.22" CACHE PATH
    "Official SDL3 3.4.22 source tree (CMakeLists.txt present)")

if(NOT EXISTS "${SDL_SOURCE_DIR}/CMakeLists.txt")
    message(FATAL_ERROR
        "SDL3 3.4.22 source not found at ${SDL_SOURCE_DIR}. Run port/build_android.ps1 "
        "(it downloads the official release if needed) or pass -DSDL_SOURCE_DIR=<path>.")
endif()

# Only the shared SDL3 library is built; SDLActivity.getLibraries() loads "SDL3" then "main".
set(SDL_SHARED ON CACHE BOOL "" FORCE)
set(SDL_STATIC OFF CACHE BOOL "" FORCE)
set(SDL_TEST_LIBRARY OFF CACHE BOOL "" FORCE)
set(SDL_TESTS OFF CACHE BOOL "" FORCE)
set(SDL_EXAMPLES OFF CACHE BOOL "" FORCE)
set(SDL_INSTALL OFF CACHE BOOL "" FORCE)
add_subdirectory("${SDL_SOURCE_DIR}" "${CMAKE_CURRENT_BINARY_DIR}/SDL" EXCLUDE_FROM_ALL)

# C11 sources of the port. Mirrors port/build.ps1: all generated chunks, runtime (except the
# old rt_slice.c ALU duplicate), hle top-level modules and platform backends. hle/wip is not built.
file(GLOB RR_GENERATED CONFIGURE_DEPENDS "${RR_PORT_ROOT}/generated/*.c")
file(GLOB RR_RUNTIME CONFIGURE_DEPENDS "${RR_PORT_ROOT}/runtime/*.c")
list(FILTER RR_RUNTIME EXCLUDE REGEX "/rt_slice\\.c$")
list(FILTER RR_RUNTIME EXCLUDE REGEX "/rr_entries\\.c$")
list(FILTER RR_RUNTIME EXCLUDE REGEX "/main\\.c$")
file(GLOB RR_HLE CONFIGURE_DEPENDS "${RR_PORT_ROOT}/hle/*.c")
file(GLOB RR_PLATFORM CONFIGURE_DEPENDS "${RR_PORT_ROOT}/platform/*.c")
list(LENGTH RR_GENERATED RR_N_GENERATED)
list(LENGTH RR_RUNTIME RR_N_RUNTIME)
list(LENGTH RR_HLE RR_N_HLE)
list(LENGTH RR_PLATFORM RR_N_PLATFORM)
message(STATUS "RoadRash sources: generated=${RR_N_GENERATED} runtime=${RR_N_RUNTIME} hle=${RR_N_HLE} platform=${RR_N_PLATFORM}")

# runtime/main.c keeps its normal body but is renamed so android_main.c can own SDL_main.
set_source_files_properties("${RR_PORT_ROOT}/runtime/main.c" PROPERTIES
    COMPILE_DEFINITIONS "main=rr_runtime_main")

add_library(main SHARED
    ${RR_GENERATED}
    ${RR_RUNTIME}
    ${RR_HLE}
    ${RR_PLATFORM}
    "${RR_PORT_ROOT}/runtime/main.c"
    android_app.c
    android_main.c
)

set_target_properties(main PROPERTIES C_STANDARD 11 C_STANDARD_REQUIRED ON C_EXTENSIONS OFF)
target_include_directories(main PRIVATE
    "${RR_PORT_ROOT}/runtime"
    "${RR_PORT_ROOT}/hle"
    "${RR_PORT_ROOT}/platform"
)
# -Wall with the four harmless generated-code noise classes disabled (same filter as the probes).
target_compile_options(main PRIVATE
    -O2 -fno-strict-aliasing -fwrapv -Wall
    -Wno-unused-label -Wno-unused-variable -Wno-unused-function -Wno-unused-but-set-variable
    -Wno-infinite-recursion
)
# Strict -std=c11 hides POSIX.1-2008 declarations (strdup, clock_gettime, fseeko, ...) in
# libcs that honour feature-test macros; request them explicitly for every port unit.
target_compile_definitions(main PRIVATE _POSIX_C_SOURCE=200809L)
# 16 KB page-size devices: 4 KB-aligned ELF LOAD segments fail to load on Android 15+ 16 KB kernels.
target_link_options(main PRIVATE "-Wl,-z,max-page-size=16384" "-Wl,-z,common-page-size=16384")
target_link_libraries(main PRIVATE SDL3::SDL3 log EGL)

# SDL3-shared is built by SDL's own CMake; ask for the same 16 KB alignment explicitly
# (NDK r28 already defaults to it, this keeps older/newer NDKs consistent).
if(TARGET SDL3-shared)
    target_link_options(SDL3-shared PRIVATE "-Wl,-z,max-page-size=16384" "-Wl,-z,common-page-size=16384")
endif()
