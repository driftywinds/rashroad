
/* Library Function - Single Match
    __wcreate_locale
   
   Library: Visual Studio 2019 Release */

_locale_t __cdecl __wcreate_locale(int _Category,wchar_t *_Locale)

{
  _locale_t plVar1;
  undefined4 *puVar2;
  pthreadlocinfo ptVar3;
  pthreadmbcinfo ptVar4;
  int iVar5;
  pthreadlocinfo ptVar6;
  pthreadmbcinfo ptVar7;
  _locale_t local_8;
  
  if ((5 < (uint)_Category) || (_Locale == (wchar_t *)0x0)) {
    return (_locale_t)0x0;
  }
  plVar1 = (_locale_t)FUN_00404958(1,8);
  local_8 = plVar1;
  if (plVar1 == (_locale_t)0x0) {
    puVar2 = (undefined4 *)thunk_FUN_004dc155();
    plVar1 = (_locale_t)0x0;
    *puVar2 = 0xc;
    goto LAB_004d66cf;
  }
  ptVar3 = (pthreadlocinfo)FUN_00404958(1,0xb8);
  ptVar6 = ptVar3;
  if (ptVar3 == (pthreadlocinfo)0x0) {
    puVar2 = (undefined4 *)thunk_FUN_004dc155();
    plVar1 = (_locale_t)0x0;
    *puVar2 = 0xc;
  }
  else {
    ptVar4 = (pthreadmbcinfo)FUN_00404958(1,0x220);
    if (ptVar4 == (pthreadmbcinfo)0x0) {
      puVar2 = (undefined4 *)thunk_FUN_004dc155();
      *puVar2 = 0xc;
LAB_004d66bb:
      plVar1 = (_locale_t)0x0;
      ptVar7 = ptVar4;
    }
    else {
      __copytlocinfo_nolock(ptVar3,&PTR_DAT_005a5b98);
      iVar5 = FUN_004d6a19(ptVar3,_Category,_Locale);
      if (iVar5 == 0) {
LAB_004d66ab:
        thunk_FUN_004ee5e7(ptVar3);
        ptVar6 = (pthreadlocinfo)0x0;
        thunk_FUN_004ee3aa(ptVar3);
        goto LAB_004d66bb;
      }
      iVar5 = thunk_FUN_004eaa75(ptVar3->lc_collate_cp,ptVar4);
      if (iVar5 != 0) goto LAB_004d66ab;
      ptVar4->refcount = 1;
      ptVar6 = (pthreadlocinfo)0x0;
      plVar1->locinfo = ptVar3;
      ptVar7 = (pthreadmbcinfo)0x0;
      plVar1->mbcinfo = ptVar4;
      local_8 = (_locale_t)0x0;
    }
    thunk_FUN_004dd020(ptVar7);
  }
  thunk_FUN_004dd020(ptVar6);
LAB_004d66cf:
  thunk_FUN_004dd020(local_8);
  return plVar1;
}

