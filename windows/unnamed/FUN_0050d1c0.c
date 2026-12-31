// FUN_0050d1c0  Windows 0x50d1c0

int FUN_0050d1c0(int param_1,int param_2,int param_3)

{
  void *local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  pcStack_c = FUN_007b5870;
  local_10 = ExceptionList;
  local_8 = 0;
  ExceptionList = &local_10;
  for (; param_1 != param_2; param_1 = param_1 + 0xa0) {
    FUN_0050d190(param_3,param_1);
    param_3 = param_3 + 0xa0;
  }
  ExceptionList = local_10;
  return param_3;
}

