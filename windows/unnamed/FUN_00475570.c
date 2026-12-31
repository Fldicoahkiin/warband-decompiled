// FUN_00475570  Windows 0x475570

int __thiscall FUN_00475570(uint param_1,int param_2,int param_3,undefined4 param_4)

{
  uint local_4;
  
  local_4 = param_1 & 0xffffff00;
  FUN_00475120(param_2,param_3,param_4,param_1,param_4,local_4);
  return param_3 * 0x10b8 + param_2;
}

