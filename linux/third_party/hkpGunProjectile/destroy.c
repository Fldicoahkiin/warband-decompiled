// hkpGunProjectile::destroy()  Linux 0x132a450

/* hkpGunProjectile::destroy() */

void __thiscall hkpGunProjectile::destroy(hkpGunProjectile *this)

{
  if (((byte)this[0x18] & 1) == 0) {
    (**(code **)(*(long *)this + 0x28))();
    this[0x18] = (hkpGunProjectile)((byte)this[0x18] | 1);
    return;
  }
  return;
}

