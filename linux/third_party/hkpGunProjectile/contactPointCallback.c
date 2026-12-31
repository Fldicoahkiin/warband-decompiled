// hkpGunProjectile::contactPointCallback(hkpContactPointEvent const&)  Linux 0x132ac60

/* hkpGunProjectile::contactPointCallback(hkpContactPointEvent const&) */

void hkpGunProjectile::contactPointCallback(hkpContactPointEvent *param_1)

{
                    /* WARNING: Could not recover jumptable at 0x0132ac67. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(long *)param_1 + 0x30))();
  return;
}

