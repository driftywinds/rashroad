
char thunk_FUN_00442610(void)

{
  byte bVar1;
  
  bVar1 = DAT_005c51df != '\0';
  if (DAT_005c51ff != '\0') {
    bVar1 = 2;
  }
  if (DAT_005c521f != '\0') {
    bVar1 = 3;
  }
  if ((DAT_005c523f != '\0') && (bVar1 < 4)) {
    bVar1 = 4;
  }
  if ((DAT_005c525f != '\0') && (bVar1 < 5)) {
    bVar1 = 5;
  }
  if ((DAT_005c527f != '\0') && (bVar1 < 6)) {
    bVar1 = 6;
  }
  if ((DAT_005c529f != '\0') && (bVar1 < 7)) {
    bVar1 = 7;
  }
  return bVar1 + 1;
}

