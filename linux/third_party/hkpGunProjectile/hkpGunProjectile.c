// hkpGunProjectile::hkpGunProjectile(hkpProjectileGun*, hkpRigidBody*)  Linux 0x132a3f0

/* hkpGunProjectile::hkpGunProjectile(hkpProjectileGun*, hkpRigidBody*) */

uint __thiscall
hkpGunProjectile::hkpGunProjectile
          (hkpGunProjectile *this,hkpProjectileGun *param_1,hkpRigidBody *param_2)

{
  uint uVar1;
  uint uVar2;
  bool bVar3;
  
  *(hkpProjectileGun **)(this + 0x30) = param_1;
  *(undefined4 *)(this + 8) = 0xffff0001;
  this[0x18] = (hkpGunProjectile)0x0;
  *(hkpRigidBody **)(this + 0x20) = param_2;
  uVar2 = 0x19d18c8;
  *(undefined4 *)(this + 0x28) = 0;
  *(undefined ***)this = &PTR__hkpGunProjectile_019d1870;
  *(undefined ***)(this + 0x10) = &PTR_contactPointCallback_019d18c8;
  if (*(short *)(param_2 + 10) != 0) {
    do {
      uVar1 = *(uint *)(param_2 + 8);
      LOCK();
      uVar2 = *(uint *)(param_2 + 8);
      bVar3 = uVar1 == uVar2;
      if (bVar3) {
        *(uint *)(param_2 + 8) = uVar1 + 1 & 0xffff | uVar1 & 0xffff0000;
        uVar2 = uVar1;
      }
      UNLOCK();
    } while (!bVar3);
  }
  return uVar2;
}

