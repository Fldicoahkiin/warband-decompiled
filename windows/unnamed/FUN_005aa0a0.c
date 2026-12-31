// FUN_005aa0a0  Windows 0x5aa0a0

int FUN_005aa0a0(int param_1,int param_2,int param_3)

{
  void *local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  pcStack_c = FUN_007b5b20;
  local_10 = ExceptionList;
  local_8 = 0;
  ExceptionList = &local_10;
  for (; param_1 != param_2; param_1 = param_1 + 0x130) {
    FUN_005a9d30(param_3,param_1);
    param_3 = param_3 + 0x130;
  }
  ExceptionList = local_10;
  return param_3;
}

