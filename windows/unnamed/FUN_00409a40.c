// FUN_00409a40  Windows 0x409a40

int FUN_00409a40(int param_1,int param_2,int param_3)

{
  void *local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  pcStack_c = FUN_007b52f0;
  local_10 = ExceptionList;
  local_8 = 0;
  ExceptionList = &local_10;
  for (; param_1 != param_2; param_1 = param_1 + 0x14) {
    FUN_004099f0(param_3,param_1);
    param_3 = param_3 + 0x14;
  }
  ExceptionList = local_10;
  return param_3;
}

