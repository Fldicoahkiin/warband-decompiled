// FUN_00489020  Windows 0x489020

int FUN_00489020(int param_1,int param_2,int param_3)

{
  void *local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  pcStack_c = FUN_007b56b0;
  local_10 = ExceptionList;
  local_8 = 0;
  ExceptionList = &local_10;
  for (; param_1 != param_2; param_1 = param_1 + 0x38) {
    FUN_00488d70(param_3,param_1);
    param_3 = param_3 + 0x38;
  }
  ExceptionList = local_10;
  return param_3;
}

