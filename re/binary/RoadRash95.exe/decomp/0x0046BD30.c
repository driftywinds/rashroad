
int __fastcall FUN_0046bd30(uint param_1,uint param_2)

{
  return ((param_2 & 0xffff) * (param_1 & 0xffff) >> 0x10) +
         ((int)param_2 >> 0x10) * ((int)param_1 >> 0x10) * 0x10000 +
         ((int)param_1 >> 0x10) * (param_2 & 0xffff) + ((int)param_2 >> 0x10) * (param_1 & 0xffff);
}

