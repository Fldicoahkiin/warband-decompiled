// hkpWorldOperationUtil::removeConstraintImmediately(hkpWorld*, hkpConstraintInstance*, hkpWorldOperationUtil::FireCallbacks)  macOS 0x1007ad3c0

void FUN_1007ad3c0(long param_1,long param_2,int param_3)

{
  int *piVar1;
  
  *(ushort *)(*(long *)(param_2 + 0x10) + 0x31) =
       *(ushort *)(*(long *)(param_2 + 0x10) + 0x31) & 0xfffc | 1;
  if (*(int *)(param_1 + 0xe8) != 0) {
    if (param_3 != 0) {
      if (*(int *)(param_1 + 0x1d0) != 0) {
        FUN_1007cf5a0(param_1,param_2);
      }
      if (*(short *)(param_2 + 0x48) != 0) {
        FUN_1007e2e60(param_2);
      }
    }
    FUN_1007e81d0(param_2);
    return;
  }
  *(undefined4 *)(param_1 + 0xe8) = 1;
  if ((param_3 != 0) && (*(int *)(param_1 + 0x1d0) != 0)) {
    FUN_1007cf5a0(param_1,param_2);
  }
  FUN_1007e81d0(param_2);
  piVar1 = (int *)(param_1 + 0xe8);
  *piVar1 = *piVar1 + -1;
  if ((*piVar1 == 0) && (*(char *)(param_1 + 0xf0) == '\0')) {
    if (*(int *)(param_1 + 0xe0) != 0) {
      FUN_1007c1bc0(param_1);
    }
    if ((*(int *)(param_1 + 0x100) == 1) && (*(int *)(param_1 + 0xe4) != 0)) {
      FUN_1007c1be0(param_1);
      return;
    }
  }
  return;
}

