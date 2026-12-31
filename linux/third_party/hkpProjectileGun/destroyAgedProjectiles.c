// hkpProjectileGun::destroyAgedProjectiles(float)  Linux 0x132a9c0

/* hkpProjectileGun::destroyAgedProjectiles(float) */

void __thiscall hkpProjectileGun::destroyAgedProjectiles(hkpProjectileGun *this,float param_1)

{
  undefined8 *puVar1;
  long lVar2;
  long lVar3;
  
  if (0 < *(int *)(this + 0x48)) {
    lVar3 = 0;
    lVar2 = (ulong)(*(int *)(this + 0x48) - 1) * 8 + 8;
    do {
      while (puVar1 = (undefined8 *)(*(long *)(this + 0x40) + lVar3),
            param_1 < *(float *)((hkpGunProjectile *)*puVar1 + 0x28)) {
        lVar3 = lVar3 + 8;
        hkpGunProjectile::destroy((hkpGunProjectile *)*puVar1);
        if (lVar3 == lVar2) {
          return;
        }
      }
      lVar3 = lVar3 + 8;
    } while (lVar3 != lVar2);
  }
  return;
}

