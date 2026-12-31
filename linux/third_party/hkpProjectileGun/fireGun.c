// hkpProjectileGun::fireGun(hkpWorld*, hkTransformf const&)  Linux 0x132a3c0

/* hkpProjectileGun::fireGun(hkpWorld*, hkTransformf const&) */

void hkpProjectileGun::fireGun(hkpWorld *param_1,hkTransformf *param_2)

{
  if (0.0 < *(float *)(param_1 + 0x38)) {
    return;
  }
  *(undefined4 *)(param_1 + 0x38) = *(undefined4 *)(param_1 + 0x34);
                    /* WARNING: Could not recover jumptable at 0x0132a3e1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(long *)param_1 + 0x58))();
  return;
}

