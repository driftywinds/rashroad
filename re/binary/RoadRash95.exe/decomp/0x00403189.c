
void __thiscall thunk_FUN_00442180(int param_1,undefined4 param_2)

{
  uint uVar1;
  char *pcVar2;
  
  if ((DAT_0061805a == '\0') || (param_1 != 0)) {
    thunk_FUN_00477380(param_2);
    return;
  }
  uVar1 = 1;
  pcVar2 = &DAT_005c51df;
  do {
    if ((*pcVar2 != '\0') && (uVar1 != 0)) {
      thunk_FUN_00477380(param_2);
    }
    uVar1 = uVar1 + 1;
    pcVar2 = pcVar2 + 0x20;
  } while (uVar1 < 8);
  return;
}

