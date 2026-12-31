// hkpVehicleDefaultVelocityDamper::applyVelocityDamping(float, hkpVehicleInstance&)  Linux 0x1339430

/* hkpVehicleDefaultVelocityDamper::applyVelocityDamping(float, hkpVehicleInstance&) */

void __thiscall
hkpVehicleDefaultVelocityDamper::applyVelocityDamping
          (hkpVehicleDefaultVelocityDamper *this,float param_1,hkpVehicleInstance *param_2)

{
  hkpEntity *this_00;
  float fVar1;
  float local_18;
  float fStack_14;
  float fStack_10;
  float fStack_c;
  
  this_00 = *(hkpEntity **)(param_2 + 0x30);
  local_18 = *(float *)(this_00 + 0x240);
  fStack_14 = *(float *)(this_00 + 0x244);
  fStack_10 = *(float *)(this_00 + 0x248);
  if (*(float *)(this + 0x14) * *(float *)(this + 0x14) <
      fStack_10 * fStack_10 + fStack_14 * fStack_14 + local_18 * local_18) {
    fVar1 = *(float *)(this + 0x10);
  }
  else {
    fVar1 = *(float *)(this + 0xc);
  }
  fVar1 = 1.0 - param_1 * fVar1;
  fStack_c = 0.0;
  if (0.0 <= fVar1) {
    fStack_c = fVar1;
  }
  local_18 = fStack_c * local_18;
  fStack_14 = fStack_c * fStack_14;
  fStack_10 = fStack_c * fStack_10;
  fStack_c = fStack_c * *(float *)(this_00 + 0x24c);
  hkpEntity::activate(this_00);
  (**(code **)(*(long *)(this_00 + 0x150) + 0xa8))(this_00 + 0x150,&local_18);
  return;
}

