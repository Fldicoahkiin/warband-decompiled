// hkpProjectileGun::updateProjectiles(float)  Linux 0x132aa20

/* hkpProjectileGun::updateProjectiles(float) */

void __thiscall hkpProjectileGun::updateProjectiles(hkpProjectileGun *this,float param_1)

{
  undefined8 *puVar1;
  int iVar2;
  long lVar3;
  
  iVar2 = *(int *)(this + 0x48);
  if (0 < iVar2) {
    lVar3 = 0;
    do {
      puVar1 = (undefined8 *)(*(long *)(this + 0x40) + lVar3);
      lVar3 = lVar3 + 8;
      hkpGunProjectile::update((hkpGunProjectile *)*puVar1,param_1);
    } while (lVar3 != (ulong)(iVar2 - 1) * 8 + 8);
  }
  return;
}

