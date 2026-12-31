// FUN_10042f1b0  macOS 0x10042f1b0

void FUN_10042f1b0(undefined8 param_1,undefined8 param_2)

{
  short sVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  short sVar7;
  int iVar8;
  undefined8 *puVar9;
  long lVar10;
  undefined8 uVar11;
  undefined4 *puVar12;
  float *pfVar13;
  ulong uVar14;
  undefined8 extraout_RDX;
  ulong uVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  undefined1 local_148 [16];
  undefined1 local_138 [16];
  undefined1 local_128 [16];
  undefined1 local_118 [16];
  undefined8 local_108;
  undefined8 uStack_100;
  undefined8 local_f8;
  undefined8 uStack_f0;
  float local_e8;
  float local_e4;
  float local_e0;
  undefined4 local_dc;
  undefined4 local_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined1 local_c8 [16];
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined4 local_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  float local_78;
  float fStack_74;
  float fStack_70;
  float fStack_6c;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined1 local_48 [16];
  undefined1 local_38 [16];
  undefined8 local_28;
  undefined8 uStack_20;
  
  FUN_1007f31a0(local_38,param_2,"atoms");
  FUN_1007f33f0(local_48,param_1);
  if (DAT_1010a3e44 == -1) {
    FUN_1007f33c0(local_38);
    iVar8 = FUN_10080e440(extraout_RDX);
    puVar9 = (undefined8 *)FUN_10080e460(extraout_RDX,iVar8 + -1);
    local_c8 = FUN_1007f3380(local_38,*puVar9);
    lVar10 = FUN_1007f3370(local_c8);
    sVar1 = *(short *)(lVar10 + 0x1e);
    uVar11 = FUN_1007fcca0(puVar9);
    sVar7 = FUN_10080e760(uVar11);
    DAT_1010a3e44 = sVar7 + sVar1;
  }
  FUN_1007f31a0(local_c8,local_48,"pivotInA");
  local_58 = local_c8._0_4_;
  uStack_54 = local_c8._4_4_;
  uStack_50 = local_c8._8_4_;
  uStack_4c = local_c8._12_4_;
  puVar12 = (undefined4 *)FUN_1007f3300(&local_58,0);
  uVar2 = *puVar12;
  uVar3 = puVar12[1];
  uVar4 = puVar12[2];
  uVar5 = puVar12[3];
  FUN_1007f31a0(local_c8,local_48,"pivotInB");
  local_68 = local_c8._0_4_;
  uStack_64 = local_c8._4_4_;
  uStack_60 = local_c8._8_4_;
  uStack_5c = local_c8._12_4_;
  puVar9 = (undefined8 *)FUN_1007f3300(&local_68,0);
  uVar11 = *puVar9;
  uVar6 = puVar9[1];
  FUN_1007f31a0(local_c8,local_48,"planeNormalA");
  local_88 = local_c8._0_4_;
  uStack_84 = local_c8._4_4_;
  uStack_80 = local_c8._8_4_;
  uStack_7c = local_c8._12_4_;
  pfVar13 = (float *)FUN_1007f3300(&local_88,0);
  local_78 = *pfVar13;
  fStack_74 = pfVar13[1];
  local_108 = *(undefined8 *)pfVar13;
  fStack_70 = pfVar13[2];
  fStack_6c = pfVar13[3];
  uStack_100 = *(undefined8 *)(pfVar13 + 2);
  local_c8._0_8_ = 0x3f800000;
  local_c8._8_8_ = 0;
  local_b8 = 0x3f80000000000000;
  uStack_b0 = 0;
  local_a8 = 0;
  uStack_a0 = 0x3f800000;
  fVar17 = ABS(local_78);
  fVar18 = ABS(fStack_74);
  fVar16 = fVar18;
  if (fVar17 <= fVar18) {
    fVar16 = fVar17;
  }
  local_28 = 0;
  uStack_20 = 0;
  uVar15 = 2;
  if (ABS(fStack_70) < fVar16) {
    uVar15 = (ulong)(fVar18 < fVar17);
  }
  uVar14 = ((ulong)(fVar18 < fVar17) ^ 1) * 4;
  *(undefined4 *)((long)&local_28 + uVar14) = *(undefined4 *)((ulong)&local_78 | uVar15 << 2);
  *(uint *)(uVar15 << 2 | (ulong)&local_28) = *(uint *)(uVar14 | (ulong)&local_78) ^ 0x80000000;
  fVar16 = (float)uStack_20 * (float)uStack_20 +
           local_28._4_4_ * local_28._4_4_ + (float)local_28 * (float)local_28;
  fVar17 = 0.0;
  if (0.0 < fVar16) {
    fVar17 = fVar16 * 0.5;
    fVar16 = (float)(0x5f375a86U - ((int)fVar16 >> 1) & (int)fVar16 + 0x7f800000 >> 0x1f);
    fVar16 = fVar16 * 1.5 - fVar16 * fVar16 * fVar17 * fVar16;
    fVar16 = fVar16 * 1.5 - fVar16 * fVar16 * fVar17 * fVar16;
    fVar17 = fVar16 * 1.5 - fVar16 * fVar16 * fVar17 * fVar16;
  }
  local_28._0_4_ = fVar17 * (float)local_28;
  local_28._4_4_ = fVar17 * local_28._4_4_;
  uStack_20._0_4_ = fVar17 * (float)uStack_20;
  uStack_20 = CONCAT44(fVar17 * uStack_20._4_4_,(float)uStack_20);
  local_e8 = fStack_74 * (float)uStack_20 - fStack_70 * local_28._4_4_;
  local_e4 = fStack_70 * (float)local_28 - (float)uStack_20 * local_78;
  local_e0 = local_28._4_4_ * local_78 - (float)local_28 * fStack_74;
  local_f8 = local_28;
  uStack_f0 = uStack_20;
  local_dc = 0;
  local_d8 = uVar2;
  uStack_d4 = uVar3;
  uStack_d0 = uVar4;
  uStack_cc = uVar5;
  local_98 = uVar11;
  uStack_90 = uVar6;
  local_128 = FUN_1007f3380(local_38,"transforms");
  local_118 = FUN_1007f33c0(local_128);
  FUN_100433ec0(local_118,local_c8,&local_108);
  local_148 = FUN_1007f3380(local_38,"lin");
  local_138 = FUN_1007f33c0(local_148);
  FUN_100434180(local_138,0);
  return;
}

