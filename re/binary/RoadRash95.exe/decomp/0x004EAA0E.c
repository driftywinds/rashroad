
/* Library Function - Single Match
    __getmbcp
   
   Library: Visual Studio 2019 Release */

int __cdecl __getmbcp(void)

{
  int iVar1;
  int local_14;
  int local_c;
  char local_8;
  
  iVar1 = 0;
  thunk_FUN_00497344(0);
  if (*(int *)(local_c + 8) != 0) {
    iVar1 = *(int *)(local_c + 4);
  }
  if (local_8 != '\0') {
    *(uint *)(local_14 + 0x350) = *(uint *)(local_14 + 0x350) & 0xfffffffd;
  }
  return iVar1;
}

