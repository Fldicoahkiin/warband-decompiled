// hkpConvexTranslateShape::castRayWithCollector(hkpShapeRayCastInput const&, hkpCdBody const&, hkpRayHitCollector&) const  Linux 0x1203ed0

/* hkpConvexTranslateShape::castRayWithCollector(hkpShapeRayCastInput const&, hkpCdBody const&,
   hkpRayHitCollector&) const */

void __thiscall
hkpConvexTranslateShape::castRayWithCollector
          (hkpConvexTranslateShape *this,hkpShapeRayCastInput *param_1,hkpCdBody *param_2,
          hkpRayHitCollector *param_3)

{
  long *local_108;
  undefined4 local_100;
  hkTransformf *local_f8;
  hkpCdBody *local_f0;
  float local_e8;
  float fStack_e4;
  float fStack_e0;
  float fStack_dc;
  float local_d8;
  float fStack_d4;
  float fStack_d0;
  float fStack_cc;
  undefined8 local_c8;
  undefined8 local_c0;
  undefined8 local_b8;
  undefined8 local_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 uStack_80;
  float local_78;
  float fStack_74;
  float fStack_70;
  float fStack_6c;
  hkTransformf local_68 [72];
  
  local_c8 = *(undefined8 *)(param_1 + 0x20);
  local_78 = *(float *)(this + 0x40);
  fStack_74 = *(float *)(this + 0x44);
  fStack_70 = *(float *)(this + 0x48);
  fStack_6c = *(float *)(this + 0x4c);
  local_c0 = *(undefined8 *)(param_1 + 0x28);
  local_e8 = *(float *)param_1 - local_78;
  fStack_e4 = *(float *)(param_1 + 4) - fStack_74;
  fStack_e0 = *(float *)(param_1 + 8) - fStack_70;
  fStack_dc = *(float *)(param_1 + 0xc) - fStack_6c;
  local_b8 = *(undefined8 *)(param_1 + 0x30);
  local_d8 = *(float *)(param_1 + 0x10) - local_78;
  fStack_d4 = *(float *)(param_1 + 0x14) - fStack_74;
  fStack_d0 = *(float *)(param_1 + 0x18) - fStack_70;
  fStack_cc = *(float *)(param_1 + 0x1c) - fStack_6c;
  local_b0 = *(undefined8 *)(param_1 + 0x38);
  local_a8 = 0x3f800000;
  uStack_a0 = 0;
  local_98 = 0x3f80000000000000;
  uStack_90 = 0;
  local_88 = 0;
  uStack_80 = 0x3f800000;
  hkTransformf::setMul(local_68,*(hkTransformf **)(param_2 + 0x10),(hkTransformf *)&local_a8);
  local_108 = *(long **)(this + 0x28);
  local_100 = 0;
  local_f8 = local_68;
  local_f0 = param_2;
  (**(code **)(*local_108 + 0x40))(local_108,&local_e8,&local_108,param_3);
  return;
}

