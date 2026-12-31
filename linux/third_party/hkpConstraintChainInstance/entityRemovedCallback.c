// hkpConstraintChainInstance::entityRemovedCallback(hkpEntity*)  Linux 0x1285220

/* hkpConstraintChainInstance::entityRemovedCallback(hkpEntity*) */

void __thiscall
hkpConstraintChainInstance::entityRemovedCallback
          (hkpConstraintChainInstance *this,hkpEntity *param_1)

{
  hkpWorld *phVar1;
  hkpWorld *this_00;
  
  this_00 = *(hkpWorld **)(param_1 + 0x10);
  *(int *)(this_00 + 0xe8) = *(int *)(this_00 + 0xe8) + 1;
  hkpWorld::removeActionImmediately(this_00,*(hkpAction **)(this + 0x80));
  hkpWorldOperationUtil::removeConstraintFromCriticalLockedIsland
            (this_00,(hkpConstraintInstance *)this);
  phVar1 = this_00 + 0xe8;
  *(int *)phVar1 = *(int *)phVar1 + -1;
  if ((*(int *)phVar1 == 0) && (this_00[0xf0] == (hkpWorld)0x0)) {
    if (*(int *)(this_00 + 0xe0) != 0) {
      hkpWorld::internal_executePendingOperations(this_00);
    }
    if ((*(int *)(this_00 + 0x100) == 1) && (*(int *)(this_00 + 0xe4) != 0)) {
      hkpWorld::internal_executePendingBodyOperations(this_00);
      return;
    }
  }
  return;
}

