// hkSimdInt<256>::setShiftLeft(hkSimdInt<256> const&, int)  Linux 0x1135550

/* hkSimdInt<256>::setShiftLeft(hkSimdInt<256> const&, int) */

void __thiscall hkSimdInt<256>::setShiftLeft(hkSimdInt<256> *this,hkSimdInt *param_1,int param_2)

{
  ulong local_58;
  ulong uStack_50;
  ulong local_48;
  ulong uStack_40;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined1 local_28 [16];
  
  local_38 = *(undefined8 *)param_1;
  uStack_30 = *(undefined8 *)(param_1 + 8);
  local_28 = *(undefined1 (*) [16])(param_1 + 0x10);
  if (0x80 < param_2) {
    param_2 = param_2 + -0x80;
    local_38 = local_28._0_8_;
    uStack_30 = local_28._8_8_;
    local_28 = (undefined1  [16])0x0;
  }
  hkSimdInt<128>::setShiftLeft((hkSimdInt<128> *)&local_58,(hkSimdInt *)&local_38,param_2);
  hkSimdInt<128>::setShiftRight((hkSimdInt<128> *)&local_48,(hkSimdInt *)local_28,0x80 - param_2);
  *(ulong *)this = local_58 | local_48;
  *(ulong *)(this + 8) = uStack_50 | uStack_40;
  hkSimdInt<128>::setShiftLeft((hkSimdInt<128> *)(this + 0x10),(hkSimdInt *)local_28,param_2);
  return;
}

