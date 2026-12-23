
SLD_STATUS __cdecl
FID_conflict_convert_hexadecimal_string_to_floating_type<double>
          (floating_point_string *param_1,double *param_2)

{
  SLD_STATUS SVar1;
  undefined4 in_ECX;
  double *pdStack_c;
  undefined1 uStack_8;
  undefined3 uStack_7;
  
  pdStack_c = param_2;
  _uStack_8 = CONCAT31((int3)((uint)in_ECX >> 8),1);
  SVar1 = thunk_FUN_004c9cd0(param_1,&pdStack_c);
  return SVar1;
}

