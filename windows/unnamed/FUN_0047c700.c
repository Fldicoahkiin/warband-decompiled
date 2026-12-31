// FUN_0047c700  Windows 0x47c700

int FUN_0047c700(int param_1,int param_2,int param_3)

{
  void *local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  pcStack_c = FUN_007b5640;
  local_10 = ExceptionList;
  local_8 = 0;
  ExceptionList = &local_10;
  for (; param_1 != param_2; param_1 = param_1 + 0x100) {
    FUN_0047c6e0(param_3,param_1);
    param_3 = param_3 + 0x100;
  }
  ExceptionList = local_10;
  return param_3;
}

