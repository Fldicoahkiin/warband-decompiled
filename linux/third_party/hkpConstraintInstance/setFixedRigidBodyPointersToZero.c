// hkpConstraintInstance::setFixedRigidBodyPointersToZero(hkpWorld*)  Linux 0x124c060

/* hkpConstraintInstance::setFixedRigidBodyPointersToZero(hkpWorld*) */

void __thiscall
hkpConstraintInstance::setFixedRigidBodyPointersToZero
          (hkpConstraintInstance *this,hkpWorld *param_1)

{
  uint uVar1;
  long *plVar2;
  long lVar3;
  bool bVar4;
  
  lVar3 = 0;
  do {
    plVar2 = *(long **)(this + lVar3 + 0x28);
    if (plVar2 == *(long **)(param_1 + 0x38)) {
      if (*(short *)((long)plVar2 + 10) != 0) {
        do {
          uVar1 = *(uint *)(plVar2 + 1);
          LOCK();
          bVar4 = uVar1 == *(uint *)(plVar2 + 1);
          if (bVar4) {
            *(uint *)(plVar2 + 1) = uVar1 - 1 & 0xffff | uVar1 & 0xffff0000;
          }
          UNLOCK();
        } while (!bVar4);
        if ((short)(uVar1 - 1) == 0) {
          (**(code **)(*plVar2 + 0x20))(plVar2);
        }
      }
      *(undefined8 *)(this + lVar3 + 0x28) = 0;
    }
    lVar3 = lVar3 + 8;
  } while (lVar3 != 0x10);
  return;
}

