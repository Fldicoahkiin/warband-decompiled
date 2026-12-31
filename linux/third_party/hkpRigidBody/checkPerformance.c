// hkpRigidBody::checkPerformance() const  Linux 0x125eef0

/* hkpRigidBody::checkPerformance() const */

undefined8 __thiscall hkpRigidBody::checkPerformance(hkpRigidBody *this)

{
  byte bVar1;
  long *plVar2;
  int iVar3;
  long *plVar4;
  undefined8 uVar5;
  
  plVar2 = *(long **)(this + 0x20);
  if (plVar2 == (long *)0x0) {
    return 0;
  }
  uVar5 = 1;
  bVar1 = *(byte *)((long)plVar2 + 0xc);
  if ((this[0x15c] != (hkpRigidBody)0x5) && (this[0x15c] != (hkpRigidBody)0x4)) {
    if ((bVar1 < 0x17) && ((1L << (bVar1 & 0x3f) & 0x430280U) != 0)) {
      uVar5 = 0;
      plVar4 = (long *)(**(code **)(*plVar2 + 0x80))(plVar2);
      iVar3 = (**(code **)(*plVar4 + 0x10))(plVar4);
      if (100 < iVar3) goto joined_r0x0125ef6b;
    }
    uVar5 = 1;
  }
joined_r0x0125ef6b:
  if (bVar1 == 0x1b) {
    iVar3 = (**(code **)(*(long *)(*(long *)(this + 0x20) + 0x18) + 0x10))
                      (*(long *)(this + 0x20) + 0x18);
    if (100 < iVar3) {
      uVar5 = 0;
    }
  }
  else {
    if (((bVar1 == 6) || (bVar1 == 0x12)) &&
       (iVar3 = (**(code **)(*(long *)(*(long *)(this + 0x20) + 0x18) + 0x10))
                          (*(long *)(this + 0x20) + 0x18), 100 < iVar3)) {
      uVar5 = 0;
    }
    if (bVar1 == 0xe) {
      uVar5 = 0;
    }
    else if ((bVar1 == 8) && (iVar3 = (**(code **)(*plVar2 + 0xc0))(plVar2), 100 < iVar3)) {
      uVar5 = 0;
    }
  }
  return uVar5;
}

