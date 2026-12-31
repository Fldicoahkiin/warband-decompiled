// FUN_00489250  Windows 0x489250

int __thiscall FUN_00489250(uint param_1,int param_2,int param_3,undefined4 param_4)

{
  uint local_4;
  
  local_4 = param_1 & 0xffffff00;
  FUN_00488f40(param_2,param_3,param_4,param_1,param_4,local_4);
  return param_2 + param_3 * 0x38;
}

