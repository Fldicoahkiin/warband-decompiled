// _hkpCvxCvxDistByHeuristicSampling  Linux 0x12c0a10

/* WARNING: Removing unreachable block (ram,0x012c0c15) */

void hkpCvxCvxDistByHeuristicSampling
               (undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 *param_4,
               undefined8 *param_5,undefined8 *param_6)

{
  float fVar1;
  float fVar2;
  float fVar3;
  undefined1 auVar4 [16];
  undefined4 uVar5;
  uint uVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar12;
  float fVar13;
  undefined1 auVar11 [16];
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
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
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
  undefined1 local_68 [16];
  undefined1 local_58 [16];
  undefined1 local_48 [24];
  
  local_68 = ZEXT816(0);
  auVar25._12_4_ = 0;
  auVar25._0_12_ = ZEXT412((uint)0xff7fffee) << 0x40;
  local_48._0_16_ = auVar25 << 0x20;
  local_78 = 0x3f800000;
  uStack_70 = 0;
  local_58 = local_68;
  FUN_012c08d0();
  local_78 = local_78 ^ 0x8000000080000000;
  uStack_70 = uStack_70 ^ 0x8000000080000000;
  FUN_012c08d0(param_1,param_2,param_3,&local_78,local_68);
  local_78 = 0x3f80000000000000;
  uStack_70 = 0;
  FUN_012c08d0(param_1,param_2,param_3,&local_78,local_68);
  local_78 = local_78 ^ 0x8000000080000000;
  uStack_70 = uStack_70 ^ 0x8000000080000000;
  FUN_012c08d0(param_1,param_2,param_3,&local_78,local_68);
  local_78 = 0;
  uStack_70 = 0x3f800000;
  FUN_012c08d0(param_1,param_2,param_3,&local_78,local_68);
  local_78 = local_78 ^ 0x8000000080000000;
  uStack_70 = uStack_70 ^ 0x8000000080000000;
  FUN_012c08d0(param_1,param_2,param_3,&local_78,local_68);
  fVar20 = (float)0x3f800000;
  fVar21 = (float)0x3f800000;
  fVar22 = (float)0x3f800000;
  fVar23 = (float)0x3f800000;
  while( true ) {
    uVar5 = local_48._12_4_;
    if (fVar20 <= 0.001) break;
    fVar20 = fVar20 * 0.99;
    fVar21 = fVar21 * 0.99;
    fVar22 = fVar22 * 0.99;
    fVar23 = fVar23 * 0.99;
    fVar1 = local_48._0_4_;
    fVar2 = local_48._4_4_;
    fVar3 = local_48._8_4_;
    fVar10 = fVar1 * fVar1;
    fVar12 = fVar2 * fVar2;
    fVar14 = fVar1 * fVar1 + fVar3 * fVar3;
    fVar18 = fVar3 * fVar3 + fVar1 * fVar1;
    auVar24._0_4_ = fVar14 + 0.0;
    auVar24._4_4_ = fVar14 + 0.0;
    auVar24._8_4_ = fVar18 + 0.0;
    auVar24._12_4_ = fVar18 + 0.0;
    uVar6 = -(uint)(fVar12 + fVar10 < auVar24._0_4_);
    fVar7 = (float)((uint)fVar1 & -(uint)(fVar12 + fVar10 < auVar24._8_4_));
    fVar16 = (float)(~-(uint)(fVar12 + fVar10 < auVar24._4_4_) & (uint)fVar1);
    fVar10 = (float)((uint)-fVar3 & uVar6 | ~uVar6 & (uint)-fVar2);
    fVar12 = fVar10 * fVar10;
    fVar14 = fVar16 * fVar16;
    fVar18 = fVar7 * fVar7;
    fVar15 = fVar18 + fVar14 + fVar12;
    fVar17 = fVar18 + fVar14 + fVar12;
    fVar19 = fVar18 + fVar14 + fVar12;
    fVar18 = fVar18 + fVar14 + fVar12;
    auVar4._4_4_ = fVar17;
    auVar4._0_4_ = fVar15;
    auVar4._8_4_ = fVar19;
    auVar4._12_4_ = fVar18;
    auVar25 = rsqrtps(auVar24,auVar4);
    fVar12 = auVar25._0_4_;
    fVar14 = auVar25._4_4_;
    fVar8 = auVar25._8_4_;
    fVar9 = auVar25._12_4_;
    fVar10 = (float)(~-(uint)(fVar15 <= 0.0) &
                    (uint)(fVar12 * (float)0x3f000000 *
                          ((float)0x40400000 - fVar15 * fVar12 * fVar12))) * fVar10;
    fVar16 = (float)(~-(uint)(fVar17 <= 0.0) &
                    (uint)(fVar14 * (float)0x3f000000 *
                          ((float)0x40400000 - fVar17 * fVar14 * fVar14))) * fVar16;
    fVar7 = (float)(~-(uint)(fVar19 <= 0.0) &
                   (uint)(fVar8 * (float)0x3f000000 * ((float)0x40400000 - fVar19 * fVar8 * fVar8)))
            * fVar7;
    fVar13 = (float)(~-(uint)(fVar18 <= 0.0) &
                    (uint)(fVar9 * (float)0x3f000000 * ((float)0x40400000 - fVar18 * fVar9 * fVar9))
                    ) * 0.0;
    local_a8 = fVar1 + fVar10 * fVar20;
    fStack_a4 = fVar2 + fVar16 * fVar21;
    fStack_a0 = fVar3 + fVar7 * fVar22;
    fVar12 = (fVar7 * fVar2 - fVar3 * fVar16) * fVar20;
    fVar18 = (fVar10 * fVar3 - fVar1 * fVar7) * fVar21;
    fVar17 = (fVar16 * fVar1 - fVar2 * fVar10) * fVar22;
    fVar8 = (fVar13 * (float)uVar5 - (float)uVar5 * fVar13) * fVar23;
    fVar14 = local_a8 * local_a8;
    fVar15 = fStack_a4 * fStack_a4;
    fVar19 = fStack_a0 * fStack_a0;
    auVar11._0_4_ = fVar19 + fVar15 + fVar14;
    auVar11._4_4_ = fVar19 + fVar15 + fVar14;
    auVar11._8_4_ = fVar19 + fVar15 + fVar14;
    auVar11._12_4_ = fVar19 + fVar15 + fVar14;
    auVar25 = rsqrtps(ZEXT816(0),auVar11);
    fVar14 = auVar25._0_4_;
    fVar15 = auVar25._4_4_;
    fVar19 = auVar25._8_4_;
    fVar9 = auVar25._12_4_;
    fVar14 = (float)(~-(uint)(auVar11._0_4_ <= 0.0) &
                    (uint)(fVar14 * (float)0x3f000000 *
                          ((float)0x40400000 - auVar11._0_4_ * fVar14 * fVar14)));
    fVar15 = (float)(~-(uint)(auVar11._4_4_ <= 0.0) &
                    (uint)(fVar15 * (float)0x3f000000 *
                          ((float)0x40400000 - auVar11._4_4_ * fVar15 * fVar15)));
    fVar19 = (float)(~-(uint)(auVar11._8_4_ <= 0.0) &
                    (uint)(fVar19 * (float)0x3f000000 *
                          ((float)0x40400000 - auVar11._8_4_ * fVar19 * fVar19)));
    fVar9 = (float)(~-(uint)(auVar11._12_4_ <= 0.0) &
                   (uint)(fVar9 * (float)0x3f000000 *
                         ((float)0x40400000 - auVar11._12_4_ * fVar9 * fVar9)));
    local_a8 = local_a8 * fVar14;
    fStack_a4 = fStack_a4 * fVar15;
    fStack_a0 = fStack_a0 * fVar19;
    fStack_9c = ((float)uVar5 + fVar13 * fVar23) * fVar9;
    local_98 = (fVar1 - fVar10 * fVar20) * fVar14;
    fStack_94 = (fVar2 - fVar16 * fVar21) * fVar15;
    fStack_90 = (fVar3 - fVar7 * fVar22) * fVar19;
    fStack_8c = ((float)uVar5 - fVar13 * fVar23) * fVar9;
    local_88 = (fVar1 + fVar12) * fVar14;
    fStack_84 = (fVar2 + fVar18) * fVar15;
    fStack_80 = (fVar3 + fVar17) * fVar19;
    fStack_7c = ((float)uVar5 + fVar8) * fVar9;
    local_78 = CONCAT44((fVar2 - fVar18) * fVar15,(fVar1 - fVar12) * fVar14);
    uStack_70 = CONCAT44(((float)uVar5 - fVar8) * fVar9,(fVar3 - fVar17) * fVar19);
    FUN_012c08d0(param_1,param_2,param_3,&local_a8,local_68);
    FUN_012c08d0(param_1,param_2,param_3,&local_98,local_68);
    FUN_012c08d0(param_1,param_2,param_3,&local_88,local_68);
    FUN_012c08d0(param_1,param_2,param_3,&local_78,local_68);
    fVar20 = fVar20 * (float)0x3f000000;
    fVar21 = fVar21 * (float)0x3f000000;
    fVar22 = fVar22 * (float)0x3f000000;
    fVar23 = fVar23 * (float)0x3f000000;
  }
  *param_4 = local_68._0_8_;
  param_4[1] = local_68._8_8_;
  *param_5 = local_58._0_8_;
  param_5[1] = local_58._8_8_;
  param_6[2] = local_68._0_8_;
  param_6[3] = local_68._8_8_;
  *(undefined4 *)(param_6 + 4) = uVar5;
  *param_6 = local_48._0_8_;
  param_6[1] = local_48._8_8_;
  return;
}

