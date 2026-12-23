
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void __fastcall FUN_00481880(int *param_1)

{
  FILE *_File;
  char *_Format;
  undefined1 local_d0 [200];
  undefined4 local_8;
  
  local_8 = DAT_005a58c0 ^ (uint)(local_d0 + 0xcc);
  (**(code **)(*param_1 + 0xc))();
  _Format = "%s\n";
  _File = (FILE *)___acrt_iob_func(2,&DAT_00570cdc,local_d0);
  _fprintf(_File,_Format);
  return;
}

