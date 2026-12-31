// hkpWorldOperationUtil::addConstraintImmediately(hkpWorld*, hkpConstraintInstance*, hkpWorldOperationUtil::FireCallbacks)  Windows 0x6c5f00

undefined4 FUN_006c5f00(int param_1,undefined4 param_2,int param_3)

{
  int *piVar1;
  
  *(int *)(param_1 + 0x90) = *(int *)(param_1 + 0x90) + 1;
  FUN_006d3eb0(param_1,param_2);
  if (param_3 != 0) {
    FUN_006cfb90(param_1,param_2);
  }
  piVar1 = (int *)(param_1 + 0x90);
  *piVar1 = *piVar1 + -1;
  if ((*piVar1 == 0) && (*(char *)(param_1 + 0x98) == '\0')) {
    if (*(int *)(param_1 + 0x88) != 0) {
      FUN_006a4ef0();
    }
    if ((*(int *)(param_1 + 0xa0) == 1) && (*(int *)(param_1 + 0x8c) != 0)) {
      FUN_006a4f10();
    }
  }
  return param_2;
}

