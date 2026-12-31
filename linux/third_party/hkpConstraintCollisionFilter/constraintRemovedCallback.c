// hkpConstraintCollisionFilter::constraintRemovedCallback(hkpConstraintInstance*)  Linux 0x1285c00

/* hkpConstraintCollisionFilter::constraintRemovedCallback(hkpConstraintInstance*) */

void __thiscall
hkpConstraintCollisionFilter::constraintRemovedCallback
          (hkpConstraintCollisionFilter *this,hkpConstraintInstance *param_1)

{
  int iVar1;
  
  if (param_1 != (hkpConstraintInstance *)0x0) {
    iVar1 = (**(code **)(**(long **)(param_1 + 0x18) + 0x28))();
    if (((iVar1 != 0xb) && (*(long *)(*(hkpEntity **)(param_1 + 0x28) + 0x20) != 0)) &&
       (*(long *)(*(hkpEntity **)(param_1 + 0x30) + 0x20) != 0)) {
      hkpPairCollisionFilter::enableCollisionsBetween
                ((hkpPairCollisionFilter *)this,*(hkpEntity **)(param_1 + 0x28),
                 *(hkpEntity **)(param_1 + 0x30));
      return;
    }
  }
  return;
}

