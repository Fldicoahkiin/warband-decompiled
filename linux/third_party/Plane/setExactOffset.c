// hkcdPlanarGeometryPrimitives::Plane::setExactOffset(hkSimdInt<128> const&)  Linux 0x1133b70

/* WARNING: Removing unreachable block (ram,0x01133b7a) */
/* hkcdPlanarGeometryPrimitives::Plane::setExactOffset(hkSimdInt<128> const&) */

void __thiscall hkcdPlanarGeometryPrimitives::Plane::setExactOffset(Plane *this,hkSimdInt *param_1)

{
  ushort uVar1;
  ulong uVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  
  uVar2 = *(ulong *)param_1;
  auVar3._0_8_ = uVar2 << 0x35;
  auVar3._8_8_ = (*(long *)(param_1 + 8) << 0x30 | uVar2 >> 0x10) << 5;
  auVar3 = auVar3 | ZEXT416((uint)((uVar2 << 0x30) >> 0x3b)) << 0x40;
  uVar1 = auVar3._14_2_;
  auVar4._0_8_ = auVar3._6_8_ >> 5;
  auVar4._8_2_ = uVar1 >> 5;
  auVar4._10_6_ = 0;
  auVar6._8_8_ = 0;
  auVar6._0_8_ = (ulong)uVar1 << 0x3b;
  auVar5._8_8_ = *(undefined8 *)(this + 0x10);
  auVar5._0_8_ = *(undefined8 *)(this + 0x18);
  auVar5 = auVar4 | auVar6 | auVar5;
  *(long *)(this + 0x10) = auVar5._8_8_;
  *(long *)(this + 0x18) = auVar5._0_8_;
  return;
}

