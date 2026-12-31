// hkpWorldOperationUtil::removeConstraintFromCriticalLockedIsland(hkpWorld*, hkpConstraintInstance*)  macOS 0x1007ad300

void FUN_1007ad300(long param_1,long param_2)

{
  if (*(int *)(param_1 + 0x1d0) != 0) {
    FUN_1007cf5a0(param_1,param_2);
  }
  if (*(short *)(param_2 + 0x48) != 0) {
    FUN_1007e2e60(param_2);
  }
  FUN_1007e81d0(param_2);
  return;
}

