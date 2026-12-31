// FUN_004775d0  Windows 0x4775d0

int FUN_004775d0(int param_1,int param_2,int param_3)

{
  void *local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  pcStack_c = FUN_007b55f0;
  local_10 = ExceptionList;
  local_8 = 0;
  ExceptionList = &local_10;
  for (; param_1 != param_2; param_1 = param_1 + 0x318) {
    FUN_00477570(param_3,param_1);
    param_3 = param_3 + 0x318;
  }
  ExceptionList = local_10;
  return param_3;
}

