
/* Library Function - Single Match
    ___std_type_info_name
   
   Library: Visual Studio 2019 Release */

PSINGLE_LIST_ENTRY ___std_type_info_name(int *param_1,PSLIST_HEADER param_2)

{
  char cVar1;
  char *pcVar2;
  PSINGLE_LIST_ENTRY ListEntry;
  PSINGLE_LIST_ENTRY p_Var3;
  char *pcVar4;
  int iVar5;
  PSINGLE_LIST_ENTRY p_Var6;
  PSINGLE_LIST_ENTRY p_Var7;
  
  p_Var6 = (PSINGLE_LIST_ENTRY)*param_1;
  if (p_Var6 == (PSINGLE_LIST_ENTRY)0x0) {
    p_Var6 = (PSINGLE_LIST_ENTRY)0x0;
    pcVar2 = (char *)___unDName(0,(int)param_1 + 5,0,FUN_0048bc58,&LAB_0048bc63,0x2800);
    if (pcVar2 != (char *)0x0) {
      pcVar4 = pcVar2;
      do {
        cVar1 = *pcVar4;
        pcVar4 = pcVar4 + 1;
      } while (cVar1 != '\0');
      iVar5 = (int)pcVar4 - (int)(pcVar2 + 1);
      if (iVar5 != 0) {
        pcVar4 = pcVar2 + iVar5 + -1;
        do {
          if (*pcVar4 != ' ') break;
          *pcVar4 = '\0';
          pcVar4 = pcVar4 + -1;
          iVar5 = iVar5 + -1;
        } while (iVar5 != 0);
      }
      ListEntry = (PSINGLE_LIST_ENTRY)thunk_FUN_004bba30(iVar5 + 5);
      p_Var7 = ListEntry;
      if (ListEntry != (PSINGLE_LIST_ENTRY)0x0) {
        p_Var6 = ListEntry + 1;
        ListEntry->Next = (_SINGLE_LIST_ENTRY *)0x0;
        thunk_FUN_004db352(p_Var6,iVar5 + 1,pcVar2);
        p_Var3 = (PSINGLE_LIST_ENTRY)0x0;
        LOCK();
        if ((PSINGLE_LIST_ENTRY)*param_1 == (PSINGLE_LIST_ENTRY)0x0) {
          *param_1 = (int)p_Var6;
        }
        else {
          p_Var3 = (PSINGLE_LIST_ENTRY)*param_1;
        }
        UNLOCK();
        if (p_Var3 == (PSINGLE_LIST_ENTRY)0x0) {
          p_Var7 = (PSINGLE_LIST_ENTRY)0x0;
          InterlockedPushEntrySList(param_2,ListEntry);
        }
        else {
          p_Var6 = p_Var3;
        }
      }
      thunk_FUN_004dd020(p_Var7);
    }
    thunk_FUN_004dd020(pcVar2);
  }
  return p_Var6;
}

