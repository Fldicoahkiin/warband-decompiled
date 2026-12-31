// hkpGunProjectile::update(float)  Linux 0x132a610

/* hkpGunProjectile::update(float) */

void __thiscall hkpGunProjectile::update(hkpGunProjectile *this,float param_1)

{
  if (((byte)this[0x18] & 1) == 0) {
    *(float *)(this + 0x28) = *(float *)(this + 0x28) + param_1;
                    /* WARNING: Could not recover jumptable at 0x0132a635. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*(long *)this + 0x38))();
    return;
  }
  return;
}

