
void __fastcall
thunk_FUN_00441170(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  char *pcVar2;
  
  uVar1 = 1;
  pcVar2 = &DAT_005c51df;
  do {
    if ((*pcVar2 != '\0') && (uVar1 != param_1)) {
      thunk_FUN_00476af0(param_2,param_4,1);
    }
    uVar1 = uVar1 + 1;
    pcVar2 = pcVar2 + 0x20;
  } while (uVar1 < 8);
  return;
}

