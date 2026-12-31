// hkSimdInt<256>::setUnsignedMul(hkSimdInt<128> const&, hkSimdInt<128> const&)  Linux 0x11334d0

/* WARNING: Removing unreachable block (ram,0x011336d2) */
/* WARNING: Removing unreachable block (ram,0x011336cd) */
/* WARNING: Removing unreachable block (ram,0x01133641) */
/* WARNING: Removing unreachable block (ram,0x01133634) */
/* hkSimdInt<256>::setUnsignedMul(hkSimdInt<128> const&, hkSimdInt<128> const&) */

void __thiscall
hkSimdInt<256>::setUnsignedMul(hkSimdInt<256> *this,hkSimdInt *param_1,hkSimdInt *param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined8 local_c8;
  undefined8 uStack_c0;
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined8 uStack_50;
  hkInt64Vector4 local_48 [8];
  undefined8 uStack_40;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  undefined8 uStack_10;
  
  uStack_60 = *(undefined8 *)param_2;
  local_68 = *(undefined8 *)(param_2 + 8);
  uStack_80 = *(undefined8 *)param_1;
  local_88 = *(undefined8 *)(param_1 + 8);
  local_78 = local_88;
  uStack_70 = uStack_80;
  local_58 = uStack_60;
  uStack_50 = local_68;
  hkInt64Vector4::setUnsignedMul_128<2>
            (local_48,(hkInt64Vector4 *)&local_88,(hkInt64Vector4 *)&local_68);
  uVar3 = uStack_40;
  uVar2 = local_78;
  uVar1 = local_88;
  local_88 = uStack_80;
  uStack_80 = uVar1;
  local_78 = uStack_70;
  uStack_70 = uVar2;
  hkInt64Vector4::setUnsignedMul_128<2>
            ((hkInt64Vector4 *)&local_28,(hkInt64Vector4 *)&local_88,(hkInt64Vector4 *)&local_68);
  local_d8 = uStack_10;
  uStack_d0 = local_18;
  local_c8 = local_28;
  uStack_c0 = 0;
  local_b8 = local_38;
  uStack_b0 = 0;
  hkSimdInt<128>::setAdd((hkSimdInt<128> *)&local_a8,(hkSimdInt *)&local_c8,(hkSimdInt *)&local_b8);
  hkSimdInt<128>::setAdd((hkSimdInt<128> *)&local_a8,(hkSimdInt *)&local_d8,(hkSimdInt *)&local_a8);
  local_98 = uStack_30;
  uStack_90 = 0;
  local_88 = uStack_20;
  uStack_80 = 0;
  hkSimdInt<128>::setAdd((hkSimdInt<128> *)&local_68,(hkSimdInt *)&local_98,(hkSimdInt *)&local_88);
  uStack_40 = 0;
  hkSimdInt<128>::setAdd((hkSimdInt<128> *)&local_68,(hkSimdInt *)&local_68,(hkSimdInt *)local_48);
  local_28 = uStack_60;
  uStack_20 = 0;
  hkSimdInt<128>::setAdd((hkSimdInt<128> *)&local_a8,(hkSimdInt *)&local_a8,(hkSimdInt *)&local_28);
  *(undefined8 *)(this + 0x10) = uVar3;
  *(undefined8 *)(this + 0x18) = local_68;
  *(undefined8 *)this = local_a8;
  *(undefined8 *)(this + 8) = uStack_a0;
  return;
}

