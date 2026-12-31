// hkpGunProjectile::~hkpGunProjectile()  Linux 0x132a570

/* hkpGunProjectile::~hkpGunProjectile() */

void __thiscall hkpGunProjectile::~hkpGunProjectile(hkpGunProjectile *this)

{
  *(undefined ***)(this + 0x10) = &PTR_contactPointCallback_019d18c8;
  *(undefined ***)this = &PTR__hkpGunProjectile_019d1870;
  _destroyBody(this);
  *(undefined ***)(this + 0x10) = &PTR_contactPointCallback_019c8910;
  *(undefined ***)this = &PTR__hkBaseObject_0196b1b0;
  return;
}

