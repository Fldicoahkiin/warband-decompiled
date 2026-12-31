// hkSimdInt<128>::setMul(hkSimdInt<128> const&, long)  Linux 0x11332e0

/* WARNING: Removing unreachable block (ram,0x0113342b) */
/* WARNING: Removing unreachable block (ram,0x01133412) */
/* WARNING: Removing unreachable block (ram,0x01133390) */
/* hkSimdInt<128>::setMul(hkSimdInt<128> const&, long) */

void __thiscall hkSimdInt<128>::setMul(hkSimdInt<128> *this,hkSimdInt *param_1,long param_2)

{
  long lVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  ulong uVar10;
  ulong uVar11;
  undefined8 uVar12;
  uint uVar14;
  undefined1 auVar13 [16];
  uint uVar15;
  uint uVar16;
  uint uVar17;
  undefined1 auVar18 [16];
  uint uVar19;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  ulong local_88;
  ulong uStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  long lStack_60;
  undefined8 local_58;
  long lStack_50;
  undefined1 local_48 [16];
  undefined8 local_38;
  ulong uStack_30;
  
  setAbs((hkSimdInt<128> *)&local_a8,param_1);
  lStack_60 = (param_2 >> 0x3f ^ param_2) - (param_2 >> 0x3f);
  local_68 = 0;
  local_58 = 0;
  local_88 = uStack_a0;
  uStack_80 = local_a8;
  local_78 = local_a8;
  uStack_70 = uStack_a0;
  lStack_50 = lStack_60;
  hkInt64Vector4::setUnsignedMul_128<2>
            ((hkInt64Vector4 *)local_48,(hkInt64Vector4 *)&local_88,(hkInt64Vector4 *)&local_68);
  uVar12 = local_48._8_8_;
  local_88 = uStack_30;
  uStack_80 = 0;
  local_98 = local_38;
  uStack_90 = 0;
  local_68 = local_48._0_8_;
  lStack_60 = 0;
  setAdd((hkSimdInt<128> *)&local_88,(hkSimdInt *)&local_88,(hkSimdInt *)&local_68);
  local_48._8_8_ = 0;
  local_48._0_8_ = uStack_80;
  setAdd((hkSimdInt<128> *)&local_98,(hkSimdInt *)&local_98,(hkSimdInt *)local_48);
  lVar1 = (ulong)((uint)(param_2 >> 0x3f) & 0xf) * 0x10;
  uVar2 = *(uint *)(&DAT_014485a0 + lVar1);
  uVar3 = *(uint *)(&UNK_014485a4 + lVar1);
  uVar4 = *(uint *)(&UNK_014485a8 + lVar1);
  uVar5 = *(uint *)(&UNK_014485ac + lVar1);
  auVar18._8_8_ = local_88;
  auVar18._0_8_ = uVar12;
  uVar14 = -(uint)(SUB164((undefined1  [16])0x0,0xc) == *(int *)(param_1 + 0xc));
  uVar19 = *(int *)(param_1 + 0xc) >> 0x1f;
  uVar15 = -(uint)(*(int *)(param_1 + 8) == 0) & -(uint)(*(int *)param_1 == 0);
  uVar16 = uVar14 & -(uint)(*(int *)(param_1 + 4) == 0);
  uVar17 = -(uint)(*(int *)param_1 == 0) & -(uint)(*(int *)(param_1 + 8) == 0);
  uVar14 = -(uint)(*(int *)(param_1 + 4) == 0) & uVar14;
  lVar1 = (ulong)(-(uint)(param_2 == 0) & 0x3c) * 4;
  uVar6 = *(uint *)(&DAT_014485a0 + lVar1);
  uVar7 = *(uint *)(&UNK_014485a4 + lVar1);
  uVar8 = *(uint *)(&UNK_014485a8 + lVar1);
  uVar9 = *(uint *)(&UNK_014485ac + lVar1);
  auVar13._8_4_ = 0xffffffff;
  auVar13._0_8_ = 0xffffffffffffffff;
  auVar13._12_4_ = 0xffffffff;
  local_48 = ~auVar18 & auVar13;
  increment((hkSimdInt<128> *)local_48);
  uVar10 = CONCAT44(~(uVar7 | uVar3) & uVar19 | ~(uVar15 & uVar16 | uVar19) & uVar3,
                    ~(uVar6 | uVar2) & uVar19 | ~(uVar16 & uVar15 | uVar19) & uVar2);
  uVar11 = CONCAT44(~(uVar9 | uVar5) & uVar19 | ~(uVar17 & uVar14 | uVar19) & uVar5,
                    ~(uVar8 | uVar4) & uVar19 | ~(uVar14 & uVar17 | uVar19) & uVar4);
  *(ulong *)this = uVar10 & local_48._0_8_ | ~uVar10 & uVar12;
  *(ulong *)(this + 8) = uVar11 & local_48._8_8_ | ~uVar11 & local_88;
  return;
}

