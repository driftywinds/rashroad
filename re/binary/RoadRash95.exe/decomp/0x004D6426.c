
/* WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4 */
/* Library Function - Single Match
    __free_locale
   
   Library: Visual Studio 2019 Release */

void __cdecl __free_locale(_locale_t _Locale)

{
  pthreadmbcinfo ptVar1;
  pthreadlocinfo ptVar2;
  int iVar3;
  void *local_14;
  
  if (_Locale != (_locale_t)0x0) {
    ___acrt_lock(5);
    ptVar1 = _Locale->mbcinfo;
    if (ptVar1 != (pthreadmbcinfo)0x0) {
      LOCK();
      iVar3 = ptVar1->refcount + -1;
      ptVar1->refcount = iVar3;
      UNLOCK();
      if ((iVar3 == 0) && (_Locale->mbcinfo != (pthreadmbcinfo)&DAT_005a5ce8)) {
        thunk_FUN_004dd020(_Locale->mbcinfo);
      }
    }
    FUN_004d64d3();
    if (_Locale->locinfo != (pthreadlocinfo)0x0) {
      ___acrt_lock(4);
      thunk_FUN_004ee5e7(_Locale->locinfo);
      ptVar2 = _Locale->locinfo;
      if (((ptVar2 != (pthreadlocinfo)0x0) && (ptVar2->lc_time_cp == 0)) &&
         (ptVar2 != (pthreadlocinfo)&PTR_DAT_005a5b98)) {
        thunk_FUN_004ee3aa(ptVar2);
      }
      FUN_004d64df();
    }
    thunk_FUN_004dd020(_Locale);
  }
  ExceptionList = local_14;
  return;
}

