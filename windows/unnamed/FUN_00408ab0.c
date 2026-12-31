// FUN_00408ab0  Windows 0x408ab0

int FUN_00408ab0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5)

{
  int iVar1;
  void *local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  pcStack_c = FUN_007b5290;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar1 = FUN_00624936(0x3c);
  local_8 = 0;
  if (iVar1 != 0) {
    FUN_00408090(param_1,param_2,param_3,param_4,param_5);
  }
  ExceptionList = local_10;
  return iVar1;
}

