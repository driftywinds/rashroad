
/* WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4 */

undefined4 FUN_00489196(void)

{
  code *pcVar1;
  bool bVar2;
  char cVar3;
  undefined1 uVar4;
  undefined2 uVar5;
  int iVar6;
  int *piVar7;
  undefined4 uVar8;
  undefined4 unaff_ESI;
  void *local_14;
  
  cVar3 = ___scrt_initialize_crt(1);
  if (cVar3 != '\0') {
    bVar2 = false;
    uVar4 = ___scrt_acquire_startup_lock();
    if (DAT_005d55ec != 1) {
      if (DAT_005d55ec == 0) {
        DAT_005d55ec = 1;
        iVar6 = __initterm_e(&DAT_0050330c,&DAT_0050372c);
        if (iVar6 != 0) {
          ExceptionList = local_14;
          return 0xff;
        }
        thunk_FUN_004d4e53(&DAT_00503000,&DAT_00503208);
        DAT_005d55ec = 2;
      }
      else {
        bVar2 = true;
      }
      ___scrt_release_startup_lock(uVar4);
      piVar7 = (int *)thunk_FUN_00489fc1();
      if ((*piVar7 != 0) && (cVar3 = ___scrt_is_nonwritable_in_current_image(piVar7), cVar3 != '\0')
         ) {
        pcVar1 = (code *)*piVar7;
        (*(code *)PTR_guard_check_icall_00620000)(0,2,0);
        (*pcVar1)();
      }
      piVar7 = (int *)thunk_FUN_00489fc7();
      if ((*piVar7 != 0) && (cVar3 = ___scrt_is_nonwritable_in_current_image(piVar7), cVar3 != '\0')
         ) {
        __register_thread_local_exe_atexit_callback(*piVar7);
      }
      uVar5 = thunk_FUN_0048a127();
      uVar8 = thunk_FUN_004d4d88();
      unaff_ESI = thunk_FUN_004613e0(0x400000,0,uVar8,uVar5);
      cVar3 = thunk_FUN_0048a16b();
      if (cVar3 != '\0') {
        if (!bVar2) {
          thunk_FUN_004bc013();
        }
        ___scrt_uninitialize_crt(1,0);
        ExceptionList = local_14;
        return unaff_ESI;
      }
      goto LAB_00489303;
    }
  }
  thunk_FUN_00489fcd(7);
LAB_00489303:
                    /* WARNING: Subroutine does not return */
  thunk_FUN_004bc076(unaff_ESI);
}

