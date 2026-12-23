
/* Library Function - Single Match
    ___std_type_info_hash
   
   Library: Visual Studio 2019 Release */

uint ___std_type_info_hash(int param_1)

{
  byte *pbVar1;
  uint uVar2;
  
  uVar2 = 0x811c9dc5;
  for (pbVar1 = (byte *)(param_1 + 5); *pbVar1 != 0; pbVar1 = pbVar1 + 1) {
    uVar2 = (*pbVar1 ^ uVar2) * 0x1000193;
  }
  return uVar2;
}

