// FUN_0043e130  Windows 0x43e130

int FUN_0043e130(int param_1,int param_2,int param_3)

{
  void *local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  pcStack_c = FUN_007b54a0;
  local_10 = ExceptionList;
  local_8 = 0;
  ExceptionList = &local_10;
  for (; param_1 != param_2; param_1 = param_1 + 0x1c) {
    FUN_0043c610(param_3,param_1);
    param_3 = param_3 + 0x1c;
  }
  ExceptionList = local_10;
  return param_3;
}

