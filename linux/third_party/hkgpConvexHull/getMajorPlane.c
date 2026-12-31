// hkgpConvexHull::getMajorPlane() const  Linux 0x13bfa40

/* hkgpConvexHull::getMajorPlane() const */

float __thiscall hkgpConvexHull::getMajorPlane(hkgpConvexHull *this)

{
  undefined4 uVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  float local_58;
  float fStack_54;
  float fStack_50;
  hkTransformf local_48 [64];
  
  if (*(char *)(*(long *)(this + 0x10) + 0x1ec) == '\0') {
    FUN_013bf4e0(*(long *)(this + 0x10) + 0x1e8);
  }
  uVar1 = getLocalInertia(this,local_48,(hkVector4f *)&local_58);
  fVar3 = ABS(local_58);
  fVar4 = ABS(fStack_54);
  fVar5 = ABS(fStack_50);
  auVar7._0_8_ = CONCAT44(local_58,local_58) & 0x7fffffff7fffffff;
  auVar7._8_4_ = fVar3;
  auVar7._12_4_ = fVar3;
  auVar8._0_8_ = CONCAT44(fStack_54,fStack_54) & 0x7fffffff7fffffff;
  auVar8._8_4_ = fVar4;
  auVar8._12_4_ = fVar4;
  auVar9 = minps(auVar8,auVar7);
  auVar6._0_8_ = CONCAT44(fStack_50,fStack_50) & 0x7fffffff7fffffff;
  auVar6._8_4_ = fVar5;
  auVar6._12_4_ = fVar5;
  auVar7 = minps(auVar6,auVar9);
  auVar9._4_4_ = -(uint)(fVar4 <= auVar7._4_4_);
  auVar9._0_4_ = -(uint)(fVar3 <= auVar7._0_4_);
  auVar9._8_4_ = -(uint)(fVar5 <= auVar7._8_4_);
  auVar9._12_4_ = 0;
  iVar2 = movmskps(uVar1,auVar9);
  return *(float *)(local_48 + (ulong)(byte)hkVector4Comparison_maskToFirstIndex[iVar2] * 0x10);
}

