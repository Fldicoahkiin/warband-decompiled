// hkpProjectileGun::addProjectile(hkpGunProjectile*)  Linux 0x132ab70

/* hkpProjectileGun::addProjectile(hkpGunProjectile*) */

void __thiscall hkpProjectileGun::addProjectile(hkpProjectileGun *this,hkpGunProjectile *param_1)

{
  uint uVar1;
  bool bVar2;
  
  if (*(short *)(param_1 + 10) != 0) {
    do {
      uVar1 = *(uint *)(param_1 + 8);
      LOCK();
      bVar2 = uVar1 == *(uint *)(param_1 + 8);
      if (bVar2) {
        *(uint *)(param_1 + 8) = uVar1 + 1 & 0xffff | uVar1 & 0xffff0000;
      }
      UNLOCK();
    } while (!bVar2);
  }
  uVar1 = *(uint *)(this + 0x48);
  if (uVar1 == (*(uint *)(this + 0x4c) & 0x3fffffff)) {
    hkArrayUtil::_reserveMore((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,this + 0x40,8)
    ;
    uVar1 = *(uint *)(this + 0x48);
  }
  *(hkpGunProjectile **)(*(long *)(this + 0x40) + (long)(int)uVar1 * 8) = param_1;
  *(int *)(this + 0x48) = *(int *)(this + 0x48) + 1;
  hkpGunProjectile::addToWorld(param_1,*(hkpWorld **)(this + 0x50));
  return;
}

