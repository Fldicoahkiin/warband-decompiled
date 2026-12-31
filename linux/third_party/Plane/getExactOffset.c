// hkcdPlanarGeometryPrimitives::Plane::getExactOffset(hkSimdInt<128>&) const  Linux 0x1134d20

/* WARNING: Removing unreachable block (ram,0x01134d34) */
/* hkcdPlanarGeometryPrimitives::Plane::getExactOffset(hkSimdInt<128>&) const */

void __thiscall hkcdPlanarGeometryPrimitives::Plane::getExactOffset(Plane *this,hkSimdInt *param_1)

{
  ulong uVar1;
  hkSimdInt local_18 [24];
  
  uVar1 = *(ulong *)(this + 0x18);
  local_18._0_8_ = uVar1 << 0x35;
  local_18._8_8_ = (*(long *)(this + 0x10) << 0x30 | uVar1 >> 0x10) << 5;
  local_18._0_16_ =
       (undefined1  [16])local_18._0_16_ | ZEXT416((uint)((uVar1 << 0x30) >> 0x3b)) << 0x40;
  hkSimdInt128Impl::Shr<53,(hkMathValueType)0>::shr(local_18,param_1);
  return;
}

