// void hkSimdInt<512>::setShiftRight<256>(hkSimdInt<512> const&)  Linux 0x11471c0

/* void hkSimdInt<512>::setShiftRight<256>(hkSimdInt<512> const&) */

void __thiscall hkSimdInt<512>::setShiftRight<256>(hkSimdInt<512> *this,hkSimdInt *param_1)

{
  ulong local_88;
  ulong uStack_80;
  ulong local_78;
  ulong uStack_70;
  ulong local_68;
  ulong uStack_60;
  ulong local_58;
  ulong uStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  undefined8 uStack_10;
  
  local_48 = *(undefined8 *)param_1;
  uStack_40 = *(undefined8 *)(param_1 + 8);
  local_28 = *(undefined8 *)(param_1 + 0x20);
  uStack_20 = *(undefined8 *)(param_1 + 0x28);
  local_38 = *(undefined8 *)(param_1 + 0x10);
  uStack_30 = *(undefined8 *)(param_1 + 0x18);
  local_18 = *(undefined8 *)(param_1 + 0x30);
  uStack_10 = *(undefined8 *)(param_1 + 0x38);
  hkSimdInt<256>::setShiftRight((hkSimdInt<256> *)&local_88,(hkSimdInt *)&local_28,0x100);
  hkSimdInt<256>::setShiftLeft((hkSimdInt<256> *)&local_68,(hkSimdInt *)&local_48,-0x80);
  *(ulong *)(this + 0x30) = local_78 | local_58;
  *(ulong *)(this + 0x38) = uStack_70 | uStack_50;
  *(ulong *)(this + 0x20) = local_88 | local_68;
  *(ulong *)(this + 0x28) = uStack_80 | uStack_60;
  hkSimdInt<256>::setShiftRight((hkSimdInt<256> *)this,(hkSimdInt *)&local_48,0x100);
  return;
}

