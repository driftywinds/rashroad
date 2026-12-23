
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void __fastcall FUN_0043c350(uint param_1)

{
  char cVar1;
  undefined4 uVar2;
  undefined1 *puVar3;
  int iVar4;
  char local_108 [256];
  undefined4 local_8;
  
  local_8 = DAT_005a58c0 ^ (uint)(local_108 + 0x104);
  if ((param_1 & 0x800) == 0) {
    if ((param_1 & 0x100) == 0) {
      if ((param_1 & 0x400) == 0) {
        if ((param_1 & 0x200) != 0) {
          iVar4 = 0;
          do {
            cVar1 = (&DAT_00604320)[iVar4];
            local_108[iVar4] = cVar1;
            iVar4 = iVar4 + 1;
          } while (cVar1 != '\0');
          puVar3 = (undefined1 *)thunk_FUN_0048b000(local_108,0x2e);
          if (puVar3 != (undefined1 *)0x0) {
            *puVar3 = 0;
          }
          thunk_FUN_00411350(&DAT_005c4100,*(undefined4 *)(DAT_005cd49c + 0x3c),local_108);
        }
      }
      else {
        thunk_FUN_00411350(&DAT_005c4100,*(undefined4 *)(DAT_005cd49c + 0x2c),
                           *(undefined4 *)(DAT_005cd49c + 900 + DAT_005cd490 * 4),
                           *(undefined4 *)(DAT_005cd49c + 0x3c4 + DAT_005cd498 * 4));
      }
    }
    else {
      switch((uint)DAT_006041a4) {
      default:
        iVar4 = 0x1c0;
        break;
      case 1:
        iVar4 = 0x1c4;
        break;
      case 2:
        iVar4 = 0x1c8;
        break;
      case 3:
        iVar4 = 0x1d0;
        break;
      case 4:
        iVar4 = 0x1cc;
        break;
      case 5:
        iVar4 = 0x1e8;
        break;
      case 6:
        iVar4 = 500;
        break;
      case 7:
        iVar4 = 0x1ec;
        break;
      case 8:
        iVar4 = 0x1f8;
        break;
      case 9:
        iVar4 = 0x1f0;
        break;
      case 10:
        iVar4 = 0x1d4;
        break;
      case 0xb:
        iVar4 = 0x1e0;
        break;
      case 0xc:
        iVar4 = 0x1d8;
        break;
      case 0xd:
        iVar4 = 0x1e4;
        break;
      case 0xe:
        iVar4 = 0x1dc;
      }
      uVar2 = thunk_FUN_004334f0(*(undefined4 *)(DAT_005cd49c + 0x74),
                                 *(undefined4 *)(DAT_005cd49c + 0x7e4),
                                 *(undefined4 *)(DAT_005cd49c + 0x78),
                                 *(undefined4 *)(DAT_005cd49c + 0x7e0),
                                 ((uint)(&DAT_00593238)[DAT_006041a4] >> 1) + DAT_006041a8,
                                 *(undefined4 *)(DAT_005cd49c + 0x7c),
                                 *(undefined4 *)(DAT_005cd49c + 0x7e0),
                                 *(undefined4 *)(iVar4 + DAT_005cd49c));
      thunk_FUN_00411350(&DAT_005c4100,"  %s     %s%s%s%s $%u   %s%s %s  ",uVar2);
    }
  }
  else {
    uVar2 = thunk_FUN_004334f0();
    if (DAT_005cd4cc == 2) {
      thunk_FUN_00411350(&DAT_005c4100,"     %s     %s     %s%s  $%u     ",uVar2,
                         *(undefined4 *)(DAT_005cd49c + 0x16c + (uint)DAT_006041a2 * 4),
                         *(undefined4 *)(DAT_005cd49c + 0x74),*(undefined4 *)(DAT_005cd49c + 0x7e0),
                         DAT_006041a8);
    }
    else {
      thunk_FUN_00411350(&DAT_005c4100,"     %s              %s      ",uVar2,
                         *(undefined4 *)(DAT_005cd49c + 0x16c + (uint)DAT_006041a2 * 4));
    }
  }
  FUN_0043a760(0x4852,param_1 | 0xc);
  return;
}

