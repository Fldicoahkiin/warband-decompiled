// FUN_005a9f60  Windows 0x5a9f60

int FUN_005a9f60(int param_1,int param_2,int param_3)

{
  void *local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  pcStack_c = FUN_007b5b00;
  local_10 = ExceptionList;
  local_8 = 0;
  ExceptionList = &local_10;
  for (; param_1 != param_2; param_1 = param_1 + 0x10c) {
    FUN_005a9cf0(param_3,param_1);
    param_3 = param_3 + 0x10c;
  }
  ExceptionList = local_10;
  return param_3;
}

