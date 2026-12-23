
/* Library Function - Single Match
    ___iscsym
   
   Library: Visual Studio 2019 Release */

int __cdecl ___iscsym(int _C)

{
  ushort uVar1;
  int iVar2;
  undefined *puVar3;
  undefined4 *local_8;
  
  if (DAT_005d6278 == 0) {
    if (0xff < (_C & 0xffU)) {
      uVar1 = 0;
      goto LAB_004ba350;
    }
    puVar3 = PTR_DAT_005a5b98;
  }
  else {
    iVar2 = thunk_FUN_004dccd3();
    local_8 = *(undefined4 **)(iVar2 + 0x4c);
    ___acrt_update_locale_info(iVar2,&local_8);
    puVar3 = (undefined *)*local_8;
  }
  uVar1 = *(ushort *)(puVar3 + (_C & 0xffU) * 2) & 0x107;
LAB_004ba350:
  if ((uVar1 == 0) && ((char)_C != '_')) {
    return 0;
  }
  return 1;
}

