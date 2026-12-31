// hkpVehicleDefaultVelocityDamper::applyVelocityDamping(float, hkpVehicleInstance&)  macOS 0x100031220

void FUN_100031220(float param_1,long param_2,long param_3)

{
  long lVar1;
  float fVar2;
  float local_18;
  float fStack_14;
  float fStack_10;
  float fStack_c;
  
  lVar1 = *(long *)(param_3 + 0x30);
  local_18 = *(float *)(lVar1 + 0x240);
  fStack_14 = *(float *)(lVar1 + 0x244);
  fStack_10 = *(float *)(lVar1 + 0x248);
  if (fStack_10 * fStack_10 + fStack_14 * fStack_14 + local_18 * local_18 <=
      *(float *)(param_2 + 0x14) * *(float *)(param_2 + 0x14)) {
    fVar2 = *(float *)(param_2 + 0xc);
  }
  else {
    fVar2 = *(float *)(param_2 + 0x10);
  }
  fVar2 = 1.0 - param_1 * fVar2;
  fStack_c = 0.0;
  if (0.0 <= fVar2) {
    fStack_c = fVar2;
  }
  local_18 = local_18 * fStack_c;
  fStack_14 = fStack_14 * fStack_c;
  fStack_10 = fStack_10 * fStack_c;
  fStack_c = *(float *)(lVar1 + 0x24c) * fStack_c;
  FUN_1007c2f90(lVar1);
  (**(code **)(*(long *)(lVar1 + 0x150) + 0xa8))(lVar1 + 0x150,&local_18);
  return;
}

