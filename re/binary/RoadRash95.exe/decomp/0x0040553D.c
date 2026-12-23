
void __fastcall thunk_FUN_0045f3c0(int *param_1,int param_2)

{
  int iVar1;
  char cVar2;
  char cVar3;
  uint uVar4;
  int iVar5;
  undefined1 uVar6;
  undefined1 auStack_10 [4];
  int iStack_c;
  int iStack_8;
  
  uVar4 = param_1[1];
  if ((uVar4 & 4) == 0) {
    while( true ) {
      param_1[1] = uVar4 | 4;
      iVar1 = *param_1;
      if (iVar1 != 0) break;
      param_1[4] = param_1[4] * 0x34 + *(int *)(param_2 + 0xc);
      thunk_FUN_0045f570();
      thunk_FUN_0045f3c0();
      param_1 = (int *)param_1[3];
      uVar4 = param_1[1];
      if ((uVar4 & 4) != 0) {
        return;
      }
    }
    if ((iVar1 == 1) || (iVar1 == 2)) {
      thunk_FUN_0045f3c0();
      thunk_FUN_0045f3c0();
      thunk_FUN_0045f3c0();
      iStack_8 = param_1[3];
      if ((*(int *)(*(int *)(param_1[4] + 0x10) + 0x18) != 0) &&
         (iVar1 = *(int *)(*(int *)(param_1[2] + 0x10) + 0x18), iVar1 != 0)) {
        if (*param_1 == 1) {
          iVar5 = *(int *)(iVar1 + 8) + -1;
          uVar6 = *(undefined1 *)(iVar1 + 0x1b + iVar5 * 0x14);
          cVar2 = *(char *)(iVar1 + 0x1a + iVar5 * 0x14);
        }
        else {
          uVar6 = *(undefined1 *)(iVar1 + 0x19);
          cVar2 = *(char *)(iVar1 + 0x18);
        }
        cVar3 = thunk_FUN_0045f340(auStack_10,&iStack_c);
        if ((cVar3 != '\0') && ((iStack_c == 0 || (cVar2 == '\0')))) {
          thunk_FUN_0045f510(iStack_c);
          thunk_FUN_0045f510(uVar6);
        }
      }
    }
  }
  return;
}

