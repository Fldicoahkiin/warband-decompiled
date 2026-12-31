// FUN_0042ad00  Windows 0x42ad00

int FUN_0042ad00(int param_1,int param_2,int param_3)

{
  void *local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  pcStack_c = FUN_007b5430;
  local_10 = ExceptionList;
  local_8 = 0;
  ExceptionList = &local_10;
  for (; param_1 != param_2; param_1 = param_1 + 0x30) {
    FUN_0042acb0(param_3,param_1);
    param_3 = param_3 + 0x30;
  }
  ExceptionList = local_10;
  return param_3;
}

