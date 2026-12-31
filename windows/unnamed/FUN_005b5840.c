// FUN_005b5840  Windows 0x5b5840

void FUN_005b5840(int param_1,int param_2,undefined4 param_3)

{
  void *local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  pcStack_c = FUN_007b5b50;
  local_10 = ExceptionList;
  local_8 = 0;
  ExceptionList = &local_10;
  for (; param_2 != 0; param_2 = param_2 + -1) {
    FUN_005a9d30(param_1,param_3);
    param_1 = param_1 + 0x130;
  }
  ExceptionList = local_10;
  return;
}

