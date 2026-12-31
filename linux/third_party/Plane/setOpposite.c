// hkcdPlanarGeometryPrimitives::Plane::setOpposite(hkcdPlanarGeometryPrimitives::Plane const&)  Linux 0x1134f60

/* hkcdPlanarGeometryPrimitives::Plane::setOpposite(hkcdPlanarGeometryPrimitives::Plane const&) */

void __thiscall hkcdPlanarGeometryPrimitives::Plane::setOpposite(Plane *this,Plane *param_1)

{
  uint uVar1;
  undefined4 uVar2;
  uint uVar3;
  uint local_48;
  uint uStack_44;
  uint uStack_40;
  uint uStack_3c;
  long local_38;
  long lStack_30;
  long local_28;
  long lStack_20;
  
  hkInt64Vector4Impl::Shr<(hkMathValueType)0>::shr
            ((hkInt64Vector4 *)param_1,(hkInt64Vector4 *)&local_38,0xe);
  local_38 = -local_38;
  lStack_30 = -lStack_30;
  local_28 = -local_28;
  lStack_20 = -lStack_20;
  getExactOffset(param_1,(hkSimdInt *)&local_48);
  local_48 = ~local_48;
  uStack_44 = ~uStack_44;
  uStack_40 = ~uStack_40;
  uStack_3c = ~uStack_3c;
  hkSimdInt<128>::increment((hkSimdInt<128> *)&local_48);
  *(long *)(this + 0x10) = local_28 << 0xe;
  *(undefined8 *)(this + 0x18) = 0;
  *(long *)this = local_38 << 0xe;
  *(long *)(this + 8) = lStack_30 << 0xe;
  setExactOffset(this,(hkSimdInt *)&local_48);
  uVar1 = *(uint *)(param_1 + 0x24);
  uVar2 = *(undefined4 *)(param_1 + 0x28);
  uVar3 = *(uint *)(param_1 + 0x2c);
  *(undefined4 *)(this + 0x20) = *(undefined4 *)(param_1 + 0x20);
  *(uint *)(this + 0x24) = uVar1 ^ 0x80000000;
  *(undefined4 *)(this + 0x28) = uVar2;
  *(uint *)(this + 0x2c) = uVar3 ^ 0x80000000;
  uVar1 = *(uint *)(param_1 + 0x34);
  uVar2 = *(undefined4 *)(param_1 + 0x38);
  uVar3 = *(uint *)(param_1 + 0x3c);
  *(undefined4 *)(this + 0x30) = *(undefined4 *)(param_1 + 0x30);
  *(uint *)(this + 0x34) = uVar1 ^ 0x80000000;
  *(undefined4 *)(this + 0x38) = uVar2;
  *(uint *)(this + 0x3c) = uVar3 ^ 0x80000000;
  return;
}

