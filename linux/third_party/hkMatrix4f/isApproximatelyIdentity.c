// hkMatrix4f::isApproximatelyIdentity(hkSimdFloat32 const&) const  Linux 0x13eaf00

/* hkMatrix4f::isApproximatelyIdentity(hkSimdFloat32 const&) const */

bool __thiscall hkMatrix4f::isApproximatelyIdentity(hkMatrix4f *this,hkSimdFloat32 *param_1)

{
  int iVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  
  auVar2._0_8_ = CONCAT44(*(float *)(this + 0x14) - (float)0x3f800000,
                          *(float *)(this + 0x10) - (float)0) & 0x7fffffff7fffffff;
  auVar2._8_4_ = ABS(*(float *)(this + 0x18) - (float)0);
  auVar2._12_4_ = ABS(*(float *)(this + 0x1c) - (float)0);
  auVar5._0_8_ = CONCAT44(*(float *)(this + 0x34) - (float)0,*(float *)(this + 0x30) - (float)0) &
                 0x7fffffff7fffffff;
  auVar5._8_4_ = ABS(*(float *)(this + 0x38) - (float)0);
  auVar5._12_4_ = ABS(*(float *)(this + 0x3c) - (float)0x3f800000);
  auVar3._8_4_ = ABS(*(float *)(this + 8) - (float)0);
  auVar3._0_8_ = CONCAT44(*(float *)(this + 4) - (float)0,*(float *)this - (float)0x3f800000) &
                 0x7fffffff7fffffff;
  auVar3._12_4_ = ABS(*(float *)(this + 0xc) - (float)0);
  auVar3 = maxps(auVar2,auVar3);
  auVar6._8_4_ = ABS(*(float *)(this + 0x28) - (float)0x3f800000);
  auVar6._0_8_ = CONCAT44(*(float *)(this + 0x24) - (float)0,*(float *)(this + 0x20) - (float)0) &
                 0x7fffffff7fffffff;
  auVar6._12_4_ = ABS(*(float *)(this + 0x2c) - (float)0);
  auVar6 = maxps(auVar5,auVar6);
  auVar6 = maxps(auVar3,auVar6);
  auVar4._4_4_ = -(uint)(auVar6._4_4_ <= *(float *)(param_1 + 4));
  auVar4._0_4_ = -(uint)(auVar6._0_4_ <= *(float *)param_1);
  auVar4._8_4_ = -(uint)(auVar6._8_4_ <= *(float *)(param_1 + 8));
  auVar4._12_4_ = -(uint)(auVar6._12_4_ <= *(float *)(param_1 + 0xc));
  iVar1 = movmskps(0x1444950,auVar4);
  return iVar1 == 0xf;
}

