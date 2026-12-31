// FUN_005aa000  Windows 0x5aa000

int FUN_005aa000(int param_1,int param_2,int param_3)

{
  void *local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  pcStack_c = FUN_007b5b10;
  local_10 = ExceptionList;
  local_8 = 0;
  ExceptionList = &local_10;
  for (; param_1 != param_2; param_1 = param_1 + 0x168) {
    FUN_005a9d10(param_3,param_1);
    param_3 = param_3 + 0x168;
  }
  ExceptionList = local_10;
  return param_3;
}

