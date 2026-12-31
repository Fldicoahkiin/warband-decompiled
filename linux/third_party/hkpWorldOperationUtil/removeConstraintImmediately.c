// hkpWorldOperationUtil::removeConstraintImmediately(hkpWorld*, hkpConstraintInstance*, hkpWorldOperationUtil::FireCallbacks)  Linux 0x127a6e0

/* hkpWorldOperationUtil::removeConstraintImmediately(hkpWorld*, hkpConstraintInstance*,
   hkpWorldOperationUtil::FireCallbacks) */

void hkpWorldOperationUtil::removeConstraintImmediately
               (hkpWorld *param_1,hkpConstraintInstance *param_2,int param_3)

{
  hkpWorld *phVar1;
  
  *(byte *)(*(long *)(param_2 + 0x10) + 0x31) =
       *(byte *)(*(long *)(param_2 + 0x10) + 0x31) & 0xfc | 1;
  if (*(int *)(param_1 + 0xe8) == 0) {
    *(undefined4 *)(param_1 + 0xe8) = 1;
    if ((param_3 != 0) && (*(int *)(param_1 + 0x1d0) != 0)) {
      hkpWorldCallbackUtil::fireConstraintRemoved(param_1,param_2);
    }
    hkpWorldConstraintUtil::removeConstraint(param_2);
    phVar1 = param_1 + 0xe8;
    *(int *)phVar1 = *(int *)phVar1 + -1;
    if ((*(int *)phVar1 == 0) && (param_1[0xf0] == (hkpWorld)0x0)) {
      if (*(int *)(param_1 + 0xe0) != 0) {
        hkpWorld::internal_executePendingOperations(param_1);
      }
      if ((*(int *)(param_1 + 0x100) == 1) && (*(int *)(param_1 + 0xe4) != 0)) {
        hkpWorld::internal_executePendingBodyOperations(param_1);
        return;
      }
    }
    return;
  }
  if (param_3 != 0) {
    if (*(int *)(param_1 + 0x1d0) != 0) {
      hkpWorldCallbackUtil::fireConstraintRemoved(param_1,param_2);
    }
    if (*(short *)(param_2 + 0x48) != 0) {
      hkpConstraintCallbackUtil::fireConstraintRemoved(param_2);
      hkpWorldConstraintUtil::removeConstraint(param_2);
      return;
    }
  }
  hkpWorldConstraintUtil::removeConstraint(param_2);
  return;
}

