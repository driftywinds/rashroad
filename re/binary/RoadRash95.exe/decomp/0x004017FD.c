
void __fastcall thunk_FUN_0044f5b0(int *param_1,int param_2)

{
  byte bVar1;
  int iVar2;
  
  if ((char)param_1[0x40] != '\0') {
    iVar2 = param_1[3];
    switch(*(char *)(iVar2 + 0x3c)) {
    case '\0':
      bVar1 = *(byte *)(iVar2 + 0x37);
      if (bVar1 == 0) {
        thunk_FUN_0041d900(0xffffffff);
        thunk_FUN_0041c9e0();
        return;
      }
      if ((bVar1 & 0x20) != 0) {
        thunk_FUN_0044f7a0();
        return;
      }
      if ((bVar1 & 8) != 0) {
        thunk_FUN_0041d900(0xffffffff);
        thunk_FUN_0041d3b0();
        thunk_FUN_0041c9e0();
        return;
      }
      if ((bVar1 & 0x10) != 0) {
        thunk_FUN_0041d900(0xffffffff);
        thunk_FUN_0041d3b0();
        thunk_FUN_0041c9e0();
        thunk_FUN_0041cfc0();
        return;
      }
      break;
    case '\x01':
    case '\x02':
    case '\x03':
      if ((*(char *)(param_1[2] + 0xc) != '\0') &&
         ((*(char *)(iVar2 + 0x3c) != '\x03' ||
          (*(char *)(*(int *)(*param_1 + 0xc) + 0x3c) != '\x03')))) {
        thunk_FUN_00433ec0();
      }
      if (*(int *)(param_1[3] + 0x154 + param_2 * 0xc) < 1) {
        thunk_FUN_0041e3c0();
        return;
      }
      thunk_FUN_0041e7e0();
      if ((((0x3c < param_1[6]) && (*(char *)(param_1[3] + 0x3c) == '\x03')) &&
          (*(char *)(*(int *)(*param_1 + 0xc) + 0x3c) == '\x03')) &&
         (thunk_FUN_0041f020(), *(char *)(*(int *)(param_1[3] + 0x18) + 0x3c) != '\x03')) {
        thunk_FUN_0041f6c0();
        return;
      }
      break;
    case '\x04':
      if (*(char *)(param_1[2] + 0xc) != '\0') {
        bVar1 = *(byte *)(iVar2 + 0x37);
        if (bVar1 != 0) {
          if ((bVar1 & 0x20) != 0) {
            thunk_FUN_0044f7a0();
            return;
          }
          if ((bVar1 & 0x18) == 0) {
            return;
          }
          thunk_FUN_00433ec0();
          thunk_FUN_00433d20();
          return;
        }
        thunk_FUN_00433ec0();
      }
      thunk_FUN_004341e0(param_2);
    }
  }
  return;
}

