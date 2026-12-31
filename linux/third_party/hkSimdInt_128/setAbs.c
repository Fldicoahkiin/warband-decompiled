// hkSimdInt<128>::setAbs(hkSimdInt<128> const&)  Linux 0x11330d0

/* hkSimdInt<128>::setAbs(hkSimdInt<128> const&) */

void __thiscall hkSimdInt<128>::setAbs(hkSimdInt<128> *this,hkSimdInt *param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint local_28;
  uint uStack_24;
  uint uStack_20;
  uint uStack_1c;
  
  local_28 = ~*(uint *)param_1;
  uStack_24 = ~*(uint *)(param_1 + 4);
  uStack_20 = ~*(uint *)(param_1 + 8);
  uStack_1c = ~*(uint *)(param_1 + 0xc);
  increment((hkSimdInt<128> *)&local_28);
  uVar1 = *(uint *)(param_1 + 4);
  uVar2 = *(uint *)(param_1 + 8);
  uVar3 = *(uint *)(param_1 + 0xc);
  uVar4 = (int)uVar3 >> 0x1f;
  *(uint *)this = uVar4 & local_28 | ~uVar4 & *(uint *)param_1;
  *(uint *)(this + 4) = uVar4 & uStack_24 | ~uVar4 & uVar1;
  *(uint *)(this + 8) = uVar4 & uStack_20 | ~uVar4 & uVar2;
  *(uint *)(this + 0xc) = uVar4 & uStack_1c | ~uVar4 & uVar3;
  return;
}

