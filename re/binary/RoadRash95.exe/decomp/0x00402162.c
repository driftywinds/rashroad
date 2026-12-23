
void __cdecl __scrt_throw_std_bad_alloc(void)

{
  code *pcVar1;
  undefined1 auStack_10 [12];
  
  thunk_FUN_00489824();
  thunk_FUN_0048bb6a(auStack_10,&DAT_0058bb38);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

