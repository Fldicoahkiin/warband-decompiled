// hkpGravityGun::gravityGunPull(hkTransformf const&, hkpRigidBody const*, hkpWorld const*)  Linux 0x1325d20

/* hkpGravityGun::gravityGunPull(hkTransformf const&, hkpRigidBody const*, hkpWorld const*) */

void __thiscall
hkpGravityGun::gravityGunPull
          (hkpGravityGun *this,hkTransformf *param_1,hkpRigidBody *param_2,hkpWorld *param_3)

{
  float fVar1;
  hkpEntity *this_00;
  float local_28;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  
  this_00 = (hkpEntity *)pickBody(this,param_1,param_2,param_3);
  if (this_00 != (hkpEntity *)0x0) {
    if ((*(float *)(this_00 + 0x22c) * *(float *)(this + 0x44) < 1.0) ||
       (*(int *)(this + 0x40) <= *(int *)(this + 0x38))) {
      fVar1 = *(float *)(this + 0x4c);
      local_28 = (0.0 - fVar1) * *(float *)param_1;
      fStack_24 = (0.0 - fVar1) * *(float *)(param_1 + 4);
      fStack_20 = (0.0 - fVar1) * *(float *)(param_1 + 8);
      fStack_1c = (0.0 - fVar1) * *(float *)(param_1 + 0xc);
      hkpEntity::activate(this_00);
      (**(code **)(*(long *)(this_00 + 0x150) + 0xc0))(this_00 + 0x150,&local_28);
    }
    else {
      takeObject(this,(hkpRigidBody *)this_00);
    }
  }
  return;
}

