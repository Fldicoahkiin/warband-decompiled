// FUN_0055c030  Windows 0x55c030

int FUN_0055c030(int param_1,int param_2,int param_3)

{
  void *local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  pcStack_c = FUN_007b58c0;
  local_10 = ExceptionList;
  local_8 = 0;
  ExceptionList = &local_10;
  for (; param_1 != param_2; param_1 = param_1 + 0x5c) {
    FUN_0055a9f0(param_3,param_1);
    param_3 = param_3 + 0x5c;
  }
  ExceptionList = local_10;
  return param_3;
}

