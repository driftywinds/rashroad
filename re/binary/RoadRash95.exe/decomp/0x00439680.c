
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void __fastcall FUN_00439680(HDC param_1,int param_2,char *param_3,int *param_4)

{
  char *pcVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  HGDIOBJ h;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  char *local_94 [3];
  char local_88 [127];
  undefined1 local_9;
  undefined4 local_8;
  
  local_8 = DAT_005a58c0 ^ (uint)(local_88 + 0x84);
  iVar2 = *param_4;
  iVar3 = param_4[1];
  iVar6 = param_4[2];
  iVar4 = param_4[3];
  iVar7 = 0;
  _strncpy(local_88,param_3,0x7f);
  local_9 = 0;
  local_94[0] = local_88;
  local_94[2] = "";
  local_94[1] = "";
  pcVar5 = local_94[0];
  while ((local_88[0] != '\0' && (iVar7 < 2))) {
    pcVar1 = pcVar5 + 1;
    if (*pcVar5 == '\x01') {
      iVar7 = iVar7 + 1;
      *pcVar5 = '\0';
      local_94[iVar7] = pcVar1;
    }
    local_88[0] = *pcVar1;
    pcVar5 = pcVar1;
  }
  iVar7 = iVar3 + 2;
  if ((param_2 == 0x80e1e1) || (param_2 == 0xffffff)) {
    h = SelectObject(param_1,DAT_005c3f34);
    SetTextColor(param_1,0);
    TextOutA(param_1,iVar2 + 5,iVar3 + 6,&DAT_0050591c,1);
    SetTextColor(param_1,0xffff);
    TextOutA(param_1,iVar2 + 3,iVar3 + 4,&DAT_0050591c,1);
    SelectObject(param_1,h);
  }
  iVar6 = iVar6 + -8;
  FUN_0043c990(param_2,local_94[0],iVar2 + 0x19,iVar7,iVar6,iVar4,0);
  if (*local_94[1] == '\0') {
    if (*local_94[2] == '\0') {
      return;
    }
    uVar8 = 0;
  }
  else {
    FUN_0043c990(param_2,local_94[1],300,iVar7,iVar6,iVar4,0);
    uVar8 = 2;
  }
  FUN_0043c990(param_2,local_94[2],300,iVar7,iVar6,iVar4,uVar8);
  return;
}

