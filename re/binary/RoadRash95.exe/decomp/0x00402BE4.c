
undefined4 thunk_FUN_004d38a0(undefined4 param_1)

{
  undefined4 uVar1;
  byte bVar2;
  code *pcVar3;
  
  bVar2 = (byte)DAT_005a58c0 & 0x1f;
  pcVar3 = (code *)((DAT_005d5ea4 ^ DAT_005a58c0) >> bVar2 |
                   (DAT_005d5ea4 ^ DAT_005a58c0) << 0x20 - bVar2);
  if (pcVar3 == (code *)0x0) {
    return 0;
  }
  (*(code *)PTR_guard_check_icall_00620000)(param_1);
  uVar1 = (*pcVar3)();
  return uVar1;
}

