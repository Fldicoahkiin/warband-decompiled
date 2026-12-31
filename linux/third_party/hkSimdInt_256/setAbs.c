// hkSimdInt<256>::setAbs(hkSimdInt<256> const&)  Linux 0x1135840

/* hkSimdInt<256>::setAbs(hkSimdInt<256> const&) */

void __thiscall hkSimdInt<256>::setAbs(hkSimdInt<256> *this,hkSimdInt *param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint local_38;
  uint uStack_34;
  uint uStack_30;
  uint uStack_2c;
  uint local_28;
  uint uStack_24;
  uint uStack_20;
  uint uStack_1c;
  
  local_38 = ~*(uint *)param_1;
  uStack_34 = ~*(uint *)(param_1 + 4);
  uStack_30 = ~*(uint *)(param_1 + 8);
  uStack_2c = ~*(uint *)(param_1 + 0xc);
  local_28 = ~*(uint *)(param_1 + 0x10);
  uStack_24 = ~*(uint *)(param_1 + 0x14);
  uStack_20 = ~*(uint *)(param_1 + 0x18);
  uStack_1c = ~*(uint *)(param_1 + 0x1c);
  increment((hkSimdInt<256> *)&local_38);
  uVar1 = *(uint *)(param_1 + 4);
  uVar2 = *(uint *)(param_1 + 8);
  uVar3 = *(uint *)(param_1 + 0xc);
  uVar4 = (int)uVar3 >> 0x1f;
  *(uint *)this = local_38 & uVar4 | ~uVar4 & *(uint *)param_1;
  *(uint *)(this + 4) = uStack_34 & uVar4 | ~uVar4 & uVar1;
  *(uint *)(this + 8) = uStack_30 & uVar4 | ~uVar4 & uVar2;
  *(uint *)(this + 0xc) = uStack_2c & uVar4 | ~uVar4 & uVar3;
  uVar1 = *(uint *)(param_1 + 0x14);
  uVar2 = *(uint *)(param_1 + 0x18);
  uVar3 = *(uint *)(param_1 + 0x1c);
  *(uint *)(this + 0x10) = uVar4 & local_28 | ~uVar4 & *(uint *)(param_1 + 0x10);
  *(uint *)(this + 0x14) = uVar4 & uStack_24 | ~uVar4 & uVar1;
  *(uint *)(this + 0x18) = uVar4 & uStack_20 | ~uVar4 & uVar2;
  *(uint *)(this + 0x1c) = uVar4 & uStack_1c | ~uVar4 & uVar3;
  return;
}

