
void FUN_004899e7(void)

{
  code *pcVar1;
  undefined1 local_10 [12];
  
  thunk_FUN_00489863();
  thunk_FUN_0048bb6a(local_10,&DAT_0058bb9c);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

