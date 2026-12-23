
/* Library Function - Single Match
    _fix_grouping
   
   Library: Visual Studio 2019 Release */

void __cdecl fix_grouping(byte *param_1)

{
  byte *pbVar1;
  byte bVar2;
  byte *pbVar3;
  
  bVar2 = *param_1;
  do {
    if (bVar2 == 0) {
      return;
    }
    if ((byte)(bVar2 - 0x30) < 10) {
      *param_1 = bVar2 - 0x30;
LAB_004ed8d9:
      param_1 = param_1 + 1;
    }
    else {
      if (bVar2 != 0x3b) goto LAB_004ed8d9;
      pbVar3 = param_1;
      do {
        pbVar1 = pbVar3 + 1;
        *pbVar3 = *pbVar1;
        pbVar3 = pbVar3 + 1;
      } while (*pbVar1 != 0);
    }
    bVar2 = *param_1;
  } while( true );
}

