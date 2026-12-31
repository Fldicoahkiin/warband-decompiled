// _hkSimpleContactConstraintDataBuildJacobian  Windows 0x7a7e30

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_007a7e30(int param_1,int param_2,char param_3,undefined4 *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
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
  ushort uVar21;
  uint uVar22;
  uint uVar23;
  float *pfVar24;
  byte *pbVar25;
  float *pfVar26;
  float *pfVar27;
  float10 fVar28;
  float local_124;
  float local_110;
  float local_10c;
  float local_108;
  float local_e8;
  float local_e4;
  float local_e0;
  float local_dc;
  float local_d8;
  float local_c4;
  float local_90;
  float local_8c;
  float local_88;
  float local_80;
  
  uVar22 = (uint)*(ushort *)(param_1 + 4);
  local_88 = 0.0;
  local_8c = 0.0;
  local_90 = 0.0;
  bVar4 = *(byte *)(param_1 + 10);
  local_d8 = 0.0;
  local_dc = 0.0;
  local_e0 = 0.0;
  local_c4 = 0.0;
  fVar3 = 1.0 / (float)uVar22;
  pfVar26 = (float *)*param_4;
  iVar7 = *(int *)(param_2 + 0x34);
  fVar1 = (float)((uint)*(ushort *)(param_1 + 6) * 0x20 + 0x30 + param_1);
  iVar8 = *(int *)(param_2 + 0x30);
  local_80 = 0.0;
  if (param_3 != '\0') {
    uVar9 = *(undefined4 *)(param_2 + 0x54);
    fVar10 = *(float *)(param_2 + 0x48);
    *(short *)(pfVar26 + 1) = (short)*(undefined4 *)(param_2 + 0x50);
    *pfVar26 = *pfVar26 + 1.1920929e-07;
    local_e8._0_2_ = (undefined2)uVar9;
    *(undefined2 *)((int)pfVar26 + 6) = local_e8._0_2_;
    pfVar26[3] = fVar10;
    *(undefined1 *)pfVar26 = 1;
    pfVar26[2] = fVar1;
    *(byte *)((int)pfVar26 + 1) = bVar4;
    pfVar26 = pfVar26 + 4;
  }
  pfVar24 = (float *)(param_1 + 0x48);
  local_e8 = 0.0;
  pbVar25 = (byte *)((int)fVar1 + 0xc);
  while( true ) {
    bVar5 = pbVar25[3];
    *pfVar26 = pfVar24[-2];
    pfVar26[1] = pfVar24[-1];
    pfVar26[2] = *pfVar24;
    pfVar26[3] = pfVar24[1];
    fVar1 = pfVar24[-6] - *(float *)(iVar8 + 0x40);
    fVar10 = pfVar24[-5] - *(float *)(iVar8 + 0x44);
    fVar2 = pfVar24[-4] - *(float *)(iVar8 + 0x48);
    fVar11 = pfVar24[-6] - *(float *)(iVar7 + 0x40);
    fVar12 = pfVar24[-5] - *(float *)(iVar7 + 0x44);
    fVar13 = pfVar24[-4] - *(float *)(iVar7 + 0x48);
    fVar14 = fVar10 * *pfVar24 - fVar2 * pfVar24[-1];
    fVar2 = pfVar24[-2] * fVar2 - fVar1 * *pfVar24;
    fVar1 = pfVar24[-1] * fVar1 - fVar10 * pfVar24[-2];
    fVar15 = fVar13 * pfVar24[-1] - fVar12 * *pfVar24;
    fVar10 = fVar11 * *pfVar24 - pfVar24[-2] * fVar13;
    fVar11 = fVar12 * pfVar24[-2] - pfVar24[-1] * fVar11;
    pfVar26[4] = fVar14 * *(float *)(iVar8 + 0x50) + fVar2 * *(float *)(iVar8 + 0x60) +
                 fVar1 * *(float *)(iVar8 + 0x70);
    pfVar26[5] = *(float *)(iVar8 + 0x74) * fVar1 +
                 fVar14 * *(float *)(iVar8 + 0x54) + *(float *)(iVar8 + 100) * fVar2;
    pfVar26[6] = fVar14 * *(float *)(iVar8 + 0x58) + *(float *)(iVar8 + 0x68) * fVar2 +
                 *(float *)(iVar8 + 0x78) * fVar1;
    pfVar26[7] = 0.0;
    pfVar26[8] = fVar11 * *(float *)(iVar7 + 0x70) +
                 fVar10 * *(float *)(iVar7 + 0x60) + fVar15 * *(float *)(iVar7 + 0x50);
    pfVar26[9] = fVar11 * *(float *)(iVar7 + 0x74) +
                 *(float *)(iVar7 + 0x54) * fVar15 + *(float *)(iVar7 + 100) * fVar10;
    pfVar26[10] = fVar11 * *(float *)(iVar7 + 0x78) +
                  fVar10 * *(float *)(iVar7 + 0x68) + *(float *)(iVar7 + 0x58) * fVar15;
    pfVar26[0xb] = 0.0;
    fVar1 = *(float *)(iVar7 + 0x30) * pfVar26[8] * pfVar26[8] +
            pfVar26[4] * pfVar26[4] * *(float *)(iVar8 + 0x30) +
            *(float *)(iVar7 + 0x34) * pfVar26[9] * pfVar26[9] +
            *(float *)(iVar8 + 0x34) * pfVar26[5] * pfVar26[5] +
            *(float *)(iVar7 + 0x38) * pfVar26[10] * pfVar26[10] +
            *(float *)(iVar8 + 0x38) * pfVar26[6] * pfVar26[6] +
            *(float *)(iVar7 + 0x3c) + *(float *)(iVar8 + 0x3c) + 1.1920929e-07;
    pfVar26[0xb] = fVar1;
    bVar6 = *pbVar25;
    pfVar26[7] = *(float *)(param_2 + 0x20) / fVar1;
    local_80 = *(float *)(&DAT_0084a7a0 + (uint)bVar6 * 4) + local_80;
    local_c4 = *(float *)(pbVar25 + -0xc) + local_c4;
    fVar1 = *(float *)(pbVar25 + 4);
    fVar10 = -*(float *)(pbVar25 + -8) - (pfVar24[1] - fVar1);
    fVar2 = *(float *)(param_2 + 0xc) * _DAT_0086b9b0;
    if (fVar2 <= -_DAT_0086b9b4 * fVar1) {
      local_124 = fVar2;
    }
    else {
      local_124 = -_DAT_0086b9b4 * fVar1;
    }
    local_e4 = local_124 + fVar1;
    fVar1 = (pfVar24[1] - fVar1) - local_124;
    if (fVar10 <= local_124 + local_124 + fVar2) {
      local_124 = fVar1;
    }
    else {
      local_e4 = local_e4 - fVar10;
      local_124 = fVar10 + fVar1;
    }
    if (-1.1920929e-07 <= local_e4) {
      local_e4 = -1.1920929e-07;
    }
    *(float *)(pbVar25 + 4) = local_e4;
    pfVar26[3] = -local_124 * *(float *)(param_2 + 0x1c);
    local_90 = pfVar24[-6] + local_90;
    local_8c = pfVar24[-5] + local_8c;
    local_88 = local_88 + pfVar24[-4];
    local_e0 = pfVar24[-2] + local_e0;
    local_dc = local_dc + pfVar24[-1];
    local_d8 = *pfVar24 + local_d8;
    if ((bVar5 & 2) == 0) {
      bVar5 = pbVar25[2];
      pfVar27 = pfVar26 + 0xc;
      *pfVar26 = *pfVar26 + 1.1920929e-07;
      *(undefined1 *)pfVar26 = 0x10;
      if (bVar5 != 0) {
        *pfVar26 = *pfVar26 + 1.1920929e-07;
        *(undefined1 *)pfVar26 = 0x12;
        pfVar26[0xb] = *(float *)(&DAT_0084a7a0 + (uint)bVar5 * 4);
      }
    }
    else {
      fVar1 = *(float *)(iVar8 + 0x3c);
      fVar10 = *(float *)(iVar7 + 0x3c);
      pfVar27 = pfVar26 + 0x10;
      fVar2 = pfVar26[-1];
      fVar1 = (fVar10 * pfVar26[-0xc] * *pfVar26 + pfVar26[-0xc] * *pfVar26 * fVar1 +
               pfVar26[8] * pfVar26[-4] * *(float *)(iVar7 + 0x30) +
               pfVar26[-8] * pfVar26[4] * *(float *)(iVar8 + 0x30) +
               pfVar26[1] * pfVar26[-0xb] * fVar10 + pfVar26[1] * pfVar26[-0xb] * fVar1 +
               *(float *)(iVar7 + 0x34) * pfVar26[9] * pfVar26[-3] +
               *(float *)(iVar8 + 0x34) * pfVar26[-7] * pfVar26[5] +
              fVar10 * pfVar26[2] * pfVar26[-10] + pfVar26[2] * pfVar26[-10] * fVar1 +
              *(float *)(iVar7 + 0x38) * pfVar26[10] * pfVar26[-2] +
              *(float *)(iVar8 + 0x38) * pfVar26[-6] * pfVar26[6]) * 0.99;
      fVar10 = *(float *)(param_2 + 0x20) / (pfVar26[0xb] * fVar2 - fVar1 * fVar1);
      pfVar26[-1] = fVar10 * pfVar26[0xb];
      pfVar26[0xb] = fVar10 * fVar2;
      pfVar26[0xc] = -fVar1 * fVar10;
      pfVar26[-0xc] = pfVar26[-0xc] + 1.1920929e-07;
      *(undefined1 *)(pfVar26 + -0xc) = 0x14;
    }
    pbVar25 = pbVar25 + bVar4;
    local_e8 = (float)((int)local_e8 + 1);
    pfVar24 = pfVar24 + 8;
    if ((int)uVar22 <= (int)local_e8) break;
    pfVar26 = pfVar27;
  }
  local_c4 = fVar3 * local_80 * local_c4;
  if (local_c4 <= 0.0) {
    *param_4 = pfVar27;
    return;
  }
  fVar1 = local_d8 * local_d8 + local_dc * local_dc + local_e0 * local_e0;
  if (fVar1 * fVar3 * fVar3 <= 0.9999) {
    if (fVar1 <= 0.1) {
      local_e0 = *(float *)(param_1 + 0x40);
      local_dc = *(float *)(param_1 + 0x44);
      local_d8 = *(float *)(param_1 + 0x48);
      if (local_d8 * local_d8 + local_dc * local_dc + local_e0 * local_e0 < 0.9) {
        local_c4 = 0.0;
        local_d8 = 0.0;
        local_e0 = 0.0;
        local_dc = 1.0;
      }
    }
    else {
      if (fVar1 == 0.0) {
        local_e8 = 0.0;
      }
      else {
        fVar28 = (float10)FUN_00623ff0();
        local_e8 = 1.0 / (float)fVar28;
      }
      local_e0 = local_e8 * local_e0;
      local_dc = local_e8 * local_dc;
      local_d8 = local_e8 * local_d8;
    }
  }
  else {
    local_e0 = *(float *)(param_1 + 0x40);
    local_dc = *(float *)(param_1 + 0x44);
    local_d8 = *(float *)(param_1 + 0x48);
  }
  uVar23 = (uint)*(ushort *)(param_1 + 0x12);
  local_110 = (float)(&DAT_02dad204)[uVar23 * 4] * local_d8 -
              (float)(&DAT_02dad208)[uVar23 * 4] * local_dc;
  local_10c = (float)(&DAT_02dad208)[uVar23 * 4] * local_e0 -
              (float)(&DAT_02dad200)[uVar23 * 4] * local_d8;
  local_108 = (float)(&DAT_02dad200)[uVar23 * 4] * local_dc -
              (float)(&DAT_02dad204)[uVar23 * 4] * local_e0;
  if (0.1 < local_108 * local_108 + local_110 * local_110 + local_10c * local_10c)
  goto LAB_007a891a;
  if (ABS(local_dc) <= ABS(local_e0)) {
    uVar21 = 1;
    if (ABS(local_d8) <= ABS(local_dc)) goto LAB_007a88ae;
  }
  else if (ABS(local_d8) <= ABS(local_e0)) {
LAB_007a88ae:
    uVar21 = 2;
  }
  else {
    uVar21 = 0;
  }
  *(ushort *)(param_1 + 0x12) = uVar21;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  uVar23 = (uint)uVar21;
  *(undefined4 *)(param_1 + 0x24) = 0;
  local_110 = (float)(&DAT_02dad204)[uVar23 * 4] * local_d8 -
              (float)(&DAT_02dad208)[uVar23 * 4] * local_dc;
  local_10c = (float)(&DAT_02dad208)[uVar23 * 4] * local_e0 -
              (float)(&DAT_02dad200)[uVar23 * 4] * local_d8;
  local_108 = (float)(&DAT_02dad200)[uVar23 * 4] * local_dc -
              (float)(&DAT_02dad204)[uVar23 * 4] * local_e0;
LAB_007a891a:
  if (local_108 * local_108 + local_110 * local_110 + local_10c * local_10c == 0.0) {
    local_e8 = 0.0;
  }
  else {
    fVar28 = (float10)FUN_00623ff0();
    local_e8 = 1.0 / (float)fVar28;
  }
  local_110 = local_e8 * local_110;
  local_10c = local_10c * local_e8;
  local_108 = local_108 * local_e8;
  fVar18 = local_108 * local_dc - local_10c * local_d8;
  fVar19 = local_110 * local_d8 - local_108 * local_e0;
  fVar20 = local_10c * local_e0 - local_dc * local_110;
  local_90 = local_90 * fVar3;
  local_8c = local_8c * fVar3;
  local_88 = local_88 * fVar3;
  fVar1 = *(float *)(param_2 + 0x20);
  *pfVar27 = fVar18;
  pfVar27[1] = fVar19;
  pfVar27[2] = fVar20;
  pfVar27[3] = 0.0;
  fVar10 = local_90 - *(float *)(iVar8 + 0x40);
  fVar2 = local_8c - *(float *)(iVar8 + 0x44);
  fVar11 = local_88 - *(float *)(iVar8 + 0x48);
  fVar14 = local_90 - *(float *)(iVar7 + 0x40);
  fVar15 = local_8c - *(float *)(iVar7 + 0x44);
  fVar16 = local_88 - *(float *)(iVar7 + 0x48);
  fVar13 = fVar2 * fVar20 - fVar11 * fVar19;
  fVar12 = fVar18 * fVar11 - fVar20 * fVar10;
  fVar11 = fVar19 * fVar10 - fVar18 * fVar2;
  fVar17 = fVar16 * fVar19 - fVar15 * fVar20;
  fVar2 = fVar20 * fVar14 - fVar18 * fVar16;
  fVar10 = fVar18 * fVar15 - fVar19 * fVar14;
  pfVar27[4] = *(float *)(iVar8 + 0x70) * fVar11 +
               fVar13 * *(float *)(iVar8 + 0x50) + fVar12 * *(float *)(iVar8 + 0x60);
  pfVar27[5] = *(float *)(iVar8 + 0x74) * fVar11 +
               *(float *)(iVar8 + 0x54) * fVar13 + *(float *)(iVar8 + 100) * fVar12;
  pfVar27[6] = *(float *)(iVar8 + 0x78) * fVar11 +
               *(float *)(iVar8 + 0x58) * fVar13 + fVar12 * *(float *)(iVar8 + 0x68);
  pfVar27[7] = 0.0;
  pfVar27[8] = *(float *)(iVar7 + 0x70) * fVar10 +
               fVar17 * *(float *)(iVar7 + 0x50) + fVar2 * *(float *)(iVar7 + 0x60);
  pfVar27[9] = *(float *)(iVar7 + 0x74) * fVar10 +
               *(float *)(iVar7 + 0x54) * fVar17 + *(float *)(iVar7 + 100) * fVar2;
  pfVar27[10] = *(float *)(iVar7 + 0x78) * fVar10 +
                *(float *)(iVar7 + 0x58) * fVar17 + fVar2 * *(float *)(iVar7 + 0x68);
  pfVar27[0xb] = 0.0;
  fVar10 = *(float *)(iVar7 + 0x34) * pfVar27[9] * pfVar27[9] +
           *(float *)(iVar8 + 0x34) * pfVar27[5] * pfVar27[5] +
           *(float *)(iVar7 + 0x30) * pfVar27[8] * pfVar27[8] +
           *(float *)(iVar8 + 0x30) * pfVar27[4] * pfVar27[4] +
           *(float *)(iVar7 + 0x38) * pfVar27[10] * pfVar27[10] +
           *(float *)(iVar8 + 0x38) * pfVar27[6] * pfVar27[6] +
           *(float *)(iVar7 + 0x3c) + *(float *)(iVar8 + 0x3c) + 1.1920929e-07;
  pfVar27[0xb] = fVar10;
  pfVar27[7] = fVar1 / fVar10;
  pfVar27[3] = *(float *)(param_1 + 0x1c) * *(float *)(param_2 + 0x24);
  fVar1 = *(float *)(param_2 + 0x20);
  pfVar27[0xc] = local_110;
  pfVar27[0xd] = local_10c;
  pfVar27[0xe] = local_108;
  pfVar27[0xf] = local_e8 * 0.0;
  fVar10 = local_90 - *(float *)(iVar8 + 0x40);
  fVar2 = local_8c - *(float *)(iVar8 + 0x44);
  fVar11 = local_88 - *(float *)(iVar8 + 0x48);
  local_90 = local_90 - *(float *)(iVar7 + 0x40);
  local_8c = local_8c - *(float *)(iVar7 + 0x44);
  local_88 = local_88 - *(float *)(iVar7 + 0x48);
  fVar14 = fVar2 * local_108 - fVar11 * local_10c;
  fVar12 = fVar11 * local_110 - fVar10 * local_108;
  fVar11 = fVar10 * local_10c - fVar2 * local_110;
  fVar13 = local_88 * local_10c - local_8c * local_108;
  fVar2 = local_90 * local_108 - local_88 * local_110;
  fVar10 = local_8c * local_110 - local_90 * local_10c;
  pfVar27[0x10] =
       fVar12 * *(float *)(iVar8 + 0x60) + fVar14 * *(float *)(iVar8 + 0x50) +
       fVar11 * *(float *)(iVar8 + 0x70);
  pfVar27[0x11] =
       *(float *)(iVar8 + 0x74) * fVar11 +
       *(float *)(iVar8 + 0x54) * fVar14 + *(float *)(iVar8 + 100) * fVar12;
  pfVar27[0x12] =
       fVar11 * *(float *)(iVar8 + 0x78) +
       *(float *)(iVar8 + 0x68) * fVar12 + *(float *)(iVar8 + 0x58) * fVar14;
  pfVar27[0x13] = 0.0;
  pfVar27[0x14] =
       fVar2 * *(float *)(iVar7 + 0x60) + fVar13 * *(float *)(iVar7 + 0x50) +
       fVar10 * *(float *)(iVar7 + 0x70);
  pfVar27[0x15] =
       *(float *)(iVar7 + 0x74) * fVar10 +
       *(float *)(iVar7 + 100) * fVar2 + *(float *)(iVar7 + 0x54) * fVar13;
  pfVar27[0x16] =
       *(float *)(iVar7 + 0x58) * fVar13 + *(float *)(iVar7 + 0x68) * fVar2 +
       *(float *)(iVar7 + 0x78) * fVar10;
  pfVar27[0x17] = 0.0;
  fVar10 = pfVar27[0x14] * pfVar27[0x14] * *(float *)(iVar7 + 0x30) +
           pfVar27[0x10] * pfVar27[0x10] * *(float *)(iVar8 + 0x30) +
           *(float *)(iVar7 + 0x34) * pfVar27[0x15] * pfVar27[0x15] +
           *(float *)(iVar8 + 0x34) * pfVar27[0x11] * pfVar27[0x11] +
           *(float *)(iVar7 + 0x38) * pfVar27[0x16] * pfVar27[0x16] +
           *(float *)(iVar8 + 0x38) * pfVar27[0x12] * pfVar27[0x12] +
           *(float *)(iVar7 + 0x3c) + *(float *)(iVar8 + 0x3c) + 1.1920929e-07;
  pfVar27[0x17] = fVar10;
  pfVar27[0x13] = fVar1 / fVar10;
  pfVar27[0xf] = *(float *)(param_1 + 0x24) * *(float *)(param_2 + 0x24);
  fVar1 = *(float *)(iVar8 + 0x3c);
  fVar10 = *(float *)(iVar7 + 0x3c);
  fVar10 = fVar10 * pfVar27[0xc] * *pfVar27 + pfVar27[0xc] * *pfVar27 * fVar1 +
           pfVar27[0x14] * pfVar27[8] * *(float *)(iVar7 + 0x30) +
           pfVar27[4] * pfVar27[0x10] * *(float *)(iVar8 + 0x30) +
           pfVar27[0xd] * pfVar27[1] * fVar10 + pfVar27[0xd] * pfVar27[1] * fVar1 +
           *(float *)(iVar7 + 0x34) * pfVar27[0x15] * pfVar27[9] +
           *(float *)(iVar8 + 0x34) * pfVar27[5] * pfVar27[0x11] +
           fVar10 * pfVar27[0xe] * pfVar27[2] + pfVar27[0xe] * pfVar27[2] * fVar1 +
           *(float *)(iVar7 + 0x38) * pfVar27[0x16] * pfVar27[10] +
           *(float *)(iVar8 + 0x38) * pfVar27[6] * pfVar27[0x12];
  fVar1 = pfVar27[0xb];
  fVar2 = *(float *)(param_2 + 0x20) / (fVar1 * pfVar27[0x17] - fVar10 * fVar10);
  pfVar27[0xb] = fVar2 * pfVar27[0x17];
  pfVar27[0x17] = fVar2 * fVar1;
  pfVar26 = pfVar27 + 0x18;
  local_c4 = *(float *)(param_2 + 0x18) * local_c4;
  pfVar27[0x1a] = (float)(param_1 + 0x18);
  *pfVar26 = -fVar10 * fVar2;
  pfVar27[0x19] = local_c4;
  *pfVar27 = *pfVar27 + 1.1920929e-07;
  *(undefined1 *)pfVar27 = 0x16;
  if (uVar22 < 2) {
    *param_4 = pfVar27 + 0x1c;
    return;
  }
  bVar4 = *(byte *)(param_1 + 0x10);
  while( true ) {
    if ((bVar4 & 4) == 0) {
      fVar1 = *(float *)(param_1 + 0x14);
      fVar3 = *(float *)(param_2 + 0x20);
      fVar13 = -local_e0;
      fVar12 = -local_dc;
      fVar11 = -local_d8;
      *pfVar26 = *(float *)(iVar8 + 0x70) * local_d8 +
                 local_e0 * *(float *)(iVar8 + 0x50) + *(float *)(iVar8 + 0x60) * local_dc;
      pfVar27[0x19] =
           *(float *)(iVar8 + 0x74) * local_d8 +
           *(float *)(iVar8 + 100) * local_dc + *(float *)(iVar8 + 0x54) * local_e0;
      pfVar27[0x1a] =
           *(float *)(iVar8 + 0x58) * local_e0 + *(float *)(iVar8 + 0x68) * local_dc +
           *(float *)(iVar8 + 0x78) * local_d8;
      pfVar27[0x1b] = 0.0;
      pfVar27[0x1c] =
           fVar13 * *(float *)(iVar7 + 0x50) + fVar12 * *(float *)(iVar7 + 0x60) +
           fVar11 * *(float *)(iVar7 + 0x70);
      pfVar27[0x1d] =
           *(float *)(iVar7 + 0x74) * fVar11 +
           *(float *)(iVar7 + 100) * fVar12 + *(float *)(iVar7 + 0x54) * fVar13;
      pfVar27[0x1e] =
           fVar13 * *(float *)(iVar7 + 0x58) + *(float *)(iVar7 + 0x68) * fVar12 +
           *(float *)(iVar7 + 0x78) * fVar11;
      pfVar27[0x1f] = 0.0;
      pfVar27[0x1b] =
           fVar3 / (*(float *)(iVar7 + 0x34) * pfVar27[0x1d] * pfVar27[0x1d] +
                    *(float *)(iVar8 + 0x34) * pfVar27[0x19] * pfVar27[0x19] +
                    *(float *)(iVar7 + 0x30) * pfVar27[0x1c] * pfVar27[0x1c] +
                    *(float *)(iVar8 + 0x30) * *pfVar26 * *pfVar26 +
                    *(float *)(iVar7 + 0x38) * pfVar27[0x1e] * pfVar27[0x1e] +
                    *(float *)(iVar8 + 0x38) * pfVar27[0x1a] * pfVar27[0x1a] + 1.1920929e-07);
      pfVar27[0x1f] = *(float *)(param_1 + 0x2c) * *(float *)(param_2 + 0x24);
      pfVar27[0x1b] = (1.0 / fVar1) * pfVar27[0x1b];
      fVar1 = *(float *)(param_1 + 0x14);
      pfVar27[0x23] = (float)(param_1 + 0x18);
      pfVar27[0x20] = -fVar10 * fVar2;
      pfVar27[0x21] = local_c4;
      pfVar27[0x22] = fVar1;
      *pfVar27 = *pfVar27 + 1.1920929e-07;
      *(undefined1 *)pfVar27 = 0x17;
      *param_4 = pfVar27 + 0x24;
      return;
    }
    *(undefined4 *)(param_1 + 0x14) = 0;
    uVar23 = uVar22;
    while (uVar23 = uVar23 - 1, -1 < (int)uVar23) {
      fVar28 = (float10)FUN_00623ff0();
      *(float *)(param_1 + 0x14) = (float)fVar28 + *(float *)(param_1 + 0x14);
    }
    fVar1 = *(float *)(param_1 + 0x14) * fVar3;
    *(float *)(param_1 + 0x14) = fVar1;
    if (fVar1 < 1e-06) break;
    *(ushort *)(param_1 + 0x10) = *(ushort *)(param_1 + 0x10) & 0xfffb;
    bVar4 = *(byte *)(param_1 + 0x10);
  }
  *param_4 = pfVar27 + 0x1c;
  return;
}

