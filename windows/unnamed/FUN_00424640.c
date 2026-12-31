// FUN_00424640  Windows 0x424640

int __thiscall FUN_00424640(uint param_1,int param_2,int param_3,undefined4 param_4)

{
  uint local_4;
  
  local_4 = param_1 & 0xffffff00;
  FUN_004245d0(param_2,param_3,param_4,param_1,param_4,local_4);
  return param_3 * 100 + param_2;
}

