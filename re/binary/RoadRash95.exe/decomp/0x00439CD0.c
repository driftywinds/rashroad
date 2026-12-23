
void __fastcall FUN_00439cd0(HWND param_1,LPRECT param_2)

{
  undefined *puVar1;
  LPRECT ptVar2;
  HANDLE pvVar3;
  tagPOINT local_18;
  tagPOINT local_10;
  LPRECT local_8;
  
  local_8 = param_2;
  if (param_1 != (HWND)0x0) {
    pvVar3 = GetPropA(param_1,PTR_s_RRrectL_00594dd8);
    puVar1 = PTR_s_RRrectT_00594ddc;
    if (pvVar3 != (HANDLE)0x0) {
      param_2->left = (int)pvVar3 + -0x40000;
      pvVar3 = GetPropA(param_1,puVar1);
      puVar1 = PTR_s_RRrectR_00594de0;
      param_2->top = (int)pvVar3 + -0x40000;
      pvVar3 = GetPropA(param_1,puVar1);
      puVar1 = PTR_s_RRrectB_00594de4;
      param_2->right = (int)pvVar3 + -0x40000;
      pvVar3 = GetPropA(param_1,puVar1);
      param_2->bottom = (int)pvVar3 + -0x40000;
      return;
    }
  }
  GetWindowRect(param_1,param_2);
  if (DAT_005cd479 != '\0') {
    local_10.x = param_2->left;
    local_10.y = param_2->top;
    local_18.x = param_2->right;
    local_18.y = param_2->bottom;
    ScreenToClient(DAT_005cd474,&local_10);
    ScreenToClient(DAT_005cd474,&local_18);
    ptVar2 = local_8;
    thunk_FUN_0046e230(local_8,&param_2->top);
    thunk_FUN_0046e230(&ptVar2->right,&param_2->bottom);
  }
  return;
}

