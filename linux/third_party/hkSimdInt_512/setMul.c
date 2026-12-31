// hkSimdInt<512>::setMul(hkSimdInt<256> const&, hkSimdInt<256> const&)  Linux 0x1146960

/* hkSimdInt<512>::setMul(hkSimdInt<256> const&, hkSimdInt<256> const&) */

void __thiscall hkSimdInt<512>::setMul(hkSimdInt<512> *this,hkSimdInt *param_1,hkSimdInt *param_2)

{
  ulong uVar1;
  ulong uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint local_d8;
  uint uStack_d4;
  uint uStack_d0;
  uint uStack_cc;
  uint local_c8;
  uint uStack_c4;
  uint uStack_c0;
  uint uStack_bc;
  uint local_b8;
  uint uStack_b4;
  uint uStack_b0;
  uint uStack_ac;
  uint local_a8;
  uint uStack_a4;
  uint uStack_a0;
  uint uStack_9c;
  ulong local_98;
  ulong uStack_90;
  ulong local_88;
  ulong uStack_80;
  ulong local_78;
  ulong uStack_70;
  ulong local_68;
  ulong uStack_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  ulong local_38;
  ulong uStack_30;
  ulong local_28;
  ulong uStack_20;
  
  local_58._0_4_ = ~*(uint *)param_1;
  local_58._4_4_ = ~*(uint *)(param_1 + 4);
  uStack_50._0_4_ = ~*(uint *)(param_1 + 8);
  uStack_50._4_4_ = ~*(uint *)(param_1 + 0xc);
  local_48._0_4_ = ~*(uint *)(param_1 + 0x10);
  local_48._4_4_ = ~*(uint *)(param_1 + 0x14);
  uStack_40._0_4_ = ~*(uint *)(param_1 + 0x18);
  uStack_40._4_4_ = ~*(uint *)(param_1 + 0x1c);
  hkSimdInt<256>::increment((hkSimdInt<256> *)&local_58);
  uVar5 = (int)*(uint *)(param_1 + 0xc) >> 0x1f;
  local_d8 = (uint)local_58 & uVar5 | ~uVar5 & *(uint *)param_1;
  uStack_d4 = local_58._4_4_ & uVar5 | ~uVar5 & *(uint *)(param_1 + 4);
  uStack_d0 = (uint)uStack_50 & uVar5 | ~uVar5 & *(uint *)(param_1 + 8);
  uStack_cc = uStack_50._4_4_ & uVar5 | ~uVar5 & *(uint *)(param_1 + 0xc);
  local_c8 = uVar5 & (uint)local_48 | ~uVar5 & *(uint *)(param_1 + 0x10);
  uStack_c4 = uVar5 & local_48._4_4_ | ~uVar5 & *(uint *)(param_1 + 0x14);
  uStack_c0 = uVar5 & (uint)uStack_40 | ~uVar5 & *(uint *)(param_1 + 0x18);
  uStack_bc = uVar5 & uStack_40._4_4_ | ~uVar5 & *(uint *)(param_1 + 0x1c);
  local_58 = ~*(ulong *)param_2;
  uStack_50 = ~*(ulong *)(param_2 + 8);
  local_48 = ~*(ulong *)(param_2 + 0x10);
  uStack_40 = ~*(ulong *)(param_2 + 0x18);
  hkSimdInt<256>::increment((hkSimdInt<256> *)&local_58);
  uVar5 = (int)*(uint *)(param_2 + 0xc) >> 0x1f;
  local_b8 = (uint)local_58 & uVar5 | ~uVar5 & *(uint *)param_2;
  uStack_b4 = local_58._4_4_ & uVar5 | ~uVar5 & *(uint *)(param_2 + 4);
  uStack_b0 = (uint)uStack_50 & uVar5 | ~uVar5 & *(uint *)(param_2 + 8);
  uStack_ac = uStack_50._4_4_ & uVar5 | ~uVar5 & *(uint *)(param_2 + 0xc);
  local_a8 = uVar5 & (uint)local_48 | ~uVar5 & *(uint *)(param_2 + 0x10);
  uStack_a4 = uVar5 & local_48._4_4_ | ~uVar5 & *(uint *)(param_2 + 0x14);
  uStack_a0 = uVar5 & (uint)uStack_40 | ~uVar5 & *(uint *)(param_2 + 0x18);
  uStack_9c = uVar5 & uStack_40._4_4_ | ~uVar5 & *(uint *)(param_2 + 0x1c);
  setUnsignedMul((hkSimdInt<512> *)&local_98,(hkSimdInt *)&local_d8,(hkSimdInt *)&local_b8);
  uVar7 = -(uint)(*(int *)param_1 == 0 && *(int *)(param_1 + 0x10) == 0);
  uVar8 = -(uint)(*(int *)(param_1 + 4) == 0 && *(int *)(param_1 + 0x14) == 0);
  uVar9 = -(uint)(*(int *)(param_1 + 8) == 0 && *(int *)(param_1 + 0x18) == 0);
  uVar10 = -(uint)(*(int *)(param_1 + 0xc) == 0 && *(int *)(param_1 + 0x1c) == 0);
  uVar14 = *(int *)(param_1 + 0xc) >> 0x1f;
  uVar13 = *(int *)(param_2 + 0xc) >> 0x1f;
  uVar5 = uVar9 & uVar7;
  uVar3 = uVar10 & uVar8;
  uVar7 = uVar7 & uVar9;
  uVar8 = uVar8 & uVar10;
  uVar9 = -(uint)(*(int *)(param_2 + 0x10) == 0 && *(int *)param_2 == 0);
  uVar10 = -(uint)(*(int *)(param_2 + 0x14) == 0 && *(int *)(param_2 + 4) == 0);
  uVar4 = -(uint)(*(int *)(param_2 + 0x18) == 0 && *(int *)(param_2 + 8) == 0);
  uVar6 = -(uint)(*(int *)(param_2 + 0x1c) == 0 && *(int *)(param_2 + 0xc) == 0);
  uVar11 = uVar4 & uVar9;
  uVar12 = uVar6 & uVar10;
  uVar9 = uVar9 & uVar4;
  uVar10 = uVar10 & uVar6;
  local_58 = ~local_98;
  uStack_50 = ~uStack_90;
  local_48 = ~local_88;
  uStack_40 = ~uStack_80;
  local_38 = ~local_78;
  uStack_30 = ~uStack_70;
  local_28 = ~local_68;
  uStack_20 = ~uStack_60;
  increment((hkSimdInt<512> *)&local_58);
  uVar1 = CONCAT44(~(uVar11 & uVar12 | uVar13) & uVar14 | ~(uVar5 & uVar3 | uVar14) & uVar13,
                   ~(uVar12 & uVar11 | uVar13) & uVar14 | ~(uVar3 & uVar5 | uVar14) & uVar13);
  uVar2 = CONCAT44(~(uVar9 & uVar10 | uVar13) & uVar14 | ~(uVar7 & uVar8 | uVar14) & uVar13,
                   ~(uVar10 & uVar9 | uVar13) & uVar14 | ~(uVar8 & uVar7 | uVar14) & uVar13);
  *(ulong *)this = local_58 & uVar1 | ~uVar1 & local_98;
  *(ulong *)(this + 8) = uStack_50 & uVar2 | ~uVar2 & uStack_90;
  *(ulong *)(this + 0x10) = local_48 & uVar1 | ~uVar1 & local_88;
  *(ulong *)(this + 0x18) = uStack_40 & uVar2 | ~uVar2 & uStack_80;
  *(ulong *)(this + 0x20) = local_38 & uVar1 | ~uVar1 & local_78;
  *(ulong *)(this + 0x28) = uStack_30 & uVar2 | ~uVar2 & uStack_70;
  *(ulong *)(this + 0x30) = uVar1 & local_28 | ~uVar1 & local_68;
  *(ulong *)(this + 0x38) = uVar2 & uStack_20 | ~uVar2 & uStack_60;
  return;
}

