// FUN_00475120  Windows 0x475120

void FUN_00475120(int param_1,int param_2,undefined4 param_3)

{
  void *local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  pcStack_c = FUN_007b5560;
  local_10 = ExceptionList;
  local_8 = 0;
  ExceptionList = &local_10;
  for (; param_2 != 0; param_2 = param_2 + -1) {
    FUN_00474d10(param_1,param_3);
    param_1 = param_1 + 0x10b8;
  }
  ExceptionList = local_10;
  return;
}

