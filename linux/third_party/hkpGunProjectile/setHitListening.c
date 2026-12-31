// hkpGunProjectile::setHitListening(bool)  Linux 0x132a640

/* hkpGunProjectile::setHitListening(bool) */

void __thiscall hkpGunProjectile::setHitListening(hkpGunProjectile *this,bool param_1)

{
  hkpEntity *this_00;
  hkpGunProjectile hVar1;
  
  hVar1 = this[0x18];
  if (param_1 != (bool)((byte)hVar1 >> 2 & 1)) {
    this_00 = *(hkpEntity **)(this + 0x20);
    if ((this_00 == (hkpEntity *)0x0) || (*(long *)(this_00 + 0x10) == 0)) {
      if (!param_1) goto LAB_0132a68d;
    }
    else {
      if (!param_1) {
        hkpEntity::removeContactListener(this_00,(hkpContactListener *)(this + 0x10));
        hVar1 = this[0x18];
LAB_0132a68d:
        this[0x18] = (hkpGunProjectile)((byte)hVar1 & 0xfb);
        return;
      }
      hkpEntity::addContactListener(this_00,(hkpContactListener *)(this + 0x10));
      hVar1 = this[0x18];
    }
    this[0x18] = (hkpGunProjectile)((byte)hVar1 | 4);
  }
  return;
}

