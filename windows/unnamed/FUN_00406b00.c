// FUN_00406b00  Windows 0x406b00

int FUN_00406b00(int param_1,int param_2,int param_3)

{
  void *local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  pcStack_c = FUN_007b51c0;
  local_10 = ExceptionList;
  local_8 = 0;
  ExceptionList = &local_10;
  for (; param_1 != param_2; param_1 = param_1 + 0xa0) {
    FUN_00406ab0(param_3,param_1);
    param_3 = param_3 + 0xa0;
  }
  ExceptionList = local_10;
  return param_3;
}

