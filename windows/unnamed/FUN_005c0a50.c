// FUN_005c0a50  Windows 0x5c0a50

int FUN_005c0a50(int param_1,int param_2,int param_3)

{
  void *local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  pcStack_c = FUN_007b5bc0;
  local_10 = ExceptionList;
  local_8 = 0;
  ExceptionList = &local_10;
  for (; param_1 != param_2; param_1 = param_1 + 0x2fc) {
    FUN_005c0a30(param_3,param_1);
    param_3 = param_3 + 0x2fc;
  }
  ExceptionList = local_10;
  return param_3;
}

