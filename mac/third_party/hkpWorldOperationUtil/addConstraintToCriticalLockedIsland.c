// hkpWorldOperationUtil::addConstraintToCriticalLockedIsland(hkpWorld*, hkpConstraintInstance*)  macOS 0x1007ad2b0

void FUN_1007ad2b0(long param_1,long param_2)

{
  FUN_1007e7b70();
  if (*(int *)(param_1 + 0x1d0) != 0) {
    FUN_1007cf460(param_1,param_2);
  }
  if (*(short *)(param_2 + 0x48) == 0) {
    return;
  }
  FUN_1007e2d30(param_2);
  return;
}

