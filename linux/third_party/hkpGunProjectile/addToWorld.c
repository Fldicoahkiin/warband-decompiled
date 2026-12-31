// hkpGunProjectile::addToWorld(hkpWorld*)  Linux 0x132a470

/* hkpGunProjectile::addToWorld(hkpWorld*) */

void __thiscall hkpGunProjectile::addToWorld(hkpGunProjectile *this,hkpWorld *param_1)

{
  if (((byte)this[0x18] & 4) != 0) {
    hkpEntity::addContactListener(*(hkpEntity **)(this + 0x20),(hkpContactListener *)(this + 0x10));
  }
  hkpWorld::addEntity(param_1,*(undefined8 *)(this + 0x20),1);
  return;
}

