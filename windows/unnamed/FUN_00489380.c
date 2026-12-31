// FUN_00489380  Windows 0x489380

int FUN_00489380(int param_1,int param_2,int param_3)

{
  void *local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  pcStack_c = FUN_007b56d0;
  local_10 = ExceptionList;
  local_8 = 0;
  ExceptionList = &local_10;
  for (; param_1 != param_2; param_1 = param_1 + 0xc0) {
    FUN_00488d50(param_3,param_1);
    param_3 = param_3 + 0xc0;
  }
  ExceptionList = local_10;
  return param_3;
}

