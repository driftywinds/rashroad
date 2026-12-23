
/* Library Function - Single Match
    _fprintf
   
   Library: Visual Studio 2019 Release */

int __cdecl _fprintf(FILE *_File,char *_Format,...)

{
  undefined4 *puVar1;
  int iVar2;
  undefined1 uStack0000000c;
  
  puVar1 = (undefined4 *)thunk_FUN_00411340(_File,_Format,0,&uStack0000000c);
  iVar2 = thunk_FUN_004b9962(*puVar1,puVar1[1]);
  return iVar2;
}

