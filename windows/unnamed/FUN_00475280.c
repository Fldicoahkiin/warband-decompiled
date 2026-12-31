// FUN_00475280  Windows 0x475280

void FUN_00475280(int param_1,int param_2,undefined4 param_3)

{
  void *local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  pcStack_c = FUN_007b5580;
  local_10 = ExceptionList;
  local_8 = 0;
  ExceptionList = &local_10;
  for (; param_2 != 0; param_2 = param_2 + -1) {
    FUN_00474ef0(param_1,param_3);
    param_1 = param_1 + 0x600;
  }
  ExceptionList = local_10;
  return;
}

