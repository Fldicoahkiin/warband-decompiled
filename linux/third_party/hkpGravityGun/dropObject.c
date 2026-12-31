// hkpGravityGun::dropObject(int)  Linux 0x1325c50

/* hkpGravityGun::dropObject(int) */

long * __thiscall hkpGravityGun::dropObject(hkpGravityGun *this,int param_1)

{
  long *plVar1;
  uint uVar2;
  long lVar3;
  long *plVar4;
  int iVar5;
  long lVar6;
  bool bVar7;
  
  lVar3 = *(long *)(this + 0x30);
  iVar5 = *(int *)(this + 0x38);
  plVar1 = (long *)(lVar3 + (long)param_1 * 8);
  plVar4 = (long *)*plVar1;
  *(int *)(this + 0x38) = iVar5 + -1;
  iVar5 = ((iVar5 + -1) - param_1) * 8;
  lVar6 = 0;
  if (0 < iVar5) {
    do {
      *(undefined8 *)((long)plVar1 + lVar6) = *(undefined8 *)(lVar3 + 8 + (long)param_1 * 8 + lVar6)
      ;
      lVar6 = lVar6 + 8;
    } while ((int)lVar6 < iVar5);
  }
  hkpRigidBody::setMassInv(*(float *)((long)plVar4 + 0x22c) * 0.01);
  if (*(short *)((long)plVar4 + 10) != 0) {
    do {
      uVar2 = *(uint *)(plVar4 + 1);
      LOCK();
      bVar7 = uVar2 == *(uint *)(plVar4 + 1);
      if (bVar7) {
        *(uint *)(plVar4 + 1) = uVar2 - 1 & 0xffff | uVar2 & 0xffff0000;
      }
      UNLOCK();
    } while (!bVar7);
    if ((short)(uVar2 - 1) == 0) {
      (**(code **)(*plVar4 + 0x20))(plVar4);
      return plVar4;
    }
  }
  return plVar4;
}

