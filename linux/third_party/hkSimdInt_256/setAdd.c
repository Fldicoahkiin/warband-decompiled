// hkSimdInt<256>::setAdd(hkSimdInt<256> const&, hkSimdInt<256> const&)  Linux 0x1134450

/* hkSimdInt<256>::setAdd(hkSimdInt<256> const&, hkSimdInt<256> const&) */

void __thiscall hkSimdInt<256>::setAdd(hkSimdInt<256> *this,hkSimdInt *param_1,hkSimdInt *param_2)

{
  undefined8 local_a8;
  undefined8 local_a0;
  undefined8 local_98;
  undefined8 local_90;
  undefined8 local_88;
  undefined8 local_80;
  undefined8 local_78;
  undefined8 local_70;
  hkSimdInt<256> local_68 [16];
  undefined8 local_58;
  undefined8 uStack_50;
  hkSimdInt<256> local_48 [16];
  hkSimdInt local_38 [16];
  hkSimdInt<256> local_28 [16];
  undefined8 local_18;
  undefined8 uStack_10;
  
  local_a8 = *(undefined8 *)param_1;
  local_a0 = *(undefined8 *)(param_1 + 8);
  local_98 = *(undefined8 *)(param_1 + 0x10);
  local_90 = *(undefined8 *)(param_1 + 0x18);
  local_88 = *(undefined8 *)param_2;
  local_80 = *(undefined8 *)(param_2 + 8);
  local_78 = *(undefined8 *)(param_2 + 0x10);
  local_70 = *(undefined8 *)(param_2 + 0x18);
  setUnsignedAdd(local_68,(hkSimdInt *)&local_98,(hkSimdInt *)&local_78);
  setUnsignedAdd(local_48,(hkSimdInt *)&local_a8,(hkSimdInt *)&local_88);
  setUnsignedAdd(local_28,local_38,(hkSimdInt *)local_68);
  *(undefined8 *)(this + 0x10) = local_58;
  *(undefined8 *)(this + 0x18) = uStack_50;
  *(undefined8 *)this = local_18;
  *(undefined8 *)(this + 8) = uStack_10;
  return;
}

