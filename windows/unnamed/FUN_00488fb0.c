// FUN_00488fb0  Windows 0x488fb0

int FUN_00488fb0(int param_1,int param_2,int param_3)

{
  void *local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  pcStack_c = FUN_007b56a0;
  local_10 = ExceptionList;
  local_8 = 0;
  ExceptionList = &local_10;
  for (; param_1 != param_2; param_1 = param_1 + 0x34) {
    FUN_00488d30(param_3,param_1);
    param_3 = param_3 + 0x34;
  }
  ExceptionList = local_10;
  return param_3;
}

