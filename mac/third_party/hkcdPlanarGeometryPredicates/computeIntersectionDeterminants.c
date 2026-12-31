// hkcdPlanarGeometryPredicates::computeIntersectionDeterminants(hkVector4d const&, hkVector4d const&, hkVector4d const&, hkcdMathErrorBoundsCalculator::Vector&)  macOS 0x1007a23d0

int FUN_1007a23d0(undefined1 (*param_1) [16],undefined1 (*param_2) [16])

{
  ulong uVar1;
  ulong uVar2;
  ulong uVar3;
  int iVar4;
  uint uVar5;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  int iVar9;
  uint uVar10;
  undefined1 (*pauVar11) [16];
  ulong uVar12;
  ulong uVar13;
  long lVar14;
  ulong uVar15;
  ulong uVar16;
  ulong uVar17;
  ulong uVar18;
  ulong *puVar19;
  undefined1 (*pauVar20) [16];
  ulong uVar21;
  int iVar22;
  ulong uVar23;
  ulong uVar24;
  ulong uVar25;
  bool bVar26;
  undefined1 auVar27 [16];
  ulong local_118;
  ulong uStack_110;
  ulong local_108;
  ulong local_100;
  undefined4 local_f8;
  undefined4 uStack_f4;
  uint uStack_f0;
  uint uStack_ec;
  ulong local_e8;
  ulong uStack_e0;
  ulong local_d8;
  ulong uStack_d0;
  undefined4 local_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  ulong local_b8;
  ulong local_b0;
  ulong local_a8;
  ulong local_a0;
  ulong local_98;
  ulong uStack_90;
  ulong local_88;
  ulong local_80;
  ulong local_78;
  ulong uStack_70;
  ulong local_68;
  ulong uStack_60;
  undefined1 local_58 [16];
  ulong local_48;
  ulong uStack_40;
  
  auVar27._8_4_ = 0xffffffff;
  auVar27._0_8_ = 0xffffffffffffffff;
  auVar27._12_4_ = 0xffffffff;
  local_58 = *param_1 ^ auVar27;
  uVar24 = *(ulong *)param_1[1];
  local_48 = ~uVar24;
  uStack_40 = ~*(ulong *)(param_1[1] + 8);
  local_68 = local_58._0_8_ + 1;
  uStack_60 = local_58._8_8_ + (ulong)(local_58._0_8_ + 1 == 0);
  pauVar11 = &local_58;
  if (uVar24 == 0) {
    pauVar11 = &local_58;
    if (*(ulong *)(param_1[1] + 8) == 0) {
      pauVar11 = (undefined1 (*) [16])&local_68;
    }
  }
  local_58._0_8_ = *(undefined8 *)*pauVar11;
  local_58 = *pauVar11;
  local_48 = -uVar24;
  uStack_40 = (uVar24 == 0) + uStack_40;
  bVar26 = (*(int *)(*param_1 + 0xc) >> 0x1f & 0xfU) == 0xf;
  pauVar11 = param_1;
  if (bVar26) {
    pauVar11 = &local_58;
  }
  uVar24 = *(ulong *)*pauVar11;
  local_98 = uVar24;
  uVar23 = *(ulong *)(*pauVar11 + 8);
  uStack_90 = uVar23;
  pauVar11 = param_1 + 1;
  if (bVar26) {
    pauVar11 = (undefined1 (*) [16])&local_48;
  }
  uVar21 = *(ulong *)*pauVar11;
  local_88 = uVar21;
  uVar16 = *(ulong *)(*pauVar11 + 8);
  local_80 = uVar16;
  local_58 = *param_2 ^ auVar27;
  uVar25 = *(ulong *)param_2[1];
  local_48 = ~uVar25;
  uStack_40 = ~*(ulong *)(param_2[1] + 8);
  local_68 = local_58._0_8_ + 1;
  uStack_60 = local_58._8_8_ + (ulong)(local_58._0_8_ + 1 == 0);
  pauVar11 = &local_58;
  if (uVar25 == 0) {
    pauVar11 = &local_58;
    if (*(ulong *)(param_2[1] + 8) == 0) {
      pauVar11 = (undefined1 (*) [16])&local_68;
    }
  }
  local_58._0_8_ = *(undefined8 *)*pauVar11;
  local_58 = *pauVar11;
  local_48 = -uVar25;
  uStack_40 = (uVar25 == 0) + uStack_40;
  bVar26 = (*(int *)(*param_2 + 0xc) >> 0x1f & 0xfU) != 0xf;
  pauVar11 = &local_58;
  if (bVar26) {
    pauVar11 = param_2;
  }
  uVar25 = *(ulong *)*pauVar11;
  local_b8 = uVar25;
  uVar17 = *(ulong *)(*pauVar11 + 8);
  local_b0 = uVar17;
  pauVar11 = param_2 + 1;
  if (!bVar26) {
    pauVar11 = (undefined1 (*) [16])&local_48;
  }
  uVar18 = *(ulong *)*pauVar11;
  local_a8 = uVar18;
  uVar1 = *(ulong *)(*pauVar11 + 8);
  local_a0 = uVar1;
  iVar4 = FUN_1007a2ca0(&local_b8);
  iVar4 = 0xff - iVar4;
  local_c8 = 0xffffffff;
  uStack_c4 = 0xffffffff;
  uStack_c0 = 0xffffffff;
  uStack_bc = 0xffffffff;
  uStack_d0 = 0xffffffffffffffff;
  local_d8 = 0xffffffffffffffff;
  local_48 = 0xffffffffffffffff;
  uStack_40 = 0xffffffffffffffff;
  iVar9 = 1;
  if (0x7f < iVar4) {
    iVar9 = -0x7f;
  }
  iVar9 = iVar9 + iVar4;
  if (0x7f < iVar4) {
    local_48 = 0;
    uStack_40 = 0;
  }
  local_58._0_8_ = 0xffffffffffffffff;
  local_58._8_8_ = 0xffffffffffffffff;
  FUN_1007a7120(&local_68,local_58,iVar9);
  FUN_1007a2fc0(&local_78,(undefined1 (*) [16])&local_48);
  local_d8 = local_78 | local_68;
  uStack_d0 = uStack_70 | uStack_60;
  FUN_1007a7120(&local_c8,(undefined1 (*) [16])&local_48,iVar9);
  uVar3 = uStack_d0;
  uVar2 = local_d8;
  uVar8 = CONCAT44(uStack_c4,local_c8);
  uVar15 = CONCAT44(uStack_bc,uStack_c0);
  iVar22 = 0;
  if (!((((uVar15 & uVar16) == 0 && (uVar8 & uVar21) == 0) && (uStack_d0 & uVar23) == 0) &&
       (local_d8 & uVar24) == 0)) {
    pauVar20 = (undefined1 (*) [16])&local_98;
    pauVar11 = (undefined1 (*) [16])&local_88;
    if (0x7f < iVar4) {
      pauVar20 = &local_58;
      pauVar11 = (undefined1 (*) [16])&local_98;
    }
    iVar22 = 0;
    uVar7 = uVar16;
    do {
      local_48 = *(ulong *)*pauVar11;
      uStack_40 = *(ulong *)(*pauVar11 + 8);
      local_58 = *pauVar20;
      FUN_1007a2fc0(&local_68,&local_48,iVar9);
      FUN_1007a7120(&local_78,local_58,0x80 - iVar9);
      local_e8 = local_78 | local_68;
      uStack_e0 = uStack_70 | uStack_60;
      FUN_1007a2fc0(&local_f8,local_58,iVar9);
      iVar4 = (int)local_e8;
      uVar16 = local_e8 & 0xffffffff;
      uVar12 = (uVar18 & 0xffffffff) * uVar16;
      uVar13 = (uVar12 >> 0x20) + (uVar18 >> 0x20) * uVar16;
      local_e8 = CONCAT44((int)uVar13,(int)uVar12);
      uVar12 = (uVar13 >> 0x20) + (uVar1 & 0xffffffff) * uVar16;
      uVar13 = (uVar12 >> 0x20) + (uVar1 >> 0x20) * uVar16;
      uStack_e0 = CONCAT44((int)uVar13,(int)uVar12);
      uVar12 = (uVar13 >> 0x20) + (uVar25 & 0xffffffff) * uVar16;
      local_f8 = (undefined4)uVar12;
      uVar12 = (uVar12 >> 0x20) + (uVar25 >> 0x20) * uVar16;
      uStack_f4 = (undefined4)uVar12;
      lVar14 = (uVar12 >> 0x20) + uVar16 * (uVar17 & 0xffffffff);
      uStack_f0 = (uint)lVar14;
      uStack_ec = (int)((ulong)lVar14 >> 0x20) + (int)(uVar17 >> 0x20) * iVar4;
      local_58._0_8_ = CONCAT44(uStack_f4,local_f8) ^ 0xffffffffffffffff;
      local_58._8_4_ = uStack_f0 ^ 0xffffffff;
      local_58._12_4_ = uStack_ec ^ 0xffffffff;
      local_48 = ~local_e8;
      uStack_40 = ~uStack_e0;
      uVar12 = (ulong)(local_e8 == 0) + ~uStack_e0;
      local_68 = local_58._0_8_ + 1;
      uStack_60 = local_58._8_8_ + (ulong)(local_58._0_8_ + 1 == 0);
      puVar19 = (ulong *)local_58;
      if ((local_e8 == 0) && (uStack_e0 == 0)) {
        puVar19 = &local_68;
      }
      iVar22 = iVar22 + iVar4;
      bVar26 = CARRY8(uVar21,-local_e8);
      uVar21 = uVar21 + -local_e8;
      uVar6 = -(ulong)bVar26 & 1;
      uVar13 = uVar7 + uVar12;
      uVar16 = uVar13 + uVar6;
      local_58._0_8_ = *puVar19;
      uVar7 = (-(ulong)CARRY8(uVar13,uVar6) & 1) + (ulong)CARRY8(uVar7,uVar12);
      bVar26 = CARRY8(uVar24,local_58._0_8_);
      local_58._0_8_ = uVar24 + local_58._0_8_;
      uVar24 = local_58._0_8_ + uVar7;
      uVar23 = uVar23 + puVar19[1] + (ulong)bVar26 + (ulong)CARRY8(local_58._0_8_,uVar7);
      local_88 = uVar21;
      local_80 = uVar16;
      local_98 = uVar24;
      uStack_90 = uVar23;
      uVar7 = uVar16;
    } while ((((uVar15 & uVar16) != 0 || (uVar8 & uVar21) != 0) || (uVar3 & uVar23) != 0) ||
             (uVar2 & uVar24) != 0);
  }
  local_118 = ~uVar25;
  uStack_110 = ~uVar17;
  local_108 = ~uVar18;
  local_100 = ~uVar1;
  uVar8 = -uVar18;
  uVar15 = (ulong)(uVar18 == 0) + ~uVar1;
  local_58._0_8_ = ~uVar25 + 1;
  local_58._8_8_ = ~uVar17 + (ulong)(local_58._0_8_ == 0);
  if (uVar18 == 0) {
    puVar19 = &local_118;
    if (uVar1 == 0) {
      puVar19 = (ulong *)local_58;
    }
  }
  else {
    puVar19 = &local_118;
  }
  uVar17 = -(ulong)CARRY8(uVar21,uVar8) & 1;
  local_118 = *puVar19;
  uVar18 = (-(ulong)CARRY8(uVar16 + uVar15,uVar17) & 1) + (ulong)CARRY8(uVar16,uVar15);
  uVar25 = uVar24 + local_118 + uVar18;
  lVar14 = uVar23 + puVar19[1] + (ulong)CARRY8(uVar24,local_118) +
           (ulong)CARRY8(uVar24 + local_118,uVar18);
  uVar24 = uVar16 + uVar15 + uVar17;
  for (; (lVar14 >> 0x3f & 0xfU) == 0;
      lVar14 = lVar14 + puVar19[1] + (ulong)bVar26 + (ulong)CARRY8(uVar17,uVar16)) {
    uVar21 = uVar21 + uVar8;
    uVar23 = -(ulong)CARRY8(uVar21,uVar8) & 1;
    uVar16 = (-(ulong)CARRY8(uVar24 + uVar15,uVar23) & 1) + (ulong)CARRY8(uVar24,uVar15);
    iVar22 = iVar22 + 1;
    bVar26 = CARRY8(uVar25,local_118);
    uVar17 = uVar25 + local_118;
    uVar25 = uVar17 + uVar16;
    uVar24 = uVar24 + uVar15 + uVar23;
  }
  uVar5 = *(int *)(*param_1 + 0xc) >> 0x1f;
  uVar10 = *(int *)(*param_2 + 0xc) >> 0x1f;
  return (((~((((*(long *)param_1[1] == 0 && *(long *)*param_1 == 0) && *(long *)(*param_1 + 8) == 0
               ) && *(long *)(param_1[1] + 8) == 0) | uVar5) & uVar10 |
           ~((((*(long *)param_2[1] == 0 && *(long *)*param_2 == 0) && *(long *)(*param_2 + 8) == 0)
             && *(long *)(param_2[1] + 8) == 0) | uVar10) & uVar5) & 1) * -2 + 1) * iVar22;
}

