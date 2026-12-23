
uchar * __cdecl __mbsdec_l(uchar *_Start,uchar *_Pos,_locale_t _Locale)

{
  undefined4 *puVar1;
  byte *pbVar2;
  int iStack_14;
  int iStack_c;
  char cStack_8;
  
  if (_Start == (uchar *)0x0) {
    puVar1 = (undefined4 *)thunk_FUN_004dc155();
    *puVar1 = 0x16;
    thunk_FUN_004dbef6();
    return (uchar *)0x0;
  }
  if (_Pos == (uchar *)0x0) {
    puVar1 = (undefined4 *)thunk_FUN_004dc155();
    *puVar1 = 0x16;
    thunk_FUN_004dbef6();
  }
  else if (_Start < _Pos) {
    thunk_FUN_00497344(_Locale);
    pbVar2 = _Pos + -1;
    if (*(int *)(iStack_c + 8) != 0) {
      do {
        pbVar2 = pbVar2 + -1;
        if (pbVar2 < _Start) break;
      } while ((*(byte *)(*pbVar2 + 0x19 + iStack_c) & 4) != 0);
      pbVar2 = _Pos + (-1 - ((int)_Pos - (int)pbVar2 & 1U));
    }
    if (cStack_8 != '\0') {
      *(uint *)(iStack_14 + 0x350) = *(uint *)(iStack_14 + 0x350) & 0xfffffffd;
    }
    return pbVar2;
  }
  return (uchar *)0x0;
}

