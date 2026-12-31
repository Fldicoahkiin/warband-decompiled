// hkpProjectileGun::clearProjectiles()  Linux 0x132a910

/* hkpProjectileGun::clearProjectiles() */

ulong __thiscall hkpProjectileGun::clearProjectiles(hkpProjectileGun *this)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  hkpGunProjectile *this_00;
  ulong uVar4;
  long lVar5;
  bool bVar6;
  
  uVar2 = *(uint *)(this + 0x48);
  uVar4 = (ulong)uVar2;
  if (0 < (int)uVar2) {
    lVar5 = 0;
    do {
      this_00 = *(hkpGunProjectile **)(*(long *)(this + 0x40) + lVar5);
      uVar4 = hkpGunProjectile::destroy(this_00);
      if (*(short *)(this_00 + 10) != 0) {
        do {
          uVar3 = *(uint *)(this_00 + 8);
          LOCK();
          uVar1 = *(uint *)(this_00 + 8);
          bVar6 = uVar3 == uVar1;
          if (bVar6) {
            *(uint *)(this_00 + 8) = uVar3 - 1 & 0xffff | uVar3 & 0xffff0000;
            uVar1 = uVar3;
          }
          uVar4 = (ulong)uVar1;
          UNLOCK();
        } while (!bVar6);
        if ((short)(uVar3 - 1) == 0) {
          uVar4 = (**(code **)(*(long *)this_00 + 0x20))(this_00);
        }
      }
      lVar5 = lVar5 + 8;
    } while (lVar5 != (ulong)(uVar2 - 1) * 8 + 8);
  }
  *(undefined4 *)(this + 0x48) = 0;
  return uVar4;
}

