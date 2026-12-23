
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    public: void __thiscall <lambda_b57350f2640456a0859d250846f69caf>::operator()(void)const 
   
   Library: Visual Studio 2019 Release */

void __thiscall
<lambda_b57350f2640456a0859d250846f69caf>::operator()
          (<lambda_b57350f2640456a0859d250846f69caf> *this)

{
  ushort uVar1;
  int iVar2;
  ushort *puVar3;
  uint uVar4;
  ushort *puVar5;
  bool bVar6;
  
  __copytlocinfo_nolock(**(undefined4 **)this,*(undefined4 *)(**(int **)(this + 4) + 0x4c));
  iVar2 = FUN_004d6a19(**(undefined4 **)this,**(undefined4 **)(this + 0xc),
                       **(undefined4 **)(this + 0x10));
  **(int **)(this + 8) = iVar2;
  if (iVar2 == 0) {
    thunk_FUN_004ee5e7(**(undefined4 **)this);
    thunk_FUN_004ee3aa(**(undefined4 **)this);
  }
  else {
    puVar3 = (ushort *)**(undefined4 **)(this + 0x10);
    if (puVar3 != (ushort *)0x0) {
      puVar5 = &DAT_005a5c80;
      do {
        uVar1 = *puVar3;
        bVar6 = uVar1 < *puVar5;
        if (uVar1 != *puVar5) {
LAB_004d5926:
          uVar4 = -(uint)bVar6 | 1;
          goto LAB_004d592a;
        }
        if (uVar1 == 0) break;
        uVar1 = puVar3[1];
        bVar6 = uVar1 < puVar5[1];
        if (uVar1 != puVar5[1]) goto LAB_004d5926;
        puVar3 = puVar3 + 2;
        puVar5 = puVar5 + 2;
      } while (uVar1 != 0);
      uVar4 = 0;
LAB_004d592a:
      if (uVar4 != 0) {
        LOCK();
        DAT_005d6278 = 1;
        UNLOCK();
      }
    }
    __updatetlocinfoEx_nolock(**(int **)(this + 4) + 0x4c,**(undefined4 **)this);
    thunk_FUN_004ee5e7(**(undefined4 **)this);
    if (((*(byte *)(**(int **)(this + 4) + 0x350) & 2) == 0) && (((byte)DAT_005a6374 & 1) == 0)) {
      __updatetlocinfoEx_nolock(&DAT_005d62ac,*(undefined4 *)(**(int **)(this + 4) + 0x4c));
      PTR_PTR_005a6368 = (undefined *)DAT_005d62ac[0x22];
      PTR_DAT_005a5ccc = (undefined *)*DAT_005d62ac;
      _DAT_005a5c84 = DAT_005d62ac[1];
      return;
    }
  }
  return;
}

