// hkSimdInt<256>::setUnsignedMul(hkSimdInt<256> const&, hkSimdInt<256> const&)  Linux 0x1145200

/* hkSimdInt<256>::setUnsignedMul(hkSimdInt<256> const&, hkSimdInt<256> const&) */

void __thiscall
hkSimdInt<256>::setUnsignedMul(hkSimdInt<256> *this,hkSimdInt *param_1,hkSimdInt *param_2)

{
  hkSimdInt<256> local_128 [16];
  ulong local_118;
  ulong uStack_110;
  hkSimdInt<256> local_108 [16];
  undefined8 local_f8;
  undefined8 uStack_f0;
  hkSimdInt<256> local_e8 [16];
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined8 local_c8;
  undefined8 uStack_c0;
  undefined1 local_b8 [16];
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  hkSimdInt<256> local_88 [16];
  ulong local_78;
  ulong uStack_70;
  hkSimdInt<256> local_68 [32];
  ulong local_48;
  ulong uStack_40;
  undefined8 local_38;
  undefined8 uStack_30;
  
  setUnsignedMul(local_128,param_1 + 0x10,param_2 + 0x10);
  setUnsignedMul(local_108,param_1,param_2 + 0x10);
  setUnsignedMul(local_e8,param_1 + 0x10,param_2);
  local_b8 = (undefined1  [16])0x0;
  local_c8 = local_d8;
  uStack_c0 = uStack_d0;
  setShiftRight<128>((hkSimdInt<256> *)&local_c8,(hkSimdInt *)&local_c8);
  local_a8 = local_f8;
  uStack_a0 = uStack_f0;
  local_98 = 0;
  uStack_90 = 0;
  setShiftRight<128>((hkSimdInt<256> *)&local_a8,(hkSimdInt *)&local_a8);
  setAdd(local_88,(hkSimdInt *)&local_c8,(hkSimdInt *)&local_a8);
  setShiftRight<128>(local_68,(hkSimdInt *)local_128);
  setAdd(local_88,(hkSimdInt *)local_88,(hkSimdInt *)local_68);
  local_38 = 0;
  uStack_30 = 0;
  local_48 = local_118;
  uStack_40 = uStack_110;
  setShiftRight<128>((hkSimdInt<256> *)&local_48,(hkSimdInt *)&local_48);
  *(undefined8 *)(this + 0x10) = local_38;
  *(ulong *)this = local_78 | local_48;
  *(ulong *)(this + 8) = uStack_70 | uStack_40;
  *(undefined8 *)(this + 0x18) = uStack_30;
  return;
}

