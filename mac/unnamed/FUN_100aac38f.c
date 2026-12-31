// FUN_100aac38f  macOS 0x100aac38f

void FUN_100aac38f(long param_1,long param_2,int param_3,long param_4,int *param_5)

{
  int iVar1;
  bool bVar2;
  bool bVar3;
  undefined8 uVar4;
  undefined7 uVar5;
  ulong uVar6;
  long lVar7;
  ulong uVar8;
  float *pfVar9;
  bool bVar10;
  float fVar11;
  undefined8 uVar12;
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
  undefined8 local_f8;
  undefined8 local_e8;
  float local_d8 [4];
  undefined8 local_c8;
  undefined8 local_c0;
  long local_b8;
  long local_b0;
  long local_a8;
  int *local_a0;
  ulong local_98;
  undefined8 uStack_90;
  float local_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined8 local_78;
  undefined8 local_70;
  float local_68;
  float fStack_64;
  float fStack_60;
  undefined4 uStack_5c;
  undefined1 local_58 [16];
  float local_40;
  int local_3c;
  uint local_38;
  uint local_34;
  
  fVar13 = *(float *)(param_2 + 0x50);
  fVar19 = *(float *)(param_2 + 0x60);
  uVar4 = *(undefined8 *)(param_2 + 100);
  uVar12 = *(undefined8 *)(param_2 + 0x54);
  local_98 = *(ulong *)(param_1 + 0xd0);
  local_88 = *(float *)(param_1 + 0xd8);
  fVar22 = (float)((ulong)uVar12 >> 0x20);
  fVar15 = (float)((ulong)uVar4 >> 0x20);
  fVar21 = (float)(local_98 >> 0x20);
  fVar20 = local_88 * (fVar22 - *(float *)(param_1 + 0x58)) +
           fVar21 * ((float)uVar12 - *(float *)(param_1 + 0x54)) +
           (float)local_98 * (fVar13 - *(float *)(param_1 + 0x50));
  fVar21 = local_88 * (fVar15 - *(float *)(param_1 + 0x58)) +
           fVar21 * ((float)uVar4 - *(float *)(param_1 + 0x54)) +
           (float)local_98 * (fVar19 - *(float *)(param_1 + 0x50));
  fVar22 = (fVar22 - 0.0) * 0.0 + 0.0 + 0.0;
  fVar23 = (fVar15 - 0.0) * 0.0 + 0.0 + 0.0;
  fVar15 = *(float *)(param_2 + 0x90);
  if ((fVar20 < -fVar15) && (fVar21 < -fVar15)) {
    return;
  }
  if ((fVar15 < fVar20) && (fVar15 < fVar21)) {
    return;
  }
  local_b8 = param_2 + 0x50;
  local_b0 = param_2 + 0x60;
  local_98 = local_98 ^ 0x8000000080000000;
  uStack_90 = 0x8000000080000000;
  local_88 = -local_88;
  uStack_84 = 0x80000000;
  uStack_80 = 0x80000000;
  uStack_7c = 0x80000000;
  fVar11 = fVar20;
  if (fVar21 <= fVar20) {
    fVar11 = fVar21;
  }
  local_58 = ZEXT416((uint)(fVar15 - fVar11));
  uVar6 = (ulong)*(uint *)(param_1 + 0x120);
  pfVar9 = (float *)(param_1 + 0xe0);
  local_34 = (uint)CONCAT71((int7)((ulong)local_b0 >> 8),1);
  local_38 = 0;
  uVar8 = 1;
  bVar10 = false;
  fVar15 = fVar21;
  local_a8 = param_4;
  local_a0 = param_5;
  local_3c = param_3;
  while( true ) {
    local_78 = *(undefined8 *)(pfVar9 + -0x24);
    local_70 = *(undefined8 *)(pfVar9 + -0x22);
    lVar7 = (long)(int)((long)((ulong)(uint)((int)uVar8 >> 0x1f) << 0x20 | uVar8 & 0xffffffff) %
                       (long)(int)uVar6) * 0x10;
    local_c8 = *(undefined8 *)(param_1 + 0x50 + lVar7);
    local_c0 = *(undefined8 *)(param_1 + 0x58 + lVar7);
    fVar11 = (float)local_78;
    fVar14 = (float)((ulong)local_78 >> 0x20);
    bVar2 = NAN(pfVar9[3]);
    bVar3 = pfVar9[3] == 0.0;
    if ((bVar3) && (!bVar2)) {
      local_34 = 0;
    }
    if ((bVar3) && (!bVar2)) {
      bVar10 = true;
    }
    fVar18 = (float)*(undefined8 *)(pfVar9 + 1);
    fVar16 = (float)((ulong)*(undefined8 *)(pfVar9 + 1) >> 0x20);
    fVar17 = ((float)((ulong)uVar12 >> 0x20) - (float)local_70) * fVar16 +
             (fVar13 - fVar11) * *pfVar9 + ((float)uVar12 - fVar14) * fVar18;
    fVar13 = ((float)((ulong)uVar4 >> 0x20) - (float)local_70) * fVar16 +
             (fVar19 - fVar11) * *pfVar9 + ((float)uVar4 - fVar14) * fVar18;
    if ((fVar17 <= 0.0) || (fVar13 <= 0.0)) {
      if ((fVar17 < -*(float *)(param_2 + 0x90)) && (fVar13 < -*(float *)(param_2 + 0x90))) {
        return;
      }
      uVar12 = CONCAT44((float)((ulong)local_c8 >> 0x20) - fVar14,(float)local_c8 - fVar11);
      local_40 = (float)local_c0 - (float)local_70;
      uVar4 = FUN_100aac9ef(local_b8,local_b0,&local_78,&local_c8,local_d8,&local_68,uVar12,0,fVar20
                            ,fVar22,fVar15,fVar23);
      fVar24 = (float)uVar12;
      fVar25 = (float)((ulong)uVar12 >> 0x20);
      fVar11 = local_d8[0] - local_68;
      fVar14 = local_d8[1] - fStack_64;
      fVar17 = local_d8[2] - fStack_60;
      fVar18 = SQRT(local_40 * local_40 + fVar25 * fVar25 + fVar24 * fVar24);
      fVar16 = 0.0;
      fVar13 = 0.0;
      fVar19 = 1.0;
      if (0.0 < fVar18) {
        fVar18 = 1.0 / fVar18;
        fVar13 = fVar24 * fVar18;
        fVar19 = fVar25 * fVar18;
        fVar16 = local_40 * fVar18;
      }
      if (*(float *)(param_1 + 0xd0) * (fVar17 * fVar19 - fVar16 * fVar14) +
          (fVar11 * fVar16 - fVar17 * fVar13) * *(float *)(param_1 + 0xd4) +
          *(float *)(param_1 + 0xd8) * (fVar14 * fVar13 - fVar19 * fVar11) < 0.0) {
        fVar13 = *(float *)(param_2 + 0x90);
        fVar19 = fVar17 * fVar17 + fVar11 * fVar11 + fVar14 * fVar14;
        if (0.0 <= fVar13 * fVar13 - fVar19) {
          local_f8 = CONCAT44(fStack_64,local_68);
          local_e8 = CONCAT44(uStack_5c,fStack_60);
          uVar5 = (undefined7)((ulong)uVar4 >> 8);
          local_38 = (uint)CONCAT71(uVar5,1);
          local_34 = (uint)CONCAT71(uVar5,1);
          bVar10 = true;
          local_58 = ZEXT416((uint)(fVar13 - SQRT(fVar19)));
        }
        else {
          bVar10 = true;
          local_34 = 0;
        }
      }
    }
    if ((bVar10) || (uVar6 = (ulong)*(int *)(param_1 + 0x120), (long)uVar6 <= (long)uVar8)) break;
    fVar13 = *(float *)(param_2 + 0x50);
    fVar19 = *(float *)(param_2 + 0x60);
    uVar12 = *(undefined8 *)(param_2 + 0x54);
    uVar4 = *(undefined8 *)(param_2 + 100);
    pfVar9 = pfVar9 + 4;
    uVar8 = uVar8 + 1;
  }
  if ((local_34 & 1) == 0) {
    return;
  }
  iVar1 = *local_a0;
  lVar7 = (long)iVar1;
  *local_a0 = iVar1 + 1;
  if (local_3c <= iVar1) {
    return;
  }
  if ((local_38 & 1) == 0) {
    if ((fVar20 < 0.0) || (fVar15 <= 0.0)) {
      if ((0.0 <= fVar20) || (0.0 <= fVar15)) {
        fVar19 = (float)*(undefined8 *)(param_2 + 0x60);
        fVar22 = (float)((ulong)*(undefined8 *)(param_2 + 0x60) >> 0x20);
        local_f8._0_4_ = (float)*(undefined8 *)(param_2 + 0x50);
        fVar13 = fVar19 - (float)local_f8;
        local_f8._4_4_ = (float)((ulong)*(undefined8 *)(param_2 + 0x50) >> 0x20);
        fVar15 = fVar22 - local_f8._4_4_;
        local_e8._0_4_ = *(float *)(param_2 + 0x58);
        fVar21 = *(float *)(param_2 + 0x68) - (float)local_e8;
        fVar20 = SQRT(fVar21 * fVar21 + fVar15 * fVar15 + fVar13 * fVar13);
        if (fVar20 <= 1e-10) {
          fVar13 = 0.0;
          fVar15 = 1.0;
          fVar21 = 0.0;
        }
        else {
          fVar20 = 1.0 / fVar20;
          fVar13 = fVar13 * fVar20;
          fVar15 = fVar15 * fVar20;
          fVar21 = fVar21 * fVar20;
        }
        fVar23 = (float)*(undefined8 *)(param_1 + 0xd0);
        fVar11 = (float)((ulong)*(undefined8 *)(param_1 + 0xd0) >> 0x20);
        fVar20 = fVar21 * *(float *)(param_1 + 0xd8) + fVar15 * fVar11 + fVar13 * fVar23;
        if ((fVar20 != 0.0) || (NAN(fVar20))) {
          fVar20 = (*(float *)(param_1 + 0xd8) * (*(float *)(param_1 + 0x58) - (float)local_e8) +
                   fVar11 * (*(float *)(param_1 + 0x54) - local_f8._4_4_) +
                   (*(float *)(param_1 + 0x50) - (float)local_f8) * fVar23) / fVar20;
          local_f8._0_4_ = fVar13 * fVar20 + (float)local_f8;
          local_f8._4_4_ = fVar15 * fVar20 + local_f8._4_4_;
          local_e8._0_4_ = fVar21 * fVar20 + (float)local_e8;
        }
        else {
          local_f8._0_4_ = (fVar19 + (float)local_f8) * 0.5;
          local_f8._4_4_ = (fVar22 + local_f8._4_4_) * 0.5;
          local_e8._0_4_ = (*(float *)(param_2 + 0x68) + (float)local_e8) * 0.5;
        }
        local_e8._4_4_ = 0;
        goto LAB_100aac9b5;
      }
      bVar10 = fVar20 < fVar15;
    }
    else {
      bVar10 = fVar15 < fVar20;
    }
    if (bVar10 || fVar15 == fVar20) {
      local_f8._0_4_ = (float)*(undefined8 *)(param_2 + 0x60) - fVar15 * *(float *)(param_1 + 0xd0);
      local_f8._4_4_ =
           (float)((ulong)*(undefined8 *)(param_2 + 0x60) >> 0x20) -
           fVar21 * *(float *)(param_1 + 0xd4);
      local_e8._4_4_ = 0;
      local_e8._0_4_ = *(float *)(param_2 + 0x68) - *(float *)(param_1 + 0xd8) * fVar15;
    }
    else {
      local_f8._0_4_ = (float)*(undefined8 *)(param_2 + 0x50) - *(float *)(param_1 + 0xd0) * fVar20;
      local_f8._4_4_ =
           (float)((ulong)*(undefined8 *)(param_2 + 0x50) >> 0x20) -
           *(float *)(param_1 + 0xd4) * fVar20;
      local_e8._4_4_ = 0;
      local_e8._0_4_ = *(float *)(param_2 + 0x58) - *(float *)(param_1 + 0xd8) * fVar20;
    }
  }
LAB_100aac9b5:
  *(ulong *)(local_a8 + lVar7 * 0x24) = local_98;
  *(ulong *)(local_a8 + 8 + lVar7 * 0x24) = CONCAT44(uStack_84,local_88);
  *(ulong *)(local_a8 + 0x10 + lVar7 * 0x24) = CONCAT44(local_f8._4_4_,(float)local_f8);
  *(ulong *)(local_a8 + 0x18 + lVar7 * 0x24) = CONCAT44(local_e8._4_4_,(float)local_e8);
  *(undefined4 *)(local_a8 + 0x20 + lVar7 * 0x24) = local_58._0_4_;
  return;
}

