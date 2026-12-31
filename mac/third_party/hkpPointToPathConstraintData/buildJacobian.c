// hkpPointToPathConstraintData::buildJacobian(hkpConstraintQueryIn const&, hkpConstraintQueryOut&)  macOS 0x10083a900

void FUN_10083a900(long param_1,long param_2,long param_3)

{
  long lVar1;
  long *plVar2;
  code *pcVar3;
  char cVar4;
  ulong uVar5;
  ulong uVar6;
  float fVar7;
  undefined4 uVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float local_1a8;
  float local_1a4;
  float local_1a0;
  undefined8 local_198;
  undefined8 uStack_190;
  uint local_188;
  uint uStack_184;
  uint uStack_180;
  uint uStack_17c;
  ulong local_178;
  ulong uStack_170;
  undefined1 local_168 [16];
  undefined8 local_158;
  undefined8 uStack_150;
  float local_148;
  float fStack_144;
  float fStack_140;
  undefined4 uStack_13c;
  float local_138;
  float local_134;
  float local_130;
  float local_128 [5];
  float fStack_114;
  float fStack_110;
  float fStack_10c;
  float local_108;
  float local_104;
  float local_100;
  float local_fc;
  uint local_f8;
  uint uStack_f4;
  uint uStack_f0;
  uint uStack_ec;
  undefined4 local_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  uint local_d8;
  uint uStack_d4;
  uint uStack_d0;
  uint uStack_cc;
  float local_c8;
  float fStack_c4;
  float fStack_c0;
  float fStack_bc;
  float local_b8;
  float fStack_b4;
  float fStack_b0;
  float fStack_ac;
  float local_a8;
  float fStack_a4;
  float fStack_a0;
  float fStack_9c;
  float local_98;
  float fStack_94;
  float fStack_90;
  float fStack_8c;
  float local_88;
  float fStack_84;
  float fStack_80;
  float fStack_7c;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 uStack_60;
  float local_58;
  float fStack_54;
  undefined8 uStack_50;
  undefined4 local_48;
  undefined4 local_44;
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  (**(code **)(param_2 + 0x78))(param_2,param_3,*(undefined8 *)(param_3 + 8),8);
  FUN_1008046f0(&local_b8,*(undefined8 *)(param_2 + 0x48),param_1 + 0x90);
  FUN_1008046f0(&local_f8,*(undefined8 *)(param_2 + 0x40),param_1 + 0x50);
  lVar1 = *(long *)(param_3 + 8);
  fVar16 = local_c8 - local_88;
  fVar7 = fStack_c4 - fStack_84;
  fVar9 = fStack_c0 - fStack_80;
  local_108 = fStack_b0 * fVar9 + fStack_b4 * fVar7 + local_b8 * fVar16;
  local_104 = fStack_a0 * fVar9 + fStack_a4 * fVar7 + local_a8 * fVar16;
  local_100 = fVar9 * fStack_90 + fVar7 * fStack_94 + fVar16 * local_98;
  local_fc = local_100;
  uVar8 = (**(code **)(**(long **)(param_1 + 0x40) + 0x30))
                    (*(undefined4 *)(lVar1 + 0x40),*(long **)(param_1 + 0x40),&local_108,&local_108)
  ;
  *(undefined4 *)(lVar1 + 0x40) = uVar8;
  fVar17 = local_108 * local_b8;
  fVar20 = local_108 * fStack_b4;
  fVar22 = local_108 * fStack_b0;
  fVar24 = local_108 * fStack_ac;
  fVar9 = local_104 * local_a8;
  fVar16 = local_104 * fStack_a4;
  fVar12 = local_104 * fStack_a0;
  fVar15 = local_104 * fStack_9c;
  fVar18 = local_100 * local_98;
  fVar21 = local_100 * fStack_94;
  fVar23 = local_100 * fStack_90;
  fVar25 = local_100 * fStack_8c;
  (**(code **)(**(long **)(param_1 + 0x40) + 0x38))(*(long **)(param_1 + 0x40),&local_138);
  fVar27 = local_130 * local_98 + local_134 * local_a8 + local_138 * local_b8;
  fVar28 = local_130 * fStack_94 + local_134 * fStack_a4 + local_138 * fStack_b4;
  fVar29 = local_130 * fStack_90 + local_134 * fStack_a0 + local_138 * fStack_b0;
  fVar30 = local_130 * fStack_8c + local_134 * fStack_9c + local_138 * fStack_ac;
  fVar19 = ABS(fVar27);
  fVar26 = ABS(fVar28);
  fVar7 = fVar26;
  if (fVar19 <= fVar26) {
    fVar7 = fVar19;
  }
  uVar5 = (ulong)(fVar26 < fVar19) ^ 1;
  local_128[0] = 0.0;
  local_128[1] = 0.0;
  local_128[2] = 0.0;
  local_128[3] = 0.0;
  uVar6 = 2;
  if (ABS(fVar29) < fVar7) {
    uVar6 = (ulong)(fVar26 < fVar19);
  }
  local_128[4] = fVar27;
  fStack_114 = fVar28;
  fStack_110 = fVar29;
  fStack_10c = fVar30;
  local_128[uVar5] = *(float *)((ulong)(local_128 + 4) | uVar6 << 2);
  *(uint *)(uVar6 << 2 | (ulong)local_128) =
       *(uint *)(uVar5 * 4 | (ulong)(local_128 + 4)) ^ 0x80000000;
  fVar7 = local_128[2] * local_128[2] + local_128[1] * local_128[1] + local_128[0] * local_128[0];
  fVar19 = 0.0;
  if (0.0 < fVar7) {
    fVar19 = fVar7 * 0.5;
    fVar7 = (float)(0x5f375a86U - ((int)fVar7 >> 1) & (int)fVar7 + 0x7f800000 >> 0x1f);
    fVar7 = fVar7 * 1.5 - fVar7 * fVar7 * fVar19 * fVar7;
    fVar7 = fVar7 * 1.5 - fVar7 * fVar7 * fVar19 * fVar7;
    fVar19 = fVar7 * 1.5 - fVar7 * fVar7 * fVar19 * fVar7;
  }
  fVar26 = fVar19 * local_128[0];
  fVar10 = fVar19 * local_128[1];
  fVar13 = fVar19 * local_128[2];
  local_128[1] = fVar10;
  local_128[0] = fVar26;
  local_128[3] = fVar19 * local_128[3];
  local_128[2] = fVar13;
  fVar7 = (float)(**(code **)(**(long **)(param_1 + 0x40) + 0x50))(*(undefined4 *)(lVar1 + 0x40));
  fVar7 = -fVar7;
  fVar19 = fVar27 * fVar7 + local_c8;
  fVar11 = fVar28 * fVar7 + fStack_c4;
  fVar14 = fVar29 * fVar7 + fStack_c0;
  fVar7 = fVar30 * fVar7 + fStack_bc;
  if (0.0 < *(float *)(param_1 + 0x48)) {
    local_68 = CONCAT44(fStack_114,local_128[4]);
    uStack_60 = CONCAT44(fStack_10c,fStack_110);
    local_78 = CONCAT44(fVar11,fVar19);
    uStack_70 = CONCAT44(fVar7,fVar14);
    local_58 = *(float *)(param_1 + 0x48);
    uStack_50 = lVar1;
    FUN_10082f980(&local_78,param_2,param_3);
  }
  local_158 = CONCAT44(fVar21 + fVar16 + fVar20 + fStack_84,fVar18 + fVar9 + fVar17 + local_88);
  uStack_150 = CONCAT44(fVar25 + fVar15 + fVar24 + fStack_7c,fVar23 + fVar12 + fVar22 + fStack_80);
  local_148 = local_128[0];
  fStack_144 = local_128[1];
  fStack_140 = local_128[2];
  uStack_13c = local_128[3];
  FUN_10082fd00(local_168,param_2,param_3);
  uStack_13c = 0;
  local_148 = fVar28 * fVar13 - fVar29 * fVar10;
  fStack_144 = fVar29 * fVar26 - fVar13 * fVar27;
  fStack_140 = fVar10 * fVar27 - fVar26 * fVar28;
  FUN_10082fd00(local_168,param_2,param_3);
  if ('\x01' < *(char *)(param_1 + 0x4c)) {
    local_198 = CONCAT44(fStack_114,local_128[4]);
    uStack_190 = CONCAT44(fStack_10c,fStack_110);
    local_188 = local_e8;
    uStack_184 = uStack_e4;
    uStack_180 = uStack_e0;
    uStack_17c = uStack_dc;
    FUN_10082f6a0(&local_198,param_2,param_3);
    local_178 = CONCAT44(uStack_e4,local_e8);
    uStack_170 = CONCAT44(uStack_dc,uStack_e0);
    local_188 = local_d8 ^ 0x80000000;
    uStack_184 = uStack_d4 ^ 0x80000000;
    uStack_180 = uStack_d0 ^ 0x80000000;
    uStack_17c = uStack_cc ^ 0x80000000;
    FUN_10082f6a0(&local_198,param_2,param_3);
    if (*(char *)(param_1 + 0x4c) == '\x03') {
      (**(code **)(**(long **)(param_1 + 0x40) + 0x58))
                (*(undefined4 *)(lVar1 + 0x40),*(long **)(param_1 + 0x40),&local_1a8);
      local_198 = CONCAT44(uStack_d4,local_d8);
      uStack_190 = CONCAT44(uStack_cc,uStack_d0);
      local_178 = CONCAT44(local_1a0 * fStack_94 + local_1a4 * fStack_a4 + local_1a8 * fStack_b4,
                           local_1a0 * local_98 + local_1a4 * local_a8 + local_1a8 * local_b8) ^
                  0x8000000080000000;
      uStack_170 = CONCAT44(local_1a0 * fStack_8c + local_1a4 * fStack_9c + local_1a8 * fStack_ac,
                            local_1a0 * fStack_90 + local_1a4 * fStack_a0 + local_1a8 * fStack_b0) ^
                   0x8000000080000000;
      local_188 = local_f8;
      uStack_184 = uStack_f4;
      uStack_180 = uStack_f0;
      uStack_17c = uStack_ec;
      FUN_10082f6a0(&local_198,param_2,param_3);
    }
  }
  cVar4 = (**(code **)(**(long **)(param_1 + 0x40) + 0x60))();
  if (cVar4 == '\0') {
    local_78 = CONCAT44(fStack_c4,local_c8);
    uStack_70 = CONCAT44(fStack_bc,fStack_c0);
    local_68 = CONCAT44(fVar11,fVar19);
    uStack_60 = CONCAT44(fVar7,fVar14);
    plVar2 = *(long **)(param_1 + 0x40);
    pcVar3 = *(code **)(*plVar2 + 0x50);
    (**(code **)(*plVar2 + 0x40))(plVar2);
    local_48 = (*pcVar3)(plVar2);
    plVar2 = *(long **)(param_1 + 0x40);
    pcVar3 = *(code **)(*plVar2 + 0x50);
    (**(code **)(*plVar2 + 0x48))(plVar2);
    local_44 = (*pcVar3)(plVar2);
    local_58 = local_128[4];
    fStack_54 = fStack_114;
    uStack_50 = CONCAT44(fStack_10c,fStack_110);
    FUN_100830150(&local_78,param_2,param_3);
  }
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

