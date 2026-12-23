
wint_t __cdecl __fgetwc_nolock(FILE *_File)

{
  wint_t wVar1;
  int iVar2;
  uint uVar3;
  undefined *puVar4;
  ushort *puVar5;
  undefined4 *puVar6;
  undefined *puVar7;
  wint_t *pwVar8;
  undefined4 uVar9;
  byte bStack_10;
  undefined1 uStack_f;
  wint_t awStack_c [2];
  wint_t wStack_8;
  wint_t wStack_6;
  
  puVar7 = &DAT_005a5c88;
  if (((uint)_File->_flag >> 0xc & 1) == 0) {
    iVar2 = __fileno(_File);
    if ((iVar2 == -1) || (iVar2 = __fileno(_File), iVar2 == -2)) {
      puVar4 = &DAT_005a5c88;
    }
    else {
      iVar2 = __fileno(_File);
      uVar3 = __fileno(_File);
      puVar4 = (undefined *)((&DAT_005d6308)[iVar2 >> 6] + (uVar3 & 0x3f) * 0x38);
    }
    if (puVar4[0x29] != '\0') {
      pwVar8 = &wStack_8;
      do {
        iVar2 = thunk_FUN_004e47f2(_File);
        if (iVar2 == -1) {
          return 0xffff;
        }
        *(char *)pwVar8 = (char)iVar2;
        pwVar8 = (wint_t *)((int)pwVar8 + 1);
      } while (pwVar8 != &wStack_6);
      return wStack_8;
    }
  }
  if (((uint)_File->_flag >> 0xc & 1) == 0) {
    iVar2 = __fileno(_File);
    if ((iVar2 != -1) && (iVar2 = __fileno(_File), iVar2 != -2)) {
      iVar2 = __fileno(_File);
      uVar3 = __fileno(_File);
      puVar7 = (undefined *)((&DAT_005d6308)[iVar2 >> 6] + (uVar3 & 0x3f) * 0x38);
    }
    if ((char)puVar7[0x28] < '\0') {
      uVar9 = 1;
      iVar2 = thunk_FUN_004e47f2(_File);
      if (iVar2 != -1) {
        bStack_10 = (byte)iVar2;
        puVar5 = ___pctype_func();
        if ((short)puVar5[bStack_10] < 0) {
          iVar2 = thunk_FUN_004e47f2(_File);
          if (iVar2 == -1) {
            _ungetc((int)(char)bStack_10,_File);
            return 0xffff;
          }
          uStack_f = (undefined1)iVar2;
          uVar9 = 2;
        }
        iVar2 = thunk_FUN_004df384(awStack_c,&bStack_10,uVar9);
        if (iVar2 != -1) {
          return awStack_c[0];
        }
        puVar6 = (undefined4 *)thunk_FUN_004dc155();
        *puVar6 = 0x2a;
      }
      return 0xffff;
    }
  }
  if ((int)_File->_base < 2) {
    wVar1 = thunk_FUN_004e68c3(_File);
    return wVar1;
  }
  _File->_base = _File->_base + -2;
  wVar1 = *(wint_t *)_File->_ptr;
  _File->_ptr = (char *)((int)_File->_ptr + 2);
  return wVar1;
}

