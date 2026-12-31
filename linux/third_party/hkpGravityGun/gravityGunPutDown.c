// hkpGravityGun::gravityGunPutDown(hkTransformf const&, hkpRigidBody const*, hkpWorld const*)  Linux 0x1325ec0

/* hkpGravityGun::gravityGunPutDown(hkTransformf const&, hkpRigidBody const*, hkpWorld const*) */

void hkpGravityGun::gravityGunPutDown(hkTransformf *param_1,hkpRigidBody *param_2,hkpWorld *param_3)

{
  if (*(int *)(param_1 + 0x38) == 0) {
    return;
  }
  dropObject((hkpGravityGun *)param_1,0);
  return;
}

