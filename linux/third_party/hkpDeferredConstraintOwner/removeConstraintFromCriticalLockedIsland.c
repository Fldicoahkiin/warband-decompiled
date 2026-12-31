// hkpDeferredConstraintOwner::removeConstraintFromCriticalLockedIsland(hkpConstraintInstance*)  Linux 0x1288bc0

/* hkpDeferredConstraintOwner::removeConstraintFromCriticalLockedIsland(hkpConstraintInstance*) */

void __thiscall
hkpDeferredConstraintOwner::removeConstraintFromCriticalLockedIsland
          (hkpDeferredConstraintOwner *this,hkpConstraintInstance *param_1)

{
  *(int *)(this + 0x1c) = *(int *)(this + 0x1c) + -1;
  *(hkpConstraintInstance **)(this + 0x20) = param_1;
  return;
}

