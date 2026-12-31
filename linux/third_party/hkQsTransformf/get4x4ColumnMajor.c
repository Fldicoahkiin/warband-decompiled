// hkQsTransformf::get4x4ColumnMajor(float*) const  Linux 0x138d000

/* hkQsTransformf::get4x4ColumnMajor(float*) const */

void __thiscall hkQsTransformf::get4x4ColumnMajor(hkQsTransformf *this,float *param_1)

{
  hkRotationf ahStack_e8 [48];
  float local_b8;
  float fStack_b4;
  float fStack_b0;
  float fStack_ac;
  float local_a8;
  float fStack_a4;
  float fStack_a0;
  float fStack_9c;
  float local_98;
  float fStack_94;
  float fStack_90;
  float fStack_8c;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  undefined8 uStack_20;
  
  hkRotationf::set(ahStack_e8,(hkQuaternionf *)(this + 0x10));
  local_98 = *(float *)(this + 0x20);
  fStack_94 = *(float *)(this + 0x24);
  fStack_90 = *(float *)(this + 0x28);
  fStack_8c = *(float *)(this + 0x2c);
  local_b8 = local_98 * (float)0x3f800000;
  fStack_b4 = fStack_94 * (float)0;
  fStack_b0 = fStack_90 * (float)0;
  fStack_ac = fStack_8c * (float)0;
  local_a8 = local_98 * (float)0;
  fStack_a4 = fStack_94 * (float)0x3f800000;
  fStack_a0 = fStack_90 * (float)0;
  fStack_9c = fStack_8c * (float)0;
  local_98 = local_98 * (float)0;
  fStack_94 = fStack_94 * (float)0;
  fStack_90 = fStack_90 * (float)0x3f800000;
  fStack_8c = fStack_8c * (float)0;
  hkMatrix3f::setMul((hkMatrix3f *)&local_88,(hkMatrix3f *)ahStack_e8,(hkMatrix3f *)&local_b8);
  local_58 = local_88;
  uStack_50 = uStack_80;
  local_48 = local_78;
  uStack_40 = uStack_70;
  local_38 = local_68;
  uStack_30 = uStack_60;
  local_28 = *(undefined8 *)this;
  uStack_20 = *(undefined8 *)(this + 8);
  hkTransformf::get4x4ColumnMajor((hkTransformf *)&local_58,param_1);
  return;
}

