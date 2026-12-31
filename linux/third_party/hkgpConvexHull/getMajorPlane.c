// hkgpConvexHull::getMajorPlane() const  Linux 0x13bfa40

/* hkgpConvexHull::getMajorPlane() const */

void __thiscall hkgpConvexHull::getMajorPlane(hkgpConvexHull *this)

{
  undefined4 uVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  float local_58;
  float fStack_54;
  float fStack_50;
  hkTransformf local_48 [64];
  
  if (*(char *)(*(long *)(this + 0x10) + 0x1ec) == '\0') {
    FUN_013bf4e0(*(long *)(this + 0x10) + 0x1e8);
  }
  uVar1 = getLocalInertia(this,local_48,(hkVector4f *)&local_58);
  fVar2 = ABS(local_58);
  fVar3 = ABS(fStack_54);
  fVar4 = ABS(fStack_50);
  auVar6._0_8_ = CONCAT44(local_58,local_58) & 0x7fffffff7fffffff;
  auVar6._8_4_ = fVar2;
  auVar6._12_4_ = fVar2;
  auVar7._0_8_ = CONCAT44(fStack_54,fStack_54) & 0x7fffffff7fffffff;
  auVar7._8_4_ = fVar3;
  auVar7._12_4_ = fVar3;
  auVar8 = minps(auVar7,auVar6);
  auVar5._0_8_ = CONCAT44(fStack_50,fStack_50) & 0x7fffffff7fffffff;
  auVar5._8_4_ = fVar4;
  auVar5._12_4_ = fVar4;
  auVar6 = minps(auVar5,auVar8);
  auVar8._4_4_ = -(uint)(fVar3 <= auVar6._4_4_);
  auVar8._0_4_ = -(uint)(fVar2 <= auVar6._0_4_);
  auVar8._8_4_ = -(uint)(fVar4 <= auVar6._8_4_);
  auVar8._12_4_ = 0;
  movmskps(uVar1,auVar8);
  return;
}

