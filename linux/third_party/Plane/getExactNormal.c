// hkcdPlanarGeometryPrimitives::Plane::getExactNormal(hkInt64Vector4&) const  Linux 0x1144db0

/* hkcdPlanarGeometryPrimitives::Plane::getExactNormal(hkInt64Vector4&) const */

void __thiscall
hkcdPlanarGeometryPrimitives::Plane::getExactNormal(Plane *this,hkInt64Vector4 *param_1)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  int iVar4;
  undefined1 auVar5 [16];
  
  auVar1 = *(undefined1 (*) [16])this;
  auVar2 = *(undefined1 (*) [16])(this + 0x10);
  iVar4 = auVar1._4_4_ >> 0x1f;
  auVar5._0_8_ = CONCAT44(iVar4,iVar4);
  auVar5._8_4_ = auVar1._12_4_ >> 0x1f;
  auVar5._12_4_ = auVar5._8_4_;
  iVar4 = auVar2._4_4_ >> 0x1f;
  auVar3._0_8_ = CONCAT44(iVar4,iVar4);
  auVar3._8_4_ = auVar2._12_4_ >> 0x1f;
  auVar3._12_4_ = auVar3._8_4_;
  *(ulong *)param_1 = auVar1._0_8_ >> 0xe | auVar5._0_8_ << 0x32;
  *(ulong *)(param_1 + 8) = auVar1._8_8_ >> 0xe | auVar5._8_8_ << 0x32;
  *(ulong *)(param_1 + 0x10) = auVar2._0_8_ >> 0xe | auVar3._0_8_ << 0x32;
  *(ulong *)(param_1 + 0x18) = auVar2._8_8_ >> 0xe | auVar3._8_8_ << 0x32;
  return;
}

