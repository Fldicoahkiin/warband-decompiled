// hkSimdInt<512>::setAbs(hkSimdInt<512> const&)  Linux 0x1146c10

/* hkSimdInt<512>::setAbs(hkSimdInt<512> const&) */

void __thiscall hkSimdInt<512>::setAbs(hkSimdInt<512> *this,hkSimdInt *param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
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
  
  local_58 = ~*(uint *)param_1;
  uStack_54 = ~*(uint *)(param_1 + 4);
  uStack_50 = ~*(uint *)(param_1 + 8);
  uStack_4c = ~*(uint *)(param_1 + 0xc);
  local_48 = ~*(uint *)(param_1 + 0x10);
  uStack_44 = ~*(uint *)(param_1 + 0x14);
  uStack_40 = ~*(uint *)(param_1 + 0x18);
  uStack_3c = ~*(uint *)(param_1 + 0x1c);
  local_38 = ~*(uint *)(param_1 + 0x20);
  uStack_34 = ~*(uint *)(param_1 + 0x24);
  uStack_30 = ~*(uint *)(param_1 + 0x28);
  uStack_2c = ~*(uint *)(param_1 + 0x2c);
  local_28 = ~*(uint *)(param_1 + 0x30);
  uStack_24 = ~*(uint *)(param_1 + 0x34);
  uStack_20 = ~*(uint *)(param_1 + 0x38);
  uStack_1c = ~*(uint *)(param_1 + 0x3c);
  increment((hkSimdInt<512> *)&local_58);
  uVar1 = *(uint *)(param_1 + 4);
  uVar2 = *(uint *)(param_1 + 8);
  uVar3 = *(uint *)(param_1 + 0xc);
  uVar4 = (int)uVar3 >> 0x1f;
  *(uint *)this = local_58 & uVar4 | ~uVar4 & *(uint *)param_1;
  *(uint *)(this + 4) = uStack_54 & uVar4 | ~uVar4 & uVar1;
  *(uint *)(this + 8) = uStack_50 & uVar4 | ~uVar4 & uVar2;
  *(uint *)(this + 0xc) = uStack_4c & uVar4 | ~uVar4 & uVar3;
  uVar1 = *(uint *)(param_1 + 0x14);
  uVar2 = *(uint *)(param_1 + 0x18);
  uVar3 = *(uint *)(param_1 + 0x1c);
  *(uint *)(this + 0x10) = local_48 & uVar4 | ~uVar4 & *(uint *)(param_1 + 0x10);
  *(uint *)(this + 0x14) = uStack_44 & uVar4 | ~uVar4 & uVar1;
  *(uint *)(this + 0x18) = uStack_40 & uVar4 | ~uVar4 & uVar2;
  *(uint *)(this + 0x1c) = uStack_3c & uVar4 | ~uVar4 & uVar3;
  uVar1 = *(uint *)(param_1 + 0x24);
  uVar2 = *(uint *)(param_1 + 0x28);
  uVar3 = *(uint *)(param_1 + 0x2c);
  *(uint *)(this + 0x20) = local_38 & uVar4 | ~uVar4 & *(uint *)(param_1 + 0x20);
  *(uint *)(this + 0x24) = uStack_34 & uVar4 | ~uVar4 & uVar1;
  *(uint *)(this + 0x28) = uStack_30 & uVar4 | ~uVar4 & uVar2;
  *(uint *)(this + 0x2c) = uStack_2c & uVar4 | ~uVar4 & uVar3;
  uVar1 = *(uint *)(param_1 + 0x34);
  uVar2 = *(uint *)(param_1 + 0x38);
  uVar3 = *(uint *)(param_1 + 0x3c);
  *(uint *)(this + 0x30) = uVar4 & local_28 | ~uVar4 & *(uint *)(param_1 + 0x30);
  *(uint *)(this + 0x34) = uVar4 & uStack_24 | ~uVar4 & uVar1;
  *(uint *)(this + 0x38) = uVar4 & uStack_20 | ~uVar4 & uVar2;
  *(uint *)(this + 0x3c) = uVar4 & uStack_1c | ~uVar4 & uVar3;
  return;
}

