// hkpProjectileGun::stepGun(float, hkpWorld*, hkpRigidBody const*, hkTransformf const&, bool, bool)  Linux 0x132a390

/* hkpProjectileGun::stepGun(float, hkpWorld*, hkpRigidBody const*, hkTransformf const&, bool, bool)
    */

void hkpProjectileGun::stepGun
               (float param_1,hkpWorld *param_2,hkpRigidBody *param_3,hkTransformf *param_4,
               bool param_5,bool param_6)

{
  if (0.0 < *(float *)(param_2 + 0x38)) {
    *(float *)(param_2 + 0x38) = *(float *)(param_2 + 0x38) - param_1;
  }
                    /* WARNING: Could not recover jumptable at 0x0132a3b6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(long *)param_2 + 0x60))();
  return;
}

