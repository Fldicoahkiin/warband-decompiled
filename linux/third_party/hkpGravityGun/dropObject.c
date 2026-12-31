// hkpGravityGun::dropObject(int)  Linux 0x1325c50

/* hkpGravityGun::dropObject(int) */

hkpRigidBody * __thiscall hkpGravityGun::dropObject(hkpGravityGun *this,int param_1)

{
  undefined8 *puVar1;
  uint uVar2;
  long lVar3;
  hkpRigidBody *this_00;
  int iVar4;
  long lVar5;
  bool bVar6;
  
  lVar3 = *(long *)(this + 0x30);
  iVar4 = *(int *)(this + 0x38);
  puVar1 = (undefined8 *)(lVar3 + (long)param_1 * 8);
  this_00 = (hkpRigidBody *)*puVar1;
  *(int *)(this + 0x38) = iVar4 + -1;
  iVar4 = ((iVar4 + -1) - param_1) * 8;
  lVar5 = 0;
  if (0 < iVar4) {
    do {
      *(undefined8 *)((long)puVar1 + lVar5) = *(undefined8 *)(lVar3 + 8 + (long)param_1 * 8 + lVar5)
      ;
      lVar5 = lVar5 + 8;
    } while ((int)lVar5 < iVar4);
  }
  hkpRigidBody::setMassInv(this_00,*(float *)(this_00 + 0x22c) * 0.01);
  if (*(short *)(this_00 + 10) != 0) {
    do {
      uVar2 = *(uint *)(this_00 + 8);
      LOCK();
      bVar6 = uVar2 == *(uint *)(this_00 + 8);
      if (bVar6) {
        *(uint *)(this_00 + 8) = uVar2 - 1 & 0xffff | uVar2 & 0xffff0000;
      }
      UNLOCK();
    } while (!bVar6);
    if ((short)(uVar2 - 1) == 0) {
      (**(code **)(*(long *)this_00 + 0x20))(this_00);
      return this_00;
    }
  }
  return this_00;
}

