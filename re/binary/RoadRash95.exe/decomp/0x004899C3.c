
/* Library Function - Single Match
    void __cdecl __scrt_throw_std_bad_alloc(void)
   
   Libraries: Visual Studio 2017 Release, Visual Studio 2019 Release */

void __cdecl __scrt_throw_std_bad_alloc(void)

{
  code *pcVar1;
  undefined1 local_10 [12];
  
  thunk_FUN_00489824();
  thunk_FUN_0048bb6a(local_10,&DAT_0058bb38);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

