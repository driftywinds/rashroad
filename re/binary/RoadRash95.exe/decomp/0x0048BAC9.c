
/* Library Function - Single Match
    ___std_exception_copy
   
   Libraries: Visual Studio 2015 Release, Visual Studio 2017 Release, Visual Studio 2019 Release */

void ___std_exception_copy(int *param_1,int *param_2)

{
  char *pcVar1;
  char cVar2;
  int iVar3;
  char *pcVar4;
  
  if (((char)param_1[1] == '\0') || (pcVar4 = (char *)*param_1, pcVar4 == (char *)0x0)) {
    *param_2 = *param_1;
    *(undefined1 *)(param_2 + 1) = 0;
  }
  else {
    pcVar1 = pcVar4 + 1;
    do {
      cVar2 = *pcVar4;
      pcVar4 = pcVar4 + 1;
    } while (cVar2 != '\0');
    iVar3 = thunk_FUN_004bba30(pcVar4 + (1 - (int)pcVar1));
    if (iVar3 != 0) {
      thunk_FUN_004db352(iVar3,pcVar4 + (1 - (int)pcVar1),*param_1);
      *param_2 = iVar3;
      *(undefined1 *)(param_2 + 1) = 1;
    }
    thunk_FUN_004dd020(0);
  }
  return;
}

