
uint __fastcall thunk_FUN_004cf5f3(int param_1)

{
  byte bVar1;
  byte bVar2;
  byte *in_EAX;
  byte *pbVar3;
  int iVar4;
  byte bVar5;
  byte bVar6;
  undefined4 *puVar7;
  byte *pbStack_c;
  
  if ((undefined4 *)(param_1 + 0x2c) == (undefined4 *)0x0) {
    *(undefined4 *)(param_1 + 0xc) = 0xc;
    *(undefined2 *)(param_1 + 0x14) = 0;
  }
  else {
    puVar7 = (undefined4 *)(param_1 + 0x2c);
    for (iVar4 = 8; iVar4 != 0; iVar4 = iVar4 + -1) {
      *puVar7 = 0;
      puVar7 = puVar7 + 1;
    }
    pbVar3 = *(byte **)(param_1 + 8);
    bVar1 = *pbVar3;
    bVar5 = bVar1;
    if (bVar1 == 0x5e) {
      pbVar3 = pbVar3 + 1;
      *(byte **)(param_1 + 8) = pbVar3;
      bVar5 = *pbVar3;
    }
    if (bVar5 == 0x5d) {
      pbVar3 = pbVar3 + 1;
      *(byte **)(param_1 + 8) = pbVar3;
      *(byte *)(param_1 + 0x37) = *(byte *)(param_1 + 0x37) | 0x20;
    }
    pbStack_c = (byte *)0x0;
    in_EAX = pbVar3;
    if (*pbVar3 != 0x5d) {
      bVar5 = *pbVar3;
      do {
        if (bVar5 == 0) break;
        if (((bVar5 == 0x2d) && (in_EAX + -1 != pbStack_c)) && (in_EAX != pbVar3)) {
          bVar2 = in_EAX[1];
          if (bVar2 == 0x5d) goto LAB_004cf6ec;
          bVar5 = in_EAX[-1];
          bVar6 = bVar5;
          if (bVar5 <= bVar2) {
            bVar6 = bVar2;
          }
          if (bVar5 <= bVar2) {
            bVar2 = bVar5;
          }
          for (; pbStack_c = in_EAX + 1, bVar2 != (byte)(bVar6 + 1); bVar2 = bVar2 + 1) {
            __crt_stdio_input::scanset_buffer<unsigned_char>::set
                      ((scanset_buffer<unsigned_char> *)(param_1 + 0x2c),bVar2);
          }
        }
        else {
LAB_004cf6ec:
          __crt_stdio_input::scanset_buffer<unsigned_char>::set
                    ((scanset_buffer<unsigned_char> *)(param_1 + 0x2c),bVar5);
        }
        in_EAX = (byte *)(*(int *)(param_1 + 8) + 1);
        *(byte **)(param_1 + 8) = in_EAX;
        bVar5 = *in_EAX;
      } while (bVar5 != 0x5d);
    }
    pbVar3 = (byte *)(param_1 + 0x2c);
    if (*in_EAX != 0) {
      if (bVar1 == 0x5e) {
        in_EAX = (byte *)(param_1 + 0x4c);
        for (; pbVar3 != in_EAX; pbVar3 = pbVar3 + 1) {
          *pbVar3 = ~*pbVar3;
        }
      }
      *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
      return CONCAT31((int3)((uint)in_EAX >> 8),1);
    }
    *(undefined2 *)(param_1 + 0x14) = 0;
    *(undefined4 *)(param_1 + 0xc) = 0x16;
  }
  *(undefined4 *)(param_1 + 0x28) = 0;
  *(undefined1 *)(param_1 + 0x24) = 0;
  *(undefined4 *)(param_1 + 0x20) = 0;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined1 *)(param_1 + 0x16) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  return (uint)in_EAX & 0xffffff00;
}

