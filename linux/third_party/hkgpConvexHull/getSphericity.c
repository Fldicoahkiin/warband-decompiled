// hkgpConvexHull::getSphericity() const  Linux 0x13bfb30

/* hkgpConvexHull::getSphericity() const */

undefined8 __thiscall hkgpConvexHull::getSphericity(hkgpConvexHull *this)

{
  undefined8 uVar1;
  undefined1 auVar2 [16];
  float fVar3;
  undefined4 extraout_XMM0_Dc;
  undefined4 extraout_XMM0_Dd;
  undefined1 auVar4 [16];
  
  fVar3 = (float)getVolume(this);
  fVar3 = cbrtf(fVar3);
  fVar3 = fVar3 * fVar3;
  uVar1 = getSurfaceArea(this);
  auVar2._4_4_ = fVar3 * 4.8359756;
  auVar2._0_4_ = fVar3 * 4.8359756;
  auVar2._8_4_ = fVar3 * 4.8359756;
  auVar2._12_4_ = fVar3 * 4.8359756;
  auVar4._8_4_ = extraout_XMM0_Dc;
  auVar4._0_8_ = uVar1;
  auVar4._12_4_ = extraout_XMM0_Dd;
  auVar4 = divps(auVar2,auVar4);
  return auVar4._0_8_;
}

