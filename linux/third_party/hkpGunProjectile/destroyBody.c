// hkpGunProjectile::_destroyBody()  Linux 0x132a4f0

/* hkpGunProjectile::_destroyBody() */

void __thiscall hkpGunProjectile::_destroyBody(hkpGunProjectile *this)

{
  uint uVar1;
  long *plVar2;
  bool bVar3;
  
  plVar2 = *(long **)(this + 0x20);
  if (plVar2 != (long *)0x0) {
    if (plVar2[2] != 0) {
      removeFromWorld(this);
      plVar2 = *(long **)(this + 0x20);
    }
    if (*(short *)((long)plVar2 + 10) != 0) {
      do {
        uVar1 = *(uint *)(plVar2 + 1);
        LOCK();
        bVar3 = uVar1 == *(uint *)(plVar2 + 1);
        if (bVar3) {
          *(uint *)(plVar2 + 1) = uVar1 - 1 & 0xffff | uVar1 & 0xffff0000;
        }
        UNLOCK();
      } while (!bVar3);
      if ((short)(uVar1 - 1) == 0) {
        (**(code **)(*plVar2 + 0x20))();
        *(undefined8 *)(this + 0x20) = 0;
        return;
      }
    }
    *(undefined8 *)(this + 0x20) = 0;
  }
  return;
}

