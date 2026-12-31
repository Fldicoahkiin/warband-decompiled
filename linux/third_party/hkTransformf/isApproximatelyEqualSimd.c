// hkTransformf::isApproximatelyEqualSimd(hkTransformf const&, hkSimdFloat32 const&) const  Linux 0x1103930

/* hkTransformf::isApproximatelyEqualSimd(hkTransformf const&, hkSimdFloat32 const&) const */

bool __thiscall
hkTransformf::isApproximatelyEqualSimd
          (hkTransformf *this,hkTransformf *param_1,hkSimdFloat32 *param_2)

{
  undefined4 in_EAX;
  uint uVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  
  auVar2._0_8_ = CONCAT44(*(float *)(param_1 + 0x14) - *(float *)(this + 0x14),
                          *(float *)(param_1 + 0x10) - *(float *)(this + 0x10)) & 0x7fffffff7fffffff
  ;
  auVar2._8_4_ = ABS(*(float *)(param_1 + 0x18) - *(float *)(this + 0x18));
  auVar2._12_4_ = ABS(*(float *)(param_1 + 0x1c) - *(float *)(this + 0x1c));
  auVar5._0_8_ = CONCAT44(*(float *)(param_1 + 0x34) - *(float *)(this + 0x34),
                          *(float *)(param_1 + 0x30) - *(float *)(this + 0x30)) & 0x7fffffff7fffffff
  ;
  auVar5._8_4_ = ABS(*(float *)(param_1 + 0x38) - *(float *)(this + 0x38));
  auVar5._12_4_ = ABS(*(float *)(param_1 + 0x3c) - *(float *)(this + 0x3c));
  auVar3._8_4_ = ABS(*(float *)(param_1 + 8) - *(float *)(this + 8));
  auVar3._0_8_ = CONCAT44(*(float *)(param_1 + 4) - *(float *)(this + 4),
                          *(float *)param_1 - *(float *)this) & 0x7fffffff7fffffff;
  auVar3._12_4_ = ABS(*(float *)(param_1 + 0xc) - *(float *)(this + 0xc));
  auVar3 = maxps(auVar2,auVar3);
  auVar6._8_4_ = ABS(*(float *)(param_1 + 0x28) - *(float *)(this + 0x28));
  auVar6._0_8_ = CONCAT44(*(float *)(param_1 + 0x24) - *(float *)(this + 0x24),
                          *(float *)(param_1 + 0x20) - *(float *)(this + 0x20)) & 0x7fffffff7fffffff
  ;
  auVar6._12_4_ = ABS(*(float *)(param_1 + 0x2c) - *(float *)(this + 0x2c));
  auVar6 = maxps(auVar5,auVar6);
  auVar6 = maxps(auVar3,auVar6);
  auVar4._4_4_ = -(uint)(auVar6._4_4_ <= *(float *)(param_2 + 4));
  auVar4._0_4_ = -(uint)(auVar6._0_4_ <= *(float *)param_2);
  auVar4._8_4_ = -(uint)(auVar6._8_4_ <= *(float *)(param_2 + 8));
  auVar4._12_4_ = -(uint)(auVar6._12_4_ <= *(float *)(param_2 + 0xc));
  uVar1 = movmskps(in_EAX,auVar4);
  return (uVar1 & 7) == 7;
}

