// hkpWorldOperationUtil::addConstraintImmediately(hkpWorld*, hkpConstraintInstance*, hkpWorldOperationUtil::FireCallbacks)  Linux 0x127a600

/* hkpWorldOperationUtil::addConstraintImmediately(hkpWorld*, hkpConstraintInstance*,
   hkpWorldOperationUtil::FireCallbacks) */

hkpConstraintInstance *
hkpWorldOperationUtil::addConstraintImmediately
          (hkpWorld *param_1,hkpConstraintInstance *param_2,int param_3)

{
  hkpWorld *phVar1;
  short sVar2;
  
  *(int *)(param_1 + 0xe8) = *(int *)(param_1 + 0xe8) + 1;
  hkpWorldConstraintUtil::addConstraint(param_1,param_2);
  if (param_3 != 0) {
    if (*(int *)(param_1 + 0x1d0) == 0) {
      sVar2 = *(short *)(param_2 + 0x48);
    }
    else {
      hkpWorldCallbackUtil::fireConstraintAdded(param_1,param_2);
      sVar2 = *(short *)(param_2 + 0x48);
    }
    if (sVar2 != 0) {
      hkpConstraintCallbackUtil::fireConstraintAdded(param_2);
    }
  }
  phVar1 = param_1 + 0xe8;
  *(int *)phVar1 = *(int *)phVar1 + -1;
  if ((*(int *)phVar1 == 0) && (param_1[0xf0] == (hkpWorld)0x0)) {
    if (*(int *)(param_1 + 0xe0) != 0) {
      hkpWorld::internal_executePendingOperations(param_1);
    }
    if ((*(int *)(param_1 + 0x100) == 1) && (*(int *)(param_1 + 0xe4) != 0)) {
      hkpWorld::internal_executePendingBodyOperations(param_1);
    }
  }
  return param_2;
}

