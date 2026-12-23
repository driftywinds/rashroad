
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

float10 thunk_FUN_004d2500(uint param_1,undefined4 param_2,undefined8 param_3,undefined8 param_4,
                          double param_5,undefined4 param_6)

{
  char cVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  float10 fVar5;
  undefined1 auStack_90 [48];
  undefined8 uStack_60;
  uint uStack_50;
  undefined4 uStack_14;
  
  uVar4 = param_6;
  uStack_14 = DAT_005a58c0 ^ (uint)(auStack_90 + 0x80);
  iVar2 = thunk_FUN_004d27c0(param_1,&param_5,param_6);
  if (iVar2 == 0) {
    uStack_50 = uStack_50 & 0xffffffe3 | 3;
    uStack_60 = param_4;
    thunk_FUN_004d2c00(auStack_90,&param_6,param_1,param_2,&param_3,&param_5,0);
    uVar4 = param_6;
  }
  if ((param_1 & 0x20) == 0) {
    if ((param_1 & 8) == 0) {
      if ((param_1 & 4) == 0) {
        if ((param_1 & 1) == 0) {
          iVar2 = (param_1 & 2) * 2;
        }
        else {
          iVar2 = 3;
        }
      }
      else {
        iVar2 = 2;
      }
    }
    else {
      iVar2 = 1;
    }
  }
  else {
    iVar2 = 5;
  }
  cVar1 = thunk_FUN_004d3850();
  if (cVar1 == '\0') {
    if (iVar2 == 1) {
      puVar3 = (undefined4 *)thunk_FUN_004dc155();
      *puVar3 = 0x21;
    }
    else if ((iVar2 == 2) || (iVar2 == 3)) {
      puVar3 = (undefined4 *)thunk_FUN_004dc155();
      *puVar3 = 0x22;
    }
  }
  else if (iVar2 != 0) {
    fVar5 = (float10)thunk_FUN_004d3060(iVar2,param_2,param_3,param_4,param_5,uVar4);
    return fVar5;
  }
  thunk_FUN_004e750f();
  return (float10)param_5;
}

