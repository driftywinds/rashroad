
int __fastcall thunk_FUN_0045a720(undefined4 param_1,int *param_2,char param_3)

{
  int iVar1;
  uint3 uVar2;
  
  iVar1 = DAT_00591c0c * 0x10000;
  uVar2 = (uint3)((uint)iVar1 >> 8);
  if (param_3 == '\0') {
    if ((iVar1 <= *param_2) && (iVar1 <= param_2[6])) goto LAB_0045a755;
    if (param_2[2] < 1) {
      return CONCAT31(uVar2,0 < param_2[4]);
    }
  }
  else if (((iVar1 <= param_2[2]) && (iVar1 <= param_2[4])) || ((*param_2 < 1 && (param_2[6] < 1))))
  {
LAB_0045a755:
    return (uint)uVar2 << 8;
  }
  return CONCAT31(uVar2,1);
}

