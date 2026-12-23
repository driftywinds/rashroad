
void thunk_FUN_0042bb00(void)

{
  char cVar1;
  char *pcVar2;
  char *pcVar3;
  
  if (DAT_005a292a == '\0') {
    cVar1 = thunk_FUN_00440040();
    pcVar3 = "/kLoDash.BOB";
    pcVar2 = "/mLoDash.BOB";
  }
  else {
    cVar1 = thunk_FUN_00440040();
    pcVar3 = "/kHiDash.BOB";
    pcVar2 = "/mHiDash.BOB";
  }
  if (cVar1 == '\0') {
    pcVar3 = pcVar2;
  }
  thunk_FUN_00458540(&DAT_005050a8);
  thunk_FUN_00468560();
  thunk_FUN_00458540(&DAT_005050a8);
  thunk_FUN_00468500();
  switch(DAT_006041a4) {
  case 0:
  case 1:
  case 2:
  case 3:
  case 4:
    break;
  case 5:
  case 6:
  case 7:
  case 8:
  case 9:
    break;
  case 10:
  case 0xb:
  case 0xc:
  case 0xd:
  case 0xe:
  }
  thunk_FUN_00458540(pcVar3);
  thunk_FUN_00468530();
  return;
}

