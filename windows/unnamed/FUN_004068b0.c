// FUN_004068b0  Windows 0x4068b0

int FUN_004068b0(int param_1,int param_2,int param_3)

{
  void *local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  pcStack_c = FUN_007b5180;
  local_10 = ExceptionList;
  local_8 = 0;
  ExceptionList = &local_10;
  for (; param_1 != param_2; param_1 = param_1 + 0x14) {
    FUN_004a6250(param_3,param_1);
    param_3 = param_3 + 0x14;
  }
  ExceptionList = local_10;
  return param_3;
}

