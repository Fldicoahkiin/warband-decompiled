// FUN_00590060  Windows 0x590060

int FUN_00590060(int param_1,int param_2,int param_3)

{
  void *local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  pcStack_c = FUN_007b59e0;
  local_10 = ExceptionList;
  local_8 = 0;
  ExceptionList = &local_10;
  for (; param_1 != param_2; param_1 = param_1 + 0x30) {
    FUN_00585770(param_3,param_1);
    param_3 = param_3 + 0x30;
  }
  ExceptionList = local_10;
  return param_3;
}

