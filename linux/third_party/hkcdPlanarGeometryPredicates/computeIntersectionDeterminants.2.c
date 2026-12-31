// hkcdPlanarGeometryPredicates::computeIntersectionDeterminants(hkcdPlanarGeometryPrimitives::Plane const (&) [3], hkSimdInt<256>*, hkSimdInt<256>*, hkSimdInt<256>*, hkSimdInt<256>*)  Linux 0x11433e0

/* WARNING: Removing unreachable block (ram,0x01143676) */
/* WARNING: Removing unreachable block (ram,0x01143645) */
/* WARNING: Removing unreachable block (ram,0x011435ff) */
/* WARNING: Removing unreachable block (ram,0x011435ce) */
/* WARNING: Removing unreachable block (ram,0x01143588) */
/* WARNING: Removing unreachable block (ram,0x01143557) */
/* hkcdPlanarGeometryPredicates::computeIntersectionDeterminants(hkcdPlanarGeometryPrimitives::Plane
   const (&) [3], hkSimdInt<256>*, hkSimdInt<256>*, hkSimdInt<256>*, hkSimdInt<256>*) */

void hkcdPlanarGeometryPredicates::computeIntersectionDeterminants
               (Plane *param_1,hkSimdInt *param_2,hkSimdInt *param_3,hkSimdInt *param_4,
               hkSimdInt *param_5)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  ulong uVar4;
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  int iVar17;
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined8 local_1d8;
  undefined8 local_1d0;
  undefined8 local_1c8;
  undefined8 local_1c0;
  hkSimdInt local_1b8 [16];
  hkSimdInt local_1a8 [16];
  hkSimdInt local_198 [16];
  ulong local_188;
  ulong uStack_180;
  ulong local_178;
  ulong uStack_170;
  ulong local_168;
  ulong uStack_160;
  ulong local_158;
  ulong uStack_150;
  ulong local_148;
  ulong uStack_140;
  ulong local_138;
  ulong uStack_130;
  uint local_128;
  uint uStack_124;
  uint uStack_120;
  uint uStack_11c;
  uint local_118;
  uint uStack_114;
  uint uStack_110;
  uint uStack_10c;
  hkSimdInt<256> local_108 [32];
  hkInt128Vector4 local_e8 [16];
  hkSimdInt local_d8 [16];
  hkSimdInt local_c8 [32];
  hkInt128Vector4 local_a8 [16];
  hkSimdInt local_98 [16];
  hkSimdInt local_88 [32];
  hkInt128Vector4 local_68 [16];
  hkSimdInt local_58 [16];
  hkSimdInt local_48 [32];
  
  auVar1 = *(undefined1 (*) [16])param_1;
  auVar2 = *(undefined1 (*) [16])(param_1 + 0x10);
  iVar17 = auVar1._4_4_ >> 0x1f;
  auVar18._0_8_ = CONCAT44(iVar17,iVar17);
  auVar18._8_4_ = auVar1._12_4_ >> 0x1f;
  auVar18._12_4_ = auVar18._8_4_;
  iVar17 = auVar2._4_4_ >> 0x1f;
  auVar11._0_8_ = CONCAT44(iVar17,iVar17);
  auVar11._8_4_ = auVar2._12_4_ >> 0x1f;
  auVar11._12_4_ = auVar11._8_4_;
  local_188 = auVar1._0_8_ >> 0xe | auVar18._0_8_ << 0x32;
  uStack_180 = auVar1._8_8_ >> 0xe | auVar18._8_8_ << 0x32;
  auVar1 = *(undefined1 (*) [16])(param_1 + 0x40);
  local_178 = auVar2._0_8_ >> 0xe | auVar11._0_8_ << 0x32;
  uStack_170 = auVar2._8_8_ >> 0xe | auVar11._8_8_ << 0x32;
  auVar2 = *(undefined1 (*) [16])(param_1 + 0x50);
  iVar17 = auVar1._4_4_ >> 0x1f;
  auVar19._0_8_ = CONCAT44(iVar17,iVar17);
  auVar19._8_4_ = auVar1._12_4_ >> 0x1f;
  auVar19._12_4_ = auVar19._8_4_;
  iVar17 = auVar2._4_4_ >> 0x1f;
  auVar12._0_8_ = CONCAT44(iVar17,iVar17);
  auVar12._8_4_ = auVar2._12_4_ >> 0x1f;
  auVar12._12_4_ = auVar12._8_4_;
  local_168 = auVar1._0_8_ >> 0xe | auVar19._0_8_ << 0x32;
  uStack_160 = auVar1._8_8_ >> 0xe | auVar19._8_8_ << 0x32;
  auVar1 = *(undefined1 (*) [16])(param_1 + 0x80);
  local_158 = auVar2._0_8_ >> 0xe | auVar12._0_8_ << 0x32;
  uStack_150 = auVar2._8_8_ >> 0xe | auVar12._8_8_ << 0x32;
  auVar2 = *(undefined1 (*) [16])(param_1 + 0x90);
  iVar17 = auVar1._4_4_ >> 0x1f;
  auVar20._0_8_ = CONCAT44(iVar17,iVar17);
  auVar20._8_4_ = auVar1._12_4_ >> 0x1f;
  auVar20._12_4_ = auVar20._8_4_;
  iVar17 = auVar2._4_4_ >> 0x1f;
  auVar13._0_8_ = CONCAT44(iVar17,iVar17);
  auVar13._8_4_ = auVar2._12_4_ >> 0x1f;
  auVar13._12_4_ = auVar13._8_4_;
  local_148 = auVar1._0_8_ >> 0xe | auVar20._0_8_ << 0x32;
  uStack_140 = auVar1._8_8_ >> 0xe | auVar20._8_8_ << 0x32;
  local_138 = auVar2._0_8_ >> 0xe | auVar13._0_8_ << 0x32;
  uStack_130 = auVar2._8_8_ >> 0xe | auVar13._8_8_ << 0x32;
  hkInt128Vector4::setCross(local_e8,(hkInt64Vector4 *)&local_188,(hkInt64Vector4 *)&local_168);
  hkInt128Vector4::setCross(local_a8,(hkInt64Vector4 *)&local_168,(hkInt64Vector4 *)&local_148);
  hkInt128Vector4::setCross(local_68,(hkInt64Vector4 *)&local_148,(hkInt64Vector4 *)&local_188);
  uVar4 = *(ulong *)(param_1 + 0x18);
  auVar14._0_8_ = uVar4 << 0x35;
  auVar14._8_8_ = (*(long *)(param_1 + 0x10) << 0x30 | uVar4 >> 0x10) << 5;
  auVar5._8_8_ = 0;
  auVar5._0_8_ = (uVar4 & 0xffff) >> 0xb;
  auVar14 = auVar14 | auVar5 << 0x40;
  iVar17 = auVar14._12_4_ >> 0x1f;
  auVar8._0_8_ = auVar14._6_8_ >> 5;
  auVar8._8_2_ = auVar14._14_2_ >> 5;
  auVar8._10_6_ = 0;
  auVar21._8_8_ = 0;
  auVar21._0_8_ = (ulong)auVar14._14_2_ << 0x3b;
  auVar1._8_8_ = 0;
  auVar1._0_8_ = CONCAT44(iVar17,iVar17) << 0xb;
  local_1b8 = (hkSimdInt  [16])(auVar8 | auVar21 | auVar1 << 0x40);
  uVar4 = *(ulong *)(param_1 + 0x58);
  auVar15._0_8_ = uVar4 << 0x35;
  auVar15._8_8_ = (*(long *)(param_1 + 0x50) << 0x30 | uVar4 >> 0x10) << 5;
  auVar6._8_8_ = 0;
  auVar6._0_8_ = (uVar4 & 0xffff) >> 0xb;
  auVar15 = auVar15 | auVar6 << 0x40;
  iVar17 = auVar15._12_4_ >> 0x1f;
  auVar9._0_8_ = auVar15._6_8_ >> 5;
  auVar9._8_2_ = auVar15._14_2_ >> 5;
  auVar9._10_6_ = 0;
  auVar22._8_8_ = 0;
  auVar22._0_8_ = (ulong)auVar15._14_2_ << 0x3b;
  auVar2._8_8_ = 0;
  auVar2._0_8_ = CONCAT44(iVar17,iVar17) << 0xb;
  local_1a8 = (hkSimdInt  [16])(auVar9 | auVar22 | auVar2 << 0x40);
  uVar4 = *(ulong *)(param_1 + 0x98);
  auVar16._0_8_ = uVar4 << 0x35;
  auVar16._8_8_ = (*(long *)(param_1 + 0x90) << 0x30 | uVar4 >> 0x10) << 5;
  auVar7._8_8_ = 0;
  auVar7._0_8_ = (uVar4 & 0xffff) >> 0xb;
  auVar16 = auVar16 | auVar7 << 0x40;
  iVar17 = auVar16._12_4_ >> 0x1f;
  auVar10._0_8_ = auVar16._6_8_ >> 5;
  auVar10._8_2_ = auVar16._14_2_ >> 5;
  auVar10._10_6_ = 0;
  auVar23._8_8_ = 0;
  auVar23._0_8_ = (ulong)auVar16._14_2_ << 0x3b;
  auVar3._8_8_ = 0;
  auVar3._0_8_ = CONCAT44(iVar17,iVar17) << 0xb;
  local_198 = (hkSimdInt  [16])(auVar10 | auVar23 | auVar3 << 0x40);
  if (param_2 != (hkSimdInt *)0x0) {
    hkSimdInt<256>::setMul((hkSimdInt<256> *)&local_128,local_1b8,(hkSimdInt *)local_a8);
    hkSimdInt<256>::setMul(local_108,local_1a8,(hkSimdInt *)local_68);
    hkSimdInt<256>::setAdd
              ((hkSimdInt<256> *)&local_128,(hkSimdInt *)&local_128,(hkSimdInt *)local_108);
    hkSimdInt<256>::setMul(local_108,local_198,(hkSimdInt *)local_e8);
    hkSimdInt<256>::setAdd
              ((hkSimdInt<256> *)&local_128,(hkSimdInt *)&local_128,(hkSimdInt *)local_108);
    *(uint *)param_2 = ~local_128;
    *(uint *)(param_2 + 4) = ~uStack_124;
    *(uint *)(param_2 + 8) = ~uStack_120;
    *(uint *)(param_2 + 0xc) = ~uStack_11c;
    *(uint *)(param_2 + 0x10) = ~local_118;
    *(uint *)(param_2 + 0x14) = ~uStack_114;
    *(uint *)(param_2 + 0x18) = ~uStack_110;
    *(uint *)(param_2 + 0x1c) = ~uStack_10c;
    hkSimdInt<256>::increment((hkSimdInt<256> *)param_2);
  }
  if (param_3 != (hkSimdInt *)0x0) {
    hkSimdInt<256>::setMul((hkSimdInt<256> *)&local_128,local_1b8,local_98);
    hkSimdInt<256>::setMul(local_108,local_1a8,local_58);
    hkSimdInt<256>::setAdd
              ((hkSimdInt<256> *)&local_128,(hkSimdInt *)&local_128,(hkSimdInt *)local_108);
    hkSimdInt<256>::setMul(local_108,local_198,local_d8);
    hkSimdInt<256>::setAdd
              ((hkSimdInt<256> *)&local_128,(hkSimdInt *)&local_128,(hkSimdInt *)local_108);
    *(uint *)param_3 = ~local_128;
    *(uint *)(param_3 + 4) = ~uStack_124;
    *(uint *)(param_3 + 8) = ~uStack_120;
    *(uint *)(param_3 + 0xc) = ~uStack_11c;
    *(uint *)(param_3 + 0x10) = ~local_118;
    *(uint *)(param_3 + 0x14) = ~uStack_114;
    *(uint *)(param_3 + 0x18) = ~uStack_110;
    *(uint *)(param_3 + 0x1c) = ~uStack_10c;
    hkSimdInt<256>::increment((hkSimdInt<256> *)param_3);
  }
  if (param_4 != (hkSimdInt *)0x0) {
    hkSimdInt<256>::setMul((hkSimdInt<256> *)&local_128,local_1b8,local_88);
    hkSimdInt<256>::setMul(local_108,local_1a8,local_48);
    hkSimdInt<256>::setAdd
              ((hkSimdInt<256> *)&local_128,(hkSimdInt *)&local_128,(hkSimdInt *)local_108);
    hkSimdInt<256>::setMul(local_108,local_198,local_c8);
    hkSimdInt<256>::setAdd
              ((hkSimdInt<256> *)&local_128,(hkSimdInt *)&local_128,(hkSimdInt *)local_108);
    *(uint *)param_4 = ~local_128;
    *(uint *)(param_4 + 4) = ~uStack_124;
    *(uint *)(param_4 + 8) = ~uStack_120;
    *(uint *)(param_4 + 0xc) = ~uStack_11c;
    *(uint *)(param_4 + 0x10) = ~local_118;
    *(uint *)(param_4 + 0x14) = ~uStack_114;
    *(uint *)(param_4 + 0x18) = ~uStack_110;
    *(uint *)(param_4 + 0x1c) = ~uStack_10c;
    hkSimdInt<256>::increment((hkSimdInt<256> *)param_4);
  }
  if (param_5 != (hkSimdInt *)0x0) {
    hkInt128Vector4::dot<3>(&local_1d8,local_a8,(hkInt64Vector4 *)&local_188);
    *(undefined8 *)param_5 = local_1d8;
    *(undefined8 *)(param_5 + 8) = local_1d0;
    *(undefined8 *)(param_5 + 0x10) = local_1c8;
    *(undefined8 *)(param_5 + 0x18) = local_1c0;
  }
  return;
}

