// hkSimdInt<512>::setAdd(hkSimdInt<512> const&, hkSimdInt<512> const&)  Linux 0x1146ff0

/* hkSimdInt<512>::setAdd(hkSimdInt<512> const&, hkSimdInt<512> const&) */

void __thiscall hkSimdInt<512>::setAdd(hkSimdInt<512> *this,hkSimdInt *param_1,hkSimdInt *param_2)

{
  undefined8 local_148;
  undefined8 local_140;
  undefined8 local_138;
  undefined8 local_130;
  undefined8 local_128;
  undefined8 local_120;
  undefined8 local_118;
  undefined8 local_110;
  undefined8 local_108;
  undefined8 local_100;
  undefined8 local_f8;
  undefined8 local_f0;
  undefined8 local_e8;
  undefined8 local_e0;
  undefined8 local_d8;
  undefined8 local_d0;
  hkSimdInt<512> local_c8 [32];
  undefined8 local_a8;
  undefined8 local_a0;
  undefined8 local_98;
  undefined8 local_90;
  hkSimdInt<512> local_88 [32];
  hkSimdInt local_68 [32];
  hkSimdInt<512> local_48 [32];
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  undefined8 local_10;
  
  local_148 = *(undefined8 *)param_1;
  local_140 = *(undefined8 *)(param_1 + 8);
  local_138 = *(undefined8 *)(param_1 + 0x10);
  local_130 = *(undefined8 *)(param_1 + 0x18);
  local_128 = *(undefined8 *)(param_1 + 0x20);
  local_120 = *(undefined8 *)(param_1 + 0x28);
  local_118 = *(undefined8 *)(param_1 + 0x30);
  local_110 = *(undefined8 *)(param_1 + 0x38);
  local_108 = *(undefined8 *)param_2;
  local_100 = *(undefined8 *)(param_2 + 8);
  local_f8 = *(undefined8 *)(param_2 + 0x10);
  local_f0 = *(undefined8 *)(param_2 + 0x18);
  local_e8 = *(undefined8 *)(param_2 + 0x20);
  local_e0 = *(undefined8 *)(param_2 + 0x28);
  local_d8 = *(undefined8 *)(param_2 + 0x30);
  local_d0 = *(undefined8 *)(param_2 + 0x38);
  setUnsignedAdd(local_c8,(hkSimdInt *)&local_128,(hkSimdInt *)&local_e8);
  setUnsignedAdd(local_88,(hkSimdInt *)&local_148,(hkSimdInt *)&local_108);
  setUnsignedAdd(local_48,local_68,(hkSimdInt *)local_c8);
  *(undefined8 *)(this + 0x20) = local_a8;
  *(undefined8 *)(this + 0x28) = local_a0;
  *(undefined8 *)(this + 0x30) = local_98;
  *(undefined8 *)(this + 0x38) = local_90;
  *(undefined8 *)this = local_28;
  *(undefined8 *)(this + 8) = local_20;
  *(undefined8 *)(this + 0x10) = local_18;
  *(undefined8 *)(this + 0x18) = local_10;
  return;
}

