// void hkSimdInt<256>::setShiftRight<128>(hkSimdInt<256> const&)  Linux 0x1144ea0

/* void hkSimdInt<256>::setShiftRight<128>(hkSimdInt<256> const&) */

void __thiscall hkSimdInt<256>::setShiftRight<128>(hkSimdInt<256> *this,hkSimdInt *param_1)

{
  ulong local_48;
  ulong uStack_40;
  ulong local_38;
  ulong uStack_30;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  undefined8 uStack_10;
  
  local_28 = *(undefined8 *)param_1;
  uStack_20 = *(undefined8 *)(param_1 + 8);
  local_18 = *(undefined8 *)(param_1 + 0x10);
  uStack_10 = *(undefined8 *)(param_1 + 0x18);
  hkSimdInt<128>::setShiftRight((hkSimdInt<128> *)&local_48,(hkSimdInt *)&local_18,0x80);
  hkSimdInt<128>::setShiftLeft((hkSimdInt<128> *)&local_38,(hkSimdInt *)&local_28,0);
  *(ulong *)(this + 0x10) = local_48 | local_38;
  *(ulong *)(this + 0x18) = uStack_40 | uStack_30;
  hkSimdInt<128>::setShiftRight((hkSimdInt<128> *)this,(hkSimdInt *)&local_28,0x80);
  return;
}

