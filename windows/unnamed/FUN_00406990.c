// FUN_00406990  Windows 0x406990

int FUN_00406990(int param_1,int param_2,int param_3)

{
  void *local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  pcStack_c = FUN_007b51a0;
  local_10 = ExceptionList;
  local_8 = 0;
  ExceptionList = &local_10;
  for (; param_1 != param_2; param_1 = param_1 + 6) {
    FUN_00406820(param_3,param_1);
    param_3 = param_3 + 6;
  }
  ExceptionList = local_10;
  return param_3;
}

