
void __fastcall
thunk_FUN_00472850(undefined4 *param_1,int param_2,undefined4 param_3,undefined1 param_4)

{
  undefined4 *puVar1;
  
  *param_1 = param_3;
  puVar1 = param_1 + 4;
  param_1[3] = 0;
  param_1[2] = 0;
  param_1[1] = 0;
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)thunk_FUN_0042adf0();
    if (puVar1 != (undefined4 *)0x0) goto LAB_00472886;
  }
  else {
LAB_00472886:
    *puVar1 = 0;
  }
  thunk_FUN_0046f7b0();
  puVar1 = param_1 + 0x1c;
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)thunk_FUN_0042adf0();
    if (puVar1 != (undefined4 *)0x0) goto LAB_004728ac;
  }
  else {
LAB_004728ac:
    *puVar1 = 0;
    *(undefined1 *)(puVar1 + 4) = param_4;
  }
  thunk_FUN_00470c00();
  puVar1 = param_1 + 0x17;
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)thunk_FUN_0042adf0();
    if (puVar1 != (undefined4 *)0x0) goto LAB_004728d5;
  }
  else {
LAB_004728d5:
    *puVar1 = 0;
  }
  param_1 = param_1 + 0xe;
  if (param_1 == (undefined4 *)0x0) {
    param_1 = (undefined4 *)thunk_FUN_0042adf0();
    if (param_1 == (undefined4 *)0x0) goto LAB_004728f4;
  }
  *param_1 = 0;
LAB_004728f4:
  thunk_FUN_00470340();
  thunk_FUN_0046ee60();
  if (param_2 != 0) {
    thunk_FUN_00472eb0(1);
  }
  return;
}

