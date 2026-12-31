// hkSimdInt<256>::setFlipSign(hkSimdInt<256> const&, hkVector4fComparison const&)  Linux 0x1135fe0

/* hkSimdInt<256>::setFlipSign(hkSimdInt<256> const&, hkVector4fComparison const&) */

void __thiscall
hkSimdInt<256>::setFlipSign(hkSimdInt<256> *this,hkSimdInt *param_1,hkVector4fComparison *param_2)

{
  ulong uVar1;
  ulong uVar2;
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
  uVar1 = *(ulong *)(param_2 + 8);
  uVar2 = *(ulong *)(param_1 + 8);
  *(ulong *)this =
       *(ulong *)param_2 & CONCAT44(uStack_34,local_38) | ~*(ulong *)param_2 & *(ulong *)param_1;
  *(ulong *)(this + 8) = uVar1 & CONCAT44(uStack_2c,uStack_30) | ~uVar1 & uVar2;
  uVar1 = *(ulong *)(param_2 + 8);
  uVar2 = *(ulong *)(param_1 + 0x18);
  *(ulong *)(this + 0x10) =
       *(ulong *)param_2 & CONCAT44(uStack_24,local_28) |
       ~*(ulong *)param_2 & *(ulong *)(param_1 + 0x10);
  *(ulong *)(this + 0x18) = uVar1 & CONCAT44(uStack_1c,uStack_20) | ~uVar1 & uVar2;
  return;
}

