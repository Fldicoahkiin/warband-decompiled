// hkpWorldOperationUtil::addConstraintToCriticalLockedIsland(hkpWorld*, hkpConstraintInstance*)  Linux 0x127a550

/* hkpWorldOperationUtil::addConstraintToCriticalLockedIsland(hkpWorld*, hkpConstraintInstance*) */

void hkpWorldOperationUtil::addConstraintToCriticalLockedIsland
               (hkpWorld *param_1,hkpConstraintInstance *param_2)

{
  hkpWorldConstraintUtil::addConstraint(param_1,param_2);
  if (*(int *)(param_1 + 0x1d0) != 0) {
    hkpWorldCallbackUtil::fireConstraintAdded(param_1,param_2);
  }
  if (*(short *)(param_2 + 0x48) == 0) {
    return;
  }
  hkpConstraintCallbackUtil::fireConstraintAdded(param_2);
  return;
}

