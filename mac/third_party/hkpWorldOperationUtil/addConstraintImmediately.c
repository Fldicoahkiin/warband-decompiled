// hkpWorldOperationUtil::addConstraintImmediately(hkpWorld*, hkpConstraintInstance*, hkpWorldOperationUtil::FireCallbacks)  macOS 0x1007ad330

long FUN_1007ad330(long param_1,long param_2,int param_3)

{
  int *piVar1;
  
  *(int *)(param_1 + 0xe8) = *(int *)(param_1 + 0xe8) + 1;
  FUN_1007e7b70();
  if (param_3 != 0) {
    if (*(int *)(param_1 + 0x1d0) != 0) {
      FUN_1007cf460(param_1,param_2);
    }
    if (*(short *)(param_2 + 0x48) != 0) {
      FUN_1007e2d30(param_2);
    }
  }
  piVar1 = (int *)(param_1 + 0xe8);
  *piVar1 = *piVar1 + -1;
  if ((*piVar1 == 0) && (*(char *)(param_1 + 0xf0) == '\0')) {
    if (*(int *)(param_1 + 0xe0) != 0) {
      FUN_1007c1bc0(param_1);
    }
    if ((*(int *)(param_1 + 0x100) == 1) && (*(int *)(param_1 + 0xe4) != 0)) {
      FUN_1007c1be0(param_1);
    }
  }
  return param_2;
}

