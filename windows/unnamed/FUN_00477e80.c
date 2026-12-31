// FUN_00477e80  Windows 0x477e80

void FUN_00477e80(int param_1,int param_2,undefined4 param_3)

{
  void *local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  pcStack_c = FUN_007b5600;
  local_10 = ExceptionList;
  local_8 = 0;
  ExceptionList = &local_10;
  for (; param_2 != 0; param_2 = param_2 + -1) {
    FUN_00477570(param_1,param_3);
    param_1 = param_1 + 0x318;
  }
  ExceptionList = local_10;
  return;
}

