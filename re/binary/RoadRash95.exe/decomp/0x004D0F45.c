
/* Library Function - Multiple Matches With Same Base Name
    public: void __thiscall `anonymous namespace'::thread_parameter_free_policy::operator()(struct
   __acrt_thread_parameter * const)
    public: void __thiscall `anonymous namespace'::thread_parameter_free_policy::operator()(struct
   __acrt_thread_parameter * const)
    public: void __thiscall `anonymous namespace'::thread_parameter_free_policy::operator()(struct
   __acrt_thread_parameter * const)
   
   Libraries: Visual Studio 2015 Release, Visual Studio 2017 Release, Visual Studio 2019 Release */

void thread_parameter_free_policy__operator__(int param_1)

{
  if (param_1 != 0) {
    if (*(int *)(param_1 + 8) != 0) {
      CloseHandle(*(HANDLE *)(param_1 + 8));
    }
    if (*(int *)(param_1 + 0xc) != 0) {
      FreeLibrary(*(HMODULE *)(param_1 + 0xc));
    }
    thunk_FUN_004dd020(param_1);
  }
  return;
}

