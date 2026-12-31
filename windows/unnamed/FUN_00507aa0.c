// FUN_00507aa0  Windows 0x507aa0

int FUN_00507aa0(int param_1,int param_2,int param_3)

{
  void *local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  pcStack_c = FUN_007b57f0;
  local_10 = ExceptionList;
  local_8 = 0;
  ExceptionList = &local_10;
  for (; param_1 != param_2; param_1 = param_1 + 0x88) {
    FUN_004456a0(param_3,param_1);
    param_3 = param_3 + 0x88;
  }
  ExceptionList = local_10;
  return param_3;
}

