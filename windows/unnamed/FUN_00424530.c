// FUN_00424530  Windows 0x424530

int FUN_00424530(int param_1,int param_2,int param_3)

{
  void *local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  pcStack_c = FUN_007b53e0;
  local_10 = ExceptionList;
  local_8 = 0;
  ExceptionList = &local_10;
  for (; param_1 != param_2; param_1 = param_1 + 100) {
    FUN_00424510(param_3,param_1);
    param_3 = param_3 + 100;
  }
  ExceptionList = local_10;
  return param_3;
}

