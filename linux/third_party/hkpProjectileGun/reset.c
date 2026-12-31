// hkpProjectileGun::reset(hkpWorld*)  Linux 0x132a9b0

/* hkpProjectileGun::reset(hkpWorld*) */

ulong hkpProjectileGun::reset(hkpWorld *param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  hkpGunProjectile *this;
  ulong uVar4;
  long lVar5;
  bool bVar6;
  
  uVar2 = *(uint *)(param_1 + 0x48);
  uVar4 = (ulong)uVar2;
  if (0 < (int)uVar2) {
    lVar5 = 0;
    do {
      this = *(hkpGunProjectile **)(*(long *)(param_1 + 0x40) + lVar5);
      uVar4 = hkpGunProjectile::destroy(this);
      if (*(short *)(this + 10) != 0) {
        do {
          uVar3 = *(uint *)(this + 8);
          LOCK();
          uVar1 = *(uint *)(this + 8);
          bVar6 = uVar3 == uVar1;
          if (bVar6) {
            *(uint *)(this + 8) = uVar3 - 1 & 0xffff | uVar3 & 0xffff0000;
            uVar1 = uVar3;
          }
          uVar4 = (ulong)uVar1;
          UNLOCK();
        } while (!bVar6);
        if ((short)(uVar3 - 1) == 0) {
          uVar4 = (**(code **)(*(long *)this + 0x20))(this);
        }
      }
      lVar5 = lVar5 + 8;
    } while (lVar5 != (ulong)(uVar2 - 1) * 8 + 8);
  }
  *(undefined4 *)(param_1 + 0x48) = 0;
  return uVar4;
}

