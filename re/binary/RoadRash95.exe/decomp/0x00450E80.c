
void __fastcall FUN_00450e80(undefined1 param_1,byte param_2)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  undefined *puVar4;
  uint uVar5;
  uint uVar6;
  
  if (DAT_005959e4 != 0x184) {
    uVar5 = 1;
    iVar2 = thunk_FUN_00442610();
    if (1 < iVar2) {
      uVar3 = (uint)param_2;
      puVar4 = &DAT_005c6cb0 + uVar3;
      uVar6 = uVar3;
      do {
        if ((((uVar5 != uVar3) && ((&DAT_0061af40)[uVar5] != 0)) &&
            (cVar1 = thunk_FUN_00440e40(), cVar1 != '\0')) &&
           (*(int *)((&DAT_0061af40)[uVar5] + 0x324) == -1)) {
          switch(param_1) {
          case 1:
            (&DAT_005c61b8)[uVar6] = 1;
            break;
          case 2:
            (&DAT_005c6238)[uVar6] = 1;
            break;
          case 3:
            (&DAT_005c62b8)[uVar6] = 1;
            break;
          case 4:
            (&DAT_005c6338)[uVar6] = 1;
            break;
          case 5:
            (&DAT_005c63b8)[uVar6] = 1;
            break;
          case 0xd:
            *puVar4 = 1;
            break;
          case 0xe:
            (&DAT_005c6cf8)[uVar6] = 1;
          }
        }
        uVar5 = uVar5 + 1;
        puVar4 = puVar4 + 8;
        uVar6 = uVar6 + 0x10;
        iVar2 = thunk_FUN_00442610();
      } while ((int)uVar5 < iVar2);
    }
  }
  return;
}

