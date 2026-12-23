
void __fastcall thunk_FUN_00474310(int param_1,int param_2)

{
  char cVar1;
  char cVar2;
  
  if (*(int *)(param_2 + 4) == 0) {
    cVar1 = *(char *)(param_2 + 0x3c);
    cVar2 = *(char *)(param_1 + 0x3c);
    if (cVar2 != cVar1) {
      if (cVar1 == '\0') {
        if (*(char *)(param_2 + 0x37) != '\0') {
          *(char *)(param_2 + 0x3c) = cVar2;
          *(undefined1 *)(param_2 + 0x148) = *(undefined1 *)(param_1 + 0x148);
          *(undefined1 *)(param_2 + 0x149) = *(undefined1 *)(param_1 + 0x149);
          *(undefined4 *)(param_2 + 0xf4) = 0;
          *(undefined4 *)(param_2 + 0x104) = 0;
          *(undefined4 *)(param_2 + 0x114) = 0;
          *(undefined4 *)(param_2 + 0xfc) = 0;
          *(undefined4 *)(param_2 + 0x10c) = 0;
          *(undefined4 *)(param_2 + 0x11c) = 0;
          *(undefined4 *)(param_2 + 0xf0) = *(undefined4 *)(param_1 + 0xf0);
          *(undefined4 *)(param_2 + 0x100) = *(undefined4 *)(param_1 + 0x100);
          *(undefined4 *)(param_2 + 0x110) = *(undefined4 *)(param_1 + 0x110);
          *(undefined4 *)(param_2 + 0xf8) = *(undefined4 *)(param_1 + 0xf8);
          *(undefined4 *)(param_2 + 0x108) = *(undefined4 *)(param_1 + 0x108);
          *(undefined4 *)(param_2 + 0x118) = *(undefined4 *)(param_1 + 0x118);
        }
      }
      else if (((cVar1 == '\x04') && (cVar2 == '\0')) && (*(char *)(param_1 + 0x37) != '\0')) {
        *(undefined2 *)(param_1 + 0x148) = 0xffff;
        *(undefined4 *)(param_2 + 0xf4) = 0;
        *(undefined4 *)(param_2 + 0x104) = 0;
        *(undefined4 *)(param_2 + 0x114) = 0;
        *(undefined4 *)(param_2 + 0xfc) = 0;
        *(undefined4 *)(param_2 + 0x10c) = 0;
        *(undefined4 *)(param_2 + 0x11c) = 0;
        return;
      }
    }
  }
  return;
}

