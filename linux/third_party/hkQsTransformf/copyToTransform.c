// hkQsTransformf::copyToTransform(hkTransformf&) const  Linux 0x138d170

/* hkQsTransformf::copyToTransform(hkTransformf&) const */

void __thiscall hkQsTransformf::copyToTransform(hkQsTransformf *this,hkTransformf *param_1)

{
  hkRotationf ahStack_e8 [48];
  float fStack_b8;
  float fStack_b4;
  float fStack_b0;
  float fStack_ac;
  float fStack_a8;
  float fStack_a4;
  float fStack_a0;
  float fStack_9c;
  float fStack_98;
  float fStack_94;
  float fStack_90;
  float fStack_8c;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined8 uStack_30;
  undefined8 uStack_28;
  undefined8 uStack_20;
  
  hkRotationf::set(ahStack_e8,(hkQuaternionf *)(this + 0x10));
  fStack_98 = *(float *)(this + 0x20);
  fStack_94 = *(float *)(this + 0x24);
  fStack_90 = *(float *)(this + 0x28);
  fStack_8c = *(float *)(this + 0x2c);
  fStack_b8 = fStack_98 * (float)0x3f800000;
  fStack_b4 = fStack_94 * (float)0;
  fStack_b0 = fStack_90 * (float)0;
  fStack_ac = fStack_8c * (float)0;
  fStack_a8 = fStack_98 * (float)0;
  fStack_a4 = fStack_94 * (float)0x3f800000;
  fStack_a0 = fStack_90 * (float)0;
  fStack_9c = fStack_8c * (float)0;
  fStack_98 = fStack_98 * (float)0;
  fStack_94 = fStack_94 * (float)0;
  fStack_90 = fStack_90 * (float)0x3f800000;
  fStack_8c = fStack_8c * (float)0;
  hkMatrix3f::setMul((hkMatrix3f *)&uStack_88,(hkMatrix3f *)ahStack_e8,(hkMatrix3f *)&fStack_b8);
  uStack_58 = uStack_88;
  uStack_50 = uStack_80;
  uStack_48 = uStack_78;
  uStack_40 = uStack_70;
  uStack_38 = uStack_68;
  uStack_30 = uStack_60;
  uStack_28 = *(undefined8 *)this;
  uStack_20 = *(undefined8 *)(this + 8);
  hkTransformf::get4x4ColumnMajor((hkTransformf *)&uStack_58,(float *)param_1);
  return;
}

