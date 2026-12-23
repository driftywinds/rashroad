
/* Library Function - Single Match
    struct `anonymous namespace'::filwbuf_context __cdecl get_context_nolock(class
   __crt_stdio_stream,wchar_t)
   
   Library: Visual Studio 2019 Release */

undefined2 __cdecl get_context_nolock(undefined4 *param_1)

{
  undefined2 local_8;
  
  if (param_1[2] == 1) {
    local_8 = CONCAT11(*(undefined1 *)*param_1,1);
  }
  else {
    local_8 = 0;
  }
  return local_8;
}

