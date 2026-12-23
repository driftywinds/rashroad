
/* Library Function - Multiple Matches With Same Base Name
    public: __thiscall __crt_win32_buffer<char,struct
   __crt_win32_buffer_no_resizing>::__crt_win32_buffer<char,struct
   __crt_win32_buffer_no_resizing>(char * const,unsigned int)
    public: __thiscall __crt_win32_buffer<wchar_t,struct
   __crt_win32_buffer_no_resizing>::__crt_win32_buffer<wchar_t,struct
   __crt_win32_buffer_no_resizing>(wchar_t * const,unsigned int)
   
   Libraries: Visual Studio 2017 Debug, Visual Studio 2017 Release, Visual Studio 2019 Debug, Visual
   Studio 2019 Release */

undefined4 * __thiscall
__crt_win32_buffer<>(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  param_1[4] = 0;
  param_1[1] = param_3;
  param_1[3] = param_3;
  *param_1 = param_2;
  param_1[2] = param_2;
  *(undefined1 *)(param_1 + 5) = 0;
  return param_1;
}

