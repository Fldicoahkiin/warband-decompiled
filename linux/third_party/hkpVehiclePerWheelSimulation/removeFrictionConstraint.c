// hkpVehiclePerWheelSimulation::removeFrictionConstraint(int)  Linux 0x133e690

/* hkpVehiclePerWheelSimulation::removeFrictionConstraint(int) */

ulong __thiscall
hkpVehiclePerWheelSimulation::removeFrictionConstraint
          (hkpVehiclePerWheelSimulation *this,int param_1)

{
  uint uVar1;
  uint uVar2;
  long *plVar3;
  ulong uVar4;
  long lVar5;
  bool bVar6;
  
  lVar5 = (long)param_1 * 0x160 + *(long *)(this + 0x40);
  uVar4 = hkpWorld::removeConstraint
                    (*(hkpWorld **)(*(long *)(*(long *)(this + 0x18) + 0x30) + 0x10),
                     *(hkpConstraintInstance **)(lVar5 + 0x120));
  plVar3 = *(long **)(lVar5 + 0x120);
  if (*(short *)((long)plVar3 + 10) != 0) {
    do {
      uVar2 = *(uint *)(plVar3 + 1);
      LOCK();
      uVar1 = *(uint *)(plVar3 + 1);
      bVar6 = uVar2 == uVar1;
      if (bVar6) {
        *(uint *)(plVar3 + 1) = uVar2 - 1 & 0xffff | uVar2 & 0xffff0000;
        uVar1 = uVar2;
      }
      uVar4 = (ulong)uVar1;
      UNLOCK();
    } while (!bVar6);
    if ((short)(uVar2 - 1) == 0) {
      uVar4 = (**(code **)(*plVar3 + 0x20))();
    }
  }
  *(int *)(lVar5 + 0x28) = *(int *)(lVar5 + 0x28) + -1;
  *(undefined8 *)(lVar5 + 0x120) = 0;
  return uVar4;
}

