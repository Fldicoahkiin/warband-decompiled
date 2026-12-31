// FUN_00474d50  Windows 0x474d50

int FUN_00474d50(int param_1,int param_2,int param_3)

{
  void *local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  pcStack_c = FUN_007b5540;
  local_10 = ExceptionList;
  local_8 = 0;
  ExceptionList = &local_10;
  for (; param_1 != param_2; param_1 = param_1 + 0x10b8) {
    FUN_00474d10(param_3,param_1);
    param_3 = param_3 + 0x10b8;
  }
  ExceptionList = local_10;
  return param_3;
}

