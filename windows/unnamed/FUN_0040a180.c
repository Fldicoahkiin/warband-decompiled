// FUN_0040a180  Windows 0x40a180

int __thiscall FUN_0040a180(uint param_1,int param_2,int param_3,undefined4 param_4)

{
  uint local_4;
  
  local_4 = param_1 & 0xffffff00;
  FUN_0040a070(param_2,param_3,param_4,param_1,param_4,local_4);
  return param_2 + param_3 * 0x14;
}

