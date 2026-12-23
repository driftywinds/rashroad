
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

MMRESULT __fastcall
thunk_FUN_00428fe0(LPSTR param_1,undefined4 *param_2,int *param_3,LPMMCKINFO param_4)

{
  HMMIO hmmio;
  LONG LVar1;
  undefined4 *puVar2;
  uint uVar3;
  int *piVar4;
  MMRESULT MVar5;
  uint uVar6;
  uint uStack_34;
  int *piStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  _MMCKINFO _Stack_1c;
  undefined4 uStack_8;
  
  uStack_8 = DAT_005a58c0 ^ (int)register0x00000010 - 4U;
  piStack_30 = param_3;
  *param_3 = 0;
  hmmio = mmioOpenA(param_1,(LPMMIOINFO)0x0,0x10000);
  if (hmmio == (HMMIO)0x0) {
    MVar5 = 0xe100;
LAB_0042914b:
    piVar4 = piStack_30;
  }
  else {
    MVar5 = mmioDescend(hmmio,param_4,(MMCKINFO *)0x0,0);
    if (MVar5 != 0) goto LAB_0042914b;
    if ((param_4->ckid != 0x46464952) || (param_4->fccType != 0x45564157)) {
LAB_00429146:
      MVar5 = 0xe101;
      goto LAB_0042914b;
    }
    _Stack_1c.ckid = 0x20746d66;
    MVar5 = mmioDescend(hmmio,&_Stack_1c,param_4,0x10);
    if (MVar5 != 0) goto LAB_0042914b;
    if (_Stack_1c.cksize < 0x10) goto LAB_00429146;
    LVar1 = mmioRead(hmmio,(HPSTR)&uStack_2c,0x10);
    if (LVar1 != 0x10) {
      MVar5 = 0xe102;
      goto LAB_0042914b;
    }
    if ((short)uStack_2c == 1) {
      uStack_34 = 0;
    }
    else {
      LVar1 = mmioRead(hmmio,(HPSTR)&uStack_34,2);
      if (LVar1 != 2) {
        MVar5 = 0xe102;
        goto LAB_0042914b;
      }
    }
    puVar2 = GlobalAlloc(0,(uStack_34 & 0xffff) + 0x12);
    piVar4 = piStack_30;
    *piStack_30 = (int)puVar2;
    if (puVar2 == (undefined4 *)0x0) {
      MVar5 = 0xe000;
    }
    else {
      *puVar2 = uStack_2c;
      puVar2[1] = uStack_28;
      puVar2[2] = uStack_24;
      puVar2[3] = uStack_20;
      *(short *)(*piStack_30 + 0x10) = (short)uStack_34;
      if (((short)uStack_34 == 0) ||
         (uVar6 = uStack_34 & 0xffff,
         uVar3 = mmioRead(hmmio,(HPSTR)(*piStack_30 + 0x12),uStack_34 & 0xffff), uVar3 == uVar6)) {
        MVar5 = mmioAscend(hmmio,&_Stack_1c,0);
        if (MVar5 == 0) goto LAB_0042912c;
      }
      else {
        MVar5 = 0xe101;
      }
    }
  }
  if ((HGLOBAL)*piVar4 != (HGLOBAL)0x0) {
    GlobalFree((HGLOBAL)*piVar4);
    *piVar4 = 0;
  }
  if (hmmio != (HMMIO)0x0) {
    mmioClose(hmmio,0);
    *param_2 = 0;
    return MVar5;
  }
LAB_0042912c:
  *param_2 = hmmio;
  return MVar5;
}

