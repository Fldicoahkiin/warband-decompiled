// FUN_00488ed0  Windows 0x488ed0

void FUN_00488ed0(int param_1,int param_2,undefined4 param_3)

{
  void *local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  pcStack_c = FUN_007b5680;
  local_10 = ExceptionList;
  local_8 = 0;
  ExceptionList = &local_10;
  for (; param_2 != 0; param_2 = param_2 + -1) {
    FUN_00488d30(param_1,param_3);
    param_1 = param_1 + 0x34;
  }
  ExceptionList = local_10;
  return;
}

