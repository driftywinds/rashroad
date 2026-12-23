
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 FUN_00421f20(void)

{
  int iVar1;
  undefined4 uVar2;
  uint local_1c;
  uint local_14;
  
  if ((DAT_00590e40 != '\0') && (iVar1 = thunk_FUN_00462b00(0x34,0xc0), iVar1 == 0)) {
    if ((DAT_005aa7d0 & 0x10) != 0) {
      if (local_14 < 0x4651) {
        if (local_14 == 18000) {
          return 0x23;
        }
        if (local_14 == 0) {
          return 0x21;
        }
        if (local_14 == 9000) {
          return 0x22;
        }
      }
      else if (local_14 == 27000) {
        return 0x24;
      }
    }
    if (local_1c != 0) {
      DAT_00618369 = 1;
    }
    if (0x10000 < local_1c) {
      if (0x1000000 < local_1c) {
        if (0x10000000 < local_1c) {
          if (local_1c == 0x20000000) {
            return 0x1e;
          }
          if (local_1c == 0x40000000) {
            return 0x1f;
          }
          uVar2 = 0;
          if (local_1c == 0x80000000) {
            uVar2 = 0x20;
          }
          return uVar2;
        }
        if (local_1c == 0x10000000) {
          return 0x1d;
        }
        if (local_1c == 0x2000000) {
          return 0x1a;
        }
        if (local_1c == 0x4000000) {
          return 0x1b;
        }
        uVar2 = 0;
        if (local_1c == 0x8000000) {
          uVar2 = 0x1c;
        }
        return uVar2;
      }
      if (local_1c == 0x1000000) {
        return 0x19;
      }
      if (0x100000 < local_1c) {
        if (local_1c == 0x200000) {
          return 0x16;
        }
        if (local_1c == 0x400000) {
          return 0x17;
        }
        uVar2 = 0;
        if (local_1c == 0x800000) {
          uVar2 = 0x18;
        }
        return uVar2;
      }
      if (local_1c == 0x100000) {
        return 0x15;
      }
      if (local_1c == 0x20000) {
        return 0x12;
      }
      if (local_1c == 0x40000) {
        return 0x13;
      }
      uVar2 = 0;
      if (local_1c == 0x80000) {
        uVar2 = 0x14;
      }
      return uVar2;
    }
    if (local_1c == 0x10000) {
      return 0x11;
    }
    if (0x100 < local_1c) {
      if (0x1000 < local_1c) {
        if (local_1c == 0x2000) {
          return 0xe;
        }
        if (local_1c == 0x4000) {
          return 0xf;
        }
        uVar2 = 0;
        if (local_1c == 0x8000) {
          uVar2 = 0x10;
        }
        return uVar2;
      }
      if (local_1c == 0x1000) {
        return 0xd;
      }
      if (local_1c == 0x200) {
        return 10;
      }
      if (local_1c == 0x400) {
        return 0xb;
      }
      uVar2 = 0;
      if (local_1c == 0x800) {
        uVar2 = 0xc;
      }
      return uVar2;
    }
    if (local_1c == 0x100) {
      return 9;
    }
    switch(local_1c) {
    case 1:
      return 1;
    case 2:
      return 2;
    case 4:
      return 3;
    case 8:
      return 4;
    case 0x10:
      return 5;
    case 0x20:
      return 6;
    case 0x40:
      return 7;
    case 0x80:
      return 8;
    }
  }
  return 0;
}

