// FUN_0043e050  Windows 0x43e050

void FUN_0043e050(int param_1,int param_2,undefined4 param_3)

{
  void *local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  pcStack_c = FUN_007b5490;
  local_10 = ExceptionList;
  local_8 = 0;
  ExceptionList = &local_10;
  for (; param_2 != 0; param_2 = param_2 + -1) {
    FUN_0043c5f0(param_1,param_3);
    param_1 = param_1 + 0x90;
  }
  ExceptionList = local_10;
  return;
}

