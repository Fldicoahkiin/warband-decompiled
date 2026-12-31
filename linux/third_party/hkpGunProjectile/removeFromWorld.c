// hkpGunProjectile::removeFromWorld()  Linux 0x132a4c0

/* hkpGunProjectile::removeFromWorld() */

void __thiscall hkpGunProjectile::removeFromWorld(hkpGunProjectile *this)

{
  hkpEntity *phVar1;
  
  phVar1 = *(hkpEntity **)(this + 0x20);
  if (phVar1 != (hkpEntity *)0x0) {
    hkpWorld::removeEntity(*(hkpWorld **)(phVar1 + 0x10),phVar1);
    if (((byte)this[0x18] & 4) != 0) {
      hkpEntity::removeContactListener
                (*(hkpEntity **)(this + 0x20),(hkpContactListener *)(this + 0x10));
      return;
    }
  }
  return;
}

