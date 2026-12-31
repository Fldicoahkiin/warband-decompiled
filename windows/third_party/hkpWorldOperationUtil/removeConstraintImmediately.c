// hkpWorldOperationUtil::removeConstraintImmediately(hkpWorld*, hkpConstraintInstance*, hkpWorldOperationUtil::FireCallbacks)  Windows 0x6c6020

void FUN_006c6020(int param_1,int param_2,int param_3)

{
  int *piVar1;
  
  *(byte *)(*(int *)(param_2 + 8) + 0x25) = *(byte *)(*(int *)(param_2 + 8) + 0x25) & 0xfd | 1;
  if (*(int *)(param_1 + 0x90) == 0) {
    *(undefined4 *)(param_1 + 0x90) = 1;
    if ((param_3 != 0) && (*(int *)(param_1 + 0x138) != 0)) {
      FUN_006cfc40(param_1,param_2);
    }
    FUN_006d3a90(param_2);
    piVar1 = (int *)(param_1 + 0x90);
    *piVar1 = *piVar1 + -1;
    if ((*piVar1 == 0) && (*(char *)(param_1 + 0x98) == '\0')) {
      if (*(int *)(param_1 + 0x88) != 0) {
        FUN_006a4ef0();
      }
      if ((*(int *)(param_1 + 0xa0) == 1) && (*(int *)(param_1 + 0x8c) != 0)) {
        FUN_006a4f10();
        return;
      }
    }
  }
  else {
    if ((param_3 != 0) && (*(int *)(param_1 + 0x138) != 0)) {
      FUN_006cfc40(param_1,param_2);
    }
    FUN_006d3a90(param_2);
  }
  return;
}

