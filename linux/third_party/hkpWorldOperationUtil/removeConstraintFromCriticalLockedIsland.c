// hkpWorldOperationUtil::removeConstraintFromCriticalLockedIsland(hkpWorld*, hkpConstraintInstance*)  Linux 0x127a5c0

/* hkpWorldOperationUtil::removeConstraintFromCriticalLockedIsland(hkpWorld*,
   hkpConstraintInstance*) */

void hkpWorldOperationUtil::removeConstraintFromCriticalLockedIsland
               (hkpWorld *param_1,hkpConstraintInstance *param_2)

{
  if (*(int *)(param_1 + 0x1d0) != 0) {
    hkpWorldCallbackUtil::fireConstraintRemoved(param_1,param_2);
  }
  if (*(short *)(param_2 + 0x48) != 0) {
    hkpConstraintCallbackUtil::fireConstraintRemoved(param_2);
  }
  hkpWorldConstraintUtil::removeConstraint(param_2);
  return;
}

