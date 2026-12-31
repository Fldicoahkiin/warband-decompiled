// hkpGravityGun::gravityGunPush(hkTransformf const&, hkpRigidBody const*, hkpWorld const*)  Linux 0x1325dd0

/* hkpGravityGun::gravityGunPush(hkTransformf const&, hkpRigidBody const*, hkpWorld const*) */

void __thiscall
hkpGravityGun::gravityGunPush
          (hkpGravityGun *this,hkTransformf *param_1,hkpRigidBody *param_2,hkpWorld *param_3)

{
  float fVar1;
  hkpEntity *phVar2;
  float local_28;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  
  if (*(int *)(this + 0x38) == 0) {
    phVar2 = (hkpEntity *)pickBody(this,param_1,param_2,param_3);
    if (phVar2 != (hkpEntity *)0x0) {
      fStack_1c = *(float *)(this + 0x4c);
      local_28 = fStack_1c * *(float *)param_1;
      fStack_24 = fStack_1c * *(float *)(param_1 + 4);
      fStack_20 = fStack_1c * *(float *)(param_1 + 8);
      fStack_1c = fStack_1c * *(float *)(param_1 + 0xc);
      hkpEntity::activate(phVar2);
      (**(code **)(*(long *)(phVar2 + 0x150) + 0xc0))(phVar2 + 0x150,&local_28);
    }
  }
  else {
    phVar2 = (hkpEntity *)dropObject(this,0);
    fVar1 = *(float *)(this + 0x50);
    local_28 = fVar1 * *(float *)param_1 + 0.0 + *(float *)(param_2 + 0x230);
    fStack_24 = fVar1 * *(float *)(param_1 + 4) + 0.5 + *(float *)(param_2 + 0x234);
    fStack_20 = fVar1 * *(float *)(param_1 + 8) + 0.0 + *(float *)(param_2 + 0x238);
    fStack_1c = fVar1 * *(float *)(param_1 + 0xc) + 0.0 + *(float *)(param_2 + 0x23c);
    hkpEntity::activate(phVar2);
    (**(code **)(*(long *)(phVar2 + 0x150) + 0xa0))(phVar2 + 0x150,&local_28);
    phVar2[0x4a] = (hkpEntity)0x6;
  }
  return;
}

