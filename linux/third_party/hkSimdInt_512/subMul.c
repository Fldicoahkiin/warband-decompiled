// hkSimdInt<512>::subMul(hkSimdInt<256> const&, hkSimdInt<256> const&)  Linux 0x1147140

/* hkSimdInt<512>::subMul(hkSimdInt<256> const&, hkSimdInt<256> const&) */

void __thiscall hkSimdInt<512>::subMul(hkSimdInt<512> *this,hkSimdInt *param_1,hkSimdInt *param_2)

{
  uint local_88;
  uint uStack_84;
  uint uStack_80;
  uint uStack_7c;
  uint local_78;
  uint uStack_74;
  uint uStack_70;
  uint uStack_6c;
  uint local_68;
  uint uStack_64;
  uint uStack_60;
  uint uStack_5c;
  uint local_58;
  uint uStack_54;
  uint uStack_50;
  uint uStack_4c;
  uint local_48;
  uint uStack_44;
  uint uStack_40;
  uint uStack_3c;
  uint local_38;
  uint uStack_34;
  uint uStack_30;
  uint uStack_2c;
  uint local_28;
  uint uStack_24;
  uint uStack_20;
  uint uStack_1c;
  uint local_18;
  uint uStack_14;
  uint uStack_10;
  uint uStack_c;
  
  setMul((hkSimdInt<512> *)&local_88,param_1,param_2);
  local_48 = ~local_88;
  uStack_44 = ~uStack_84;
  uStack_40 = ~uStack_80;
  uStack_3c = ~uStack_7c;
  local_38 = ~local_78;
  uStack_34 = ~uStack_74;
  uStack_30 = ~uStack_70;
  uStack_2c = ~uStack_6c;
  local_28 = ~local_68;
  uStack_24 = ~uStack_64;
  uStack_20 = ~uStack_60;
  uStack_1c = ~uStack_5c;
  local_18 = ~local_58;
  uStack_14 = ~uStack_54;
  uStack_10 = ~uStack_50;
  uStack_c = ~uStack_4c;
  increment((hkSimdInt<512> *)&local_48);
  setAdd(this,(hkSimdInt *)this,(hkSimdInt *)&local_48);
  return;
}

