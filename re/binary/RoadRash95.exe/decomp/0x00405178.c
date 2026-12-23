
undefined4 __fastcall thunk_FUN_004452a0(undefined4 param_1,int param_2)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  MMRESULT MVar4;
  char *pcVar5;
  uint uVar6;
  undefined *puVar7;
  int iStack_18;
  char *pcStack_14;
  undefined2 uStack_c;
  undefined1 auStack_8 [4];
  
  iVar2 = __strnicmp(&DAT_006041ac,"krusty",6);
  if (iVar2 == 0) {
LAB_004452d9:
    param_2 = 5;
  }
  else {
    iVar2 = __strnicmp(&DAT_006041ac,"bozo",4);
    if (iVar2 == 0) goto LAB_004452d9;
  }
  if (DAT_0058e014 != '\0' || DAT_0058e074 != '\0') {
    DAT_006163d3 = 0;
    return 0;
  }
  iVar2 = Ordinal_2(0,0x68,auStack_8,0);
  if (iVar2 == 0) {
    iVar2 = Ordinal_2(0,0x65,&DAT_005c53e8,0);
    if (iVar2 == 0) {
      DAT_005c53ec = 1;
      Ordinal_2(DAT_005c53e8,0xcd,1,0);
      Ordinal_2(DAT_005c53e8,0xcd,2,0);
      pcVar3 = (char *)thunk_FUN_00458540(&DAT_00505d0c);
      if (pcVar3 != (char *)0x0) {
        pcVar5 = pcVar3;
        do {
          cVar1 = *pcVar5;
          pcVar5 = pcVar5 + 1;
        } while (cVar1 != '\0');
        uStack_c = 0;
        iStack_18 = (int)pcVar5 - (int)(pcVar3 + 1);
        pcStack_14 = pcVar3;
        iVar2 = Ordinal_2(DAT_005c53e8,0xcc,1,&iStack_18);
        if (iVar2 == 0) {
          pcVar3 = (char *)thunk_FUN_00458540(&DAT_00505d0c);
          if (pcVar3 != (char *)0x0) {
            pcVar5 = pcVar3 + 1;
            do {
              cVar1 = *pcVar3;
              pcVar3 = pcVar3 + 1;
            } while (cVar1 != '\0');
            iVar2 = FUN_00445bd0((int)pcVar3 - (int)pcVar5);
            if (iVar2 == 0) {
              puVar7 = (&PTR_s_SbkGrng1_005965cc)[param_2];
              goto LAB_00445418;
            }
          }
        }
        else {
          Ordinal_2(DAT_005c53e8,0xcd,1,0);
        }
      }
    }
    else {
      DAT_005c53ec = 0;
    }
  }
  puVar7 = (&PTR_s_Grunge1_005965b4)[param_2];
LAB_00445418:
  iVar2 = thunk_FUN_00458540(&DAT_00505d04);
  if (iVar2 == 0) {
    thunk_FUN_00458a30(0,*(undefined4 *)(DAT_005cd49c + 0x700),puVar7,&DAT_00505d04);
  }
  else {
    iVar2 = FUN_00445cc0();
    if (iVar2 == 0) {
      uVar6 = (uint)((int)(((longlong)DAT_0058e010 * (longlong)DAT_0058e070 & 0xffffffffU) / 100) *
                    0xff) / 100;
      MVar4 = midiOutSetVolume((HMIDIOUT)0xffffffff,(uVar6 << 0x10 | uVar6) << 8);
      if (MVar4 == 0) {
        DAT_006163d3 = 1;
        return 0;
      }
    }
  }
  thunk_FUN_00458a30(0,*(undefined4 *)(DAT_005cd49c + 0x704),*(undefined4 *)(DAT_005cd49c + 0x708));
  DAT_006163d3 = 0;
  return 1;
}

