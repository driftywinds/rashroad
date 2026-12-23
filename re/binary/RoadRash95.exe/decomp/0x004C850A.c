
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* Library Function - Single Match
    public: int __thiscall <lambda_21448eb78dd3c4a522ed7c65a98d88e6>::operator()(void)const 
   
   Library: Visual Studio 2019 Release */

int __thiscall
<lambda_21448eb78dd3c4a522ed7c65a98d88e6>::operator()
          (<lambda_21448eb78dd3c4a522ed7c65a98d88e6> *this)

{
  int iVar1;
  int local_90;
  undefined1 local_8c [8];
  char local_84;
  undefined4 local_80;
  undefined4 local_7c;
  input_processor<char,__crt_stdio_input::stream_input_adapter<char>_> local_78 [112];
  undefined4 local_8;
  
  local_8 = DAT_005a58c0 ^ (uint)(local_78 + 0x74);
  thunk_FUN_00497344(**(undefined4 **)this);
  local_7c = 0;
  local_80 = **(undefined4 **)(this + 4);
  thunk_FUN_004c806d(&local_80,**(undefined4 **)(this + 8),(*(undefined4 **)(this + 8))[1],
                     **(undefined4 **)(this + 0xc),local_8c,**(undefined4 **)(this + 0x10));
  iVar1 = __crt_stdio_input::input_processor<char,__crt_stdio_input::stream_input_adapter<char>_>::
          process(local_78);
  if (local_84 != '\0') {
    *(uint *)(local_90 + 0x350) = *(uint *)(local_90 + 0x350) & 0xfffffffd;
  }
  return iVar1;
}

