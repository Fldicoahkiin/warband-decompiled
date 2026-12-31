// hkSimdInt<512>::setUnsignedMul(hkSimdInt<256> const&, hkSimdInt<256> const&)  Linux 0x1144f30

/* hkSimdInt<512>::setUnsignedMul(hkSimdInt<256> const&, hkSimdInt<256> const&) */

void __thiscall
hkSimdInt<512>::setUnsignedMul(hkSimdInt<512> *this,hkSimdInt *param_1,hkSimdInt *param_2)

{
  undefined8 local_1f8;
  undefined8 local_1f0;
  undefined8 local_1e8;
  undefined8 local_1e0;
  undefined8 local_1d8;
  undefined8 local_1d0;
  undefined8 local_1c8;
  undefined8 local_1c0;
  hkSimdInt<256> local_1b8 [16];
  ulong local_1a8;
  ulong uStack_1a0;
  hkSimdInt<256> local_198 [16];
  undefined8 local_188;
  undefined8 uStack_180;
  hkSimdInt<256> local_178 [16];
  undefined8 local_168;
  undefined8 uStack_160;
  hkSimdInt<256> local_158 [32];
  hkSimdInt<256> local_138 [32];
  hkSimdInt<256> local_118 [32];
  undefined8 local_f8;
  undefined8 local_f0;
  undefined8 local_e8;
  undefined8 local_e0;
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined1 local_c8 [16];
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  hkSimdInt<256> local_98 [16];
  ulong local_88;
  ulong uStack_80;
  hkSimdInt<256> local_78 [32];
  hkSimdInt<256> local_58 [32];
  ulong local_38;
  ulong uStack_30;
  undefined8 local_28;
  undefined8 uStack_20;
  
  local_1f8 = *(undefined8 *)param_1;
  local_1f0 = *(undefined8 *)(param_1 + 8);
  local_1e8 = *(undefined8 *)(param_1 + 0x10);
  local_1e0 = *(undefined8 *)(param_1 + 0x18);
  local_1d8 = *(undefined8 *)param_2;
  local_1d0 = *(undefined8 *)(param_2 + 8);
  local_1c8 = *(undefined8 *)(param_2 + 0x10);
  local_1c0 = *(undefined8 *)(param_2 + 0x18);
  hkSimdInt<256>::setUnsignedMul(local_1b8,(hkSimdInt *)&local_1e8,(hkSimdInt *)&local_1c8);
  hkSimdInt<256>::setUnsignedMul(local_198,(hkSimdInt *)&local_1f8,(hkSimdInt *)&local_1c8);
  hkSimdInt<256>::setUnsignedMul(local_178,(hkSimdInt *)&local_1e8,(hkSimdInt *)&local_1d8);
  hkSimdInt<256>::setUnsignedMul(local_158,(hkSimdInt *)&local_1f8,(hkSimdInt *)&local_1d8);
  hkSimdInt<256>::setShiftRight<128>(local_138,(hkSimdInt *)local_198);
  hkSimdInt<256>::setShiftRight<128>(local_118,(hkSimdInt *)local_178);
  hkSimdInt<256>::setAdd((hkSimdInt<256> *)&local_f8,(hkSimdInt *)local_138,(hkSimdInt *)local_118);
  hkSimdInt<256>::setAdd((hkSimdInt<256> *)&local_f8,(hkSimdInt *)local_158,(hkSimdInt *)&local_f8);
  local_c8 = (undefined1  [16])0x0;
  local_d8 = local_168;
  uStack_d0 = uStack_160;
  hkSimdInt<256>::setShiftRight<128>((hkSimdInt<256> *)&local_d8,(hkSimdInt *)&local_d8);
  local_a8 = 0;
  uStack_a0 = 0;
  local_b8 = local_188;
  uStack_b0 = uStack_180;
  hkSimdInt<256>::setShiftRight<128>((hkSimdInt<256> *)&local_b8,(hkSimdInt *)&local_b8);
  hkSimdInt<256>::setAdd(local_98,(hkSimdInt *)&local_d8,(hkSimdInt *)&local_b8);
  hkSimdInt<256>::setShiftRight<128>(local_78,(hkSimdInt *)local_1b8);
  hkSimdInt<256>::setAdd(local_98,(hkSimdInt *)local_98,(hkSimdInt *)local_78);
  hkSimdInt<256>::setShiftRight<128>(local_58,(hkSimdInt *)local_98);
  hkSimdInt<256>::setAdd((hkSimdInt<256> *)&local_f8,(hkSimdInt *)&local_f8,(hkSimdInt *)local_58);
  local_28 = 0;
  uStack_20 = 0;
  local_38 = local_1a8;
  uStack_30 = uStack_1a0;
  hkSimdInt<256>::setShiftRight<128>((hkSimdInt<256> *)&local_38,(hkSimdInt *)&local_38);
  *(undefined8 *)(this + 0x30) = local_28;
  *(undefined8 *)this = local_f8;
  *(undefined8 *)(this + 8) = local_f0;
  *(undefined8 *)(this + 0x10) = local_e8;
  *(ulong *)(this + 0x20) = local_88 | local_38;
  *(undefined8 *)(this + 0x18) = local_e0;
  *(ulong *)(this + 0x28) = uStack_80 | uStack_30;
  *(undefined8 *)(this + 0x38) = uStack_20;
  return;
}

