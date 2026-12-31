// FUN_00786450  Windows 0x786450

void FUN_00786450(int param_1,int param_2,undefined4 *param_3)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  float *pfVar12;
  int in_EAX;
  int iVar13;
  int iVar14;
  int iVar15;
  int unaff_EDI;
  float10 fVar16;
  float10 fVar17;
  int local_164;
  float local_160;
  float local_15c;
  int local_144;
  float local_130;
  float local_12c;
  char *local_11c;
  int *local_114;
  float local_f8;
  int local_f4;
  undefined4 local_f0;
  undefined4 local_ec;
  float local_e8;
  float local_e4;
  float local_e0;
  float local_dc;
  float local_d8;
  int local_d0 [6];
  float local_b8;
  float local_b4;
  float local_b0;
  float local_ac;
  float local_a8;
  float local_a4;
  float local_90;
  float local_8c;
  float local_88;
  float local_80;
  float local_60;
  float local_5c;
  float local_58;
  float local_50;
  float local_40 [15];
  
  iVar13 = (int)*(short *)(in_EAX + 6) + *(int *)(param_1 + 0x4c);
  local_11c = (char *)((int)*(short *)(in_EAX + 4) + *(int *)(param_1 + 0x4c));
  if (*(char *)(in_EAX + 2) == '\0') {
    pfVar1 = (float *)*param_3;
    *(undefined1 *)(pfVar1 + 1) = 3;
    *pfVar1 = *pfVar1 + 1.1920929e-07;
    *(undefined1 *)pfVar1 = 3;
    *param_3 = pfVar1 + 4;
    return;
  }
  FUN_0064eef0(local_40,*(undefined4 *)(param_1 + 0x3c),in_EAX + 0x10);
  local_f0 = 0;
  local_ec = 0;
  local_114 = (int *)(in_EAX + 0x40);
  local_f4 = param_1;
  local_d0[3] = 0;
  local_d0[4] = 1;
  local_d0[5] = 2;
  local_d0[0] = 1;
  local_d0[1] = 0;
  local_d0[2] = 0;
  local_144 = 0;
  local_164 = 0;
  do {
    iVar9 = *local_114;
    if (iVar9 == 0) {
      pfVar1 = (float *)*param_3;
      *(undefined1 *)(pfVar1 + 1) = 1;
      *pfVar1 = *pfVar1 + 1.1920929e-07;
      *(undefined1 *)pfVar1 = 3;
      *param_3 = pfVar1 + 4;
    }
    else {
      iVar10 = *(int *)((int)local_d0 + local_164 + 0xc);
      iVar14 = iVar10 * 0x10;
      fVar2 = *(float *)(iVar14 + param_2);
      iVar11 = *(int *)((int)local_d0 + local_164);
      fVar3 = *(float *)(iVar14 + unaff_EDI);
      iVar15 = iVar11 * 0x10;
      fVar4 = *(float *)(iVar14 + 4 + param_2);
      fVar5 = *(float *)(iVar14 + 4 + unaff_EDI);
      fVar6 = *(float *)(iVar14 + 8 + param_2);
      fVar7 = *(float *)(iVar14 + 8 + unaff_EDI);
      fVar16 = (float10)FUN_00623ff0();
      if ((float)fVar16 <= 1e-16) {
        local_130 = *(float *)(iVar14 + unaff_EDI);
        local_12c = *(float *)(iVar14 + 4 + unaff_EDI);
        fVar8 = *(float *)(iVar14 + 8 + unaff_EDI);
      }
      else {
        fVar8 = 1.0 / (float)fVar16;
        local_130 = fVar8 * (fVar2 + fVar3);
        local_12c = fVar8 * (fVar4 + fVar5);
        fVar8 = fVar8 * (fVar6 + fVar7);
      }
      pfVar1 = (float *)(iVar15 + 8 + param_2);
      local_90 = local_12c * *(float *)(iVar15 + 8 + unaff_EDI) -
                 fVar8 * *(float *)(iVar15 + 4 + unaff_EDI);
      local_8c = fVar8 * *(float *)(iVar15 + unaff_EDI) -
                 local_130 * *(float *)(iVar15 + 8 + unaff_EDI);
      local_88 = *(float *)(iVar15 + 4 + unaff_EDI) * local_130 -
                 *(float *)(iVar15 + unaff_EDI) * local_12c;
      local_80 = local_8c * fVar8 - local_88 * local_12c;
      fVar16 = (float10)FUN_007568b0(local_8c * *(float *)(iVar15 + 4 + param_2) +
                                     *(float *)(iVar15 + param_2) * local_90 + *pfVar1 * local_88,
                                     *pfVar1 * (local_90 * local_12c - local_8c * local_130) +
                                     *(float *)(iVar15 + param_2) * local_80 +
                                     *(float *)(iVar15 + 4 + param_2) *
                                     (local_88 * local_130 - local_90 * fVar8));
      fVar2 = *(float *)(iVar14 + unaff_EDI);
      fVar3 = local_40[iVar10 * 4];
      fVar4 = local_40[iVar10 * 4 + 1];
      fVar5 = *(float *)(iVar14 + 4 + unaff_EDI);
      fVar6 = local_40[iVar10 * 4 + 2];
      fVar7 = *(float *)(iVar14 + 8 + unaff_EDI);
      fVar17 = (float10)FUN_00623ff0();
      if ((float)fVar17 <= 1e-16) {
        local_160 = *(float *)(iVar14 + unaff_EDI);
        local_15c = *(float *)(iVar14 + 4 + unaff_EDI);
        fVar8 = *(float *)(iVar14 + 8 + unaff_EDI);
      }
      else {
        fVar8 = 1.0 / (float)fVar17;
        local_160 = fVar8 * (fVar2 + fVar3);
        local_15c = (fVar4 + fVar5) * fVar8;
        fVar8 = fVar8 * (fVar6 + fVar7);
      }
      local_60 = local_15c * *(float *)(iVar15 + 8 + unaff_EDI) -
                 fVar8 * *(float *)(iVar15 + 4 + unaff_EDI);
      local_5c = *(float *)(iVar15 + unaff_EDI) * fVar8 -
                 local_160 * *(float *)(iVar15 + 8 + unaff_EDI);
      local_58 = local_160 * *(float *)(iVar15 + 4 + unaff_EDI) -
                 *(float *)(iVar15 + unaff_EDI) * local_15c;
      local_50 = local_5c * fVar8 - local_58 * local_15c;
      fVar17 = (float10)FUN_007568b0(local_5c * local_40[iVar11 * 4 + 1] +
                                     local_40[iVar11 * 4] * local_60 +
                                     local_40[iVar11 * 4 + 2] * local_58,
                                     local_40[iVar11 * 4 + 2] *
                                     (local_15c * local_60 - local_5c * local_160) +
                                     local_40[iVar11 * 4] * local_50 +
                                     local_40[iVar11 * 4 + 1] *
                                     (local_58 * local_160 - local_60 * fVar8));
      fVar2 = (float)fVar17;
      if (*local_11c == '\0') {
        *(float *)(local_164 + iVar13) = (float)fVar16;
        *local_11c = '\x01';
      }
      iVar10 = *(int *)(param_1 + 0x30);
      local_e0 = -local_160;
      pfVar1 = (float *)*param_3;
      iVar11 = *(int *)(param_1 + 0x34);
      local_dc = -local_15c;
      local_d8 = -fVar8;
      *pfVar1 = *(float *)(iVar10 + 0x70) * fVar8 +
                *(float *)(iVar10 + 0x50) * local_160 + *(float *)(iVar10 + 0x60) * local_15c;
      pfVar1[1] = *(float *)(iVar10 + 0x74) * fVar8 +
                  *(float *)(iVar10 + 100) * local_15c + *(float *)(iVar10 + 0x54) * local_160;
      pfVar1[2] = *(float *)(iVar10 + 0x58) * local_160 + *(float *)(iVar10 + 0x68) * local_15c +
                  *(float *)(iVar10 + 0x78) * fVar8;
      pfVar1[3] = 0.0;
      pfVar1[4] = local_dc * *(float *)(iVar11 + 0x60) + local_e0 * *(float *)(iVar11 + 0x50) +
                  local_d8 * *(float *)(iVar11 + 0x70);
      pfVar1[5] = *(float *)(iVar11 + 0x74) * local_d8 +
                  *(float *)(iVar11 + 0x54) * local_e0 + *(float *)(iVar11 + 100) * local_dc;
      pfVar1[6] = local_d8 * *(float *)(iVar11 + 0x78) +
                  *(float *)(iVar11 + 0x68) * local_dc + *(float *)(iVar11 + 0x58) * local_e0;
      pfVar1[7] = 0.0;
      local_f8 = 1.0 / (*(float *)(iVar11 + 0x34) * pfVar1[5] * pfVar1[5] +
                        *(float *)(iVar10 + 0x34) * pfVar1[1] * pfVar1[1] +
                        pfVar1[4] * pfVar1[4] * *(float *)(iVar11 + 0x30) +
                        *pfVar1 * *pfVar1 * *(float *)(iVar10 + 0x30) +
                        *(float *)(iVar11 + 0x38) * pfVar1[6] * pfVar1[6] +
                        *(float *)(iVar10 + 0x38) * pfVar1[2] * pfVar1[2] + 1.1920929e-07);
      pfVar1[3] = local_f8;
      local_f0 = *(undefined4 *)(*(int *)(param_1 + 0x4c) + local_144);
      local_ec = *(undefined4 *)(*(int *)(param_1 + 0x4c) + 4 + local_144);
      local_e8 = fVar2 - *(float *)(local_164 + iVar13);
      local_e4 = *(float *)(local_164 + iVar13) - (float)fVar16;
      FUN_00790150(iVar9,&local_f8,&local_b8);
      pfVar12 = (float *)*param_3;
      pfVar1[7] = *(float *)(param_1 + 8) * local_b8;
      *pfVar12 = *pfVar12 + 1.1920929e-07;
      *(undefined1 *)pfVar12 = 0xf;
      pfVar12[8] = local_b0 * *(float *)(param_1 + 4);
      fVar3 = *(float *)(param_1 + 4);
      *param_3 = pfVar12 + 0x10;
      pfVar12[9] = local_ac * fVar3;
      pfVar12[10] = local_b4;
      pfVar12[0xb] = local_a8;
      pfVar12[0xc] = local_a4;
      if (fVar2 != *(float *)(local_164 + iVar13)) {
        *(float *)(local_164 + iVar13) = fVar2;
      }
    }
    local_11c = local_11c + 1;
    local_144 = local_144 + 8;
    local_114 = local_114 + 1;
    local_164 = local_164 + 4;
  } while (local_144 < 0x18);
  return;
}

