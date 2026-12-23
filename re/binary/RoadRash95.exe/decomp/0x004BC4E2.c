
/* Library Function - Single Match
    bool __cdecl buffer_contains_wide_characters(enum __crt_lowio_text_mode)
   
   Libraries: Visual Studio 2017 Release, Visual Studio 2019 Release */

bool __cdecl buffer_contains_wide_characters(__crt_lowio_text_mode param_1)

{
  if (((undefined1)param_1 == 1) || ((undefined1)param_1 == 2)) {
    return true;
  }
  return false;
}

