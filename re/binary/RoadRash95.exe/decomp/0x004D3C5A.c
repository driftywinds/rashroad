
/* Library Function - Multiple Matches With Same Base Name
    public: static unsigned long __cdecl
   __crt_char_traits<char>::get_module_file_name<std::nullptr_t,char (&)[261],int>(std::nullptr_t
   &&,char (&)[261],int &&)
    public: static unsigned long __cdecl __crt_char_traits<char>::get_module_file_name<struct
   HINSTANCE__ * &,char (&)[261],unsigned long>(struct HINSTANCE__ * &,char (&)[261],unsigned long
   &&)
   
   Library: Visual Studio 2019 Release */

void get_module_file_name<>(undefined4 *param_1,undefined4 param_2,undefined4 *param_3)

{
  ___acrt_GetModuleFileNameA(*param_1,param_2,*param_3);
  return;
}

