// spray_color_mesh(rglMesh*, rglMatrix_frame const&, rglVec3 const&, float const&, float const&, rglVec3 const&)  Windows 0x4dc150

uint FUN_004dc150(int param_1,float *param_2,float *param_3,float *param_4,float *param_5,
                 float *param_6)

{
  float *pfVar1;
  byte *pbVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  bool bVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  float *pfVar11;
  undefined4 uVar12;
  int iVar13;
  uint uVar14;
  int iVar15;
  int iVar16;
  float10 fVar17;
  uint local_c0;
  float local_b8;
  uint local_ac;
  int local_a8;
  float local_a4;
  float local_a0;
  float local_9c;
  int local_90;
  float local_10;
  float local_c;
  float local_8;
  float local_4;
  
  bVar7 = false;
  if (*(char *)(param_1 + 0x1e9) == '\0') {
    iVar8 = FUN_0041ee90();
    iVar9 = FUN_00417a40();
    local_90 = FUN_0041ef20();
  }
  else {
    iVar8 = param_1 + 0x198;
    iVar9 = param_1 + 0x1b8;
    local_90 = param_1 + 0x1a8;
  }
  uVar10 = DAT_0085f3a0 * 0x343fd + 0x269ec3;
  DAT_0085f3a0 = uVar10 * 0x343fd + 0x269ec3;
  iVar16 = *(int *)(iVar8 + 4);
  iVar13 = *(int *)(iVar8 + 8) - iVar16;
  uVar14 = iVar13 * 0x38e38e39;
  iVar15 = 0;
  local_ac = 0;
  if (iVar13 / 0x48 + (iVar13 >> 0x1f) != iVar13 >> 0x1f) {
    fVar3 = (float)(int)((uVar10 >> 0x10 & 0x7fff) - (DAT_0085f3a0 >> 0x10 & 0x7fff));
    local_a8 = 0;
    do {
      pfVar1 = (float *)(*(int *)(iVar9 + 4) + (uint)*(ushort *)(iVar16 + 0x38 + iVar15) * 0x18);
      if (((*(uint *)(*(int *)(*(int *)(param_1 + 0x134) + 0x14c) + 0xa0) & 0x80000000) == 0) ||
         (*(int *)(param_1 + 0x338) == 0)) {
        local_a4 = pfVar1[3];
        local_a0 = pfVar1[4];
        local_9c = pfVar1[5];
      }
      else {
        pfVar11 = (float *)(*(char *)(*(int *)(local_90 + 4) + 0x10 + local_a8) * 0x40 +
                           *(int *)(param_1 + 0x338));
        local_a4 = pfVar11[8] * pfVar1[2] + *pfVar1 * *pfVar11 + pfVar11[4] * pfVar1[1] +
                   pfVar11[0xc] + 0.0;
        local_a0 = pfVar11[9] * pfVar1[2] + pfVar11[5] * pfVar1[1] + pfVar11[1] * *pfVar1 +
                   pfVar11[0xd] + 0.0;
        local_9c = pfVar11[10] * pfVar1[2] + pfVar11[6] * pfVar1[1] + pfVar11[2] * *pfVar1 +
                   pfVar11[0xe] + 0.0;
      }
      fVar4 = (local_9c + 1.234567) * (local_a4 + 1.234567) * (local_a0 + 1.234567);
      local_c0 = (uint)(longlong)ROUND((fVar4 + fVar4 * fVar3) * fVar3);
      DAT_0085f3a0 = local_c0 % 0x25a2a;
      fVar4 = (param_2[8] * local_9c + local_a0 * param_2[4] + *param_2 * local_a4 + param_2[0xc]) -
              *param_3;
      fVar5 = (param_2[9] * local_9c + param_2[5] * local_a0 + param_2[1] * local_a4 + param_2[0xd])
              - param_3[1];
      fVar6 = (local_9c * param_2[10] + local_a4 * param_2[2] + param_2[6] * local_a0 + param_2[0xe]
              ) - param_3[2];
      if ((fVar6 * fVar6 + fVar4 * fVar4 + fVar5 * fVar5 < *param_4) &&
         (DAT_0085f3a0 = DAT_0085f3a0 * 0x343fd + 0x269ec3,
         (float)((DAT_0085f3a0 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0 < 0.6)) {
        uVar14 = DAT_0085f3a0 * 0x343fd + 0x269ec3;
        DAT_0085f3a0 = uVar14;
        fVar17 = (float10)FUN_00623ff0();
        local_b8 = (((float)((uVar14 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0) * 0.6 + 0.4) *
                   (1.0 - (float)fVar17) * 1.5 * *param_5;
        if (0.0 <= local_b8) {
          if (NAN(local_b8) || 1.0 < local_b8 == (local_b8 == 1.0)) {
            if (local_b8 <= 0.02) goto LAB_004dc722;
          }
          else {
            local_b8 = 1.0;
          }
          FUN_0041c530();
          pbVar2 = (byte *)(iVar15 + 0x3c + *(int *)(iVar8 + 4));
          local_4 = (float)*(byte *)(iVar15 + 0x3f + *(int *)(iVar8 + 4)) / 255.0;
          fVar4 = 1.0 - local_b8;
          local_10 = fVar4 * ((float)pbVar2[2] / 255.0) + *param_6 * local_b8;
          local_c = ((float)pbVar2[1] / 255.0) * fVar4 + param_6[1] * local_b8;
          local_8 = fVar4 * ((float)*pbVar2 / 255.0) + local_b8 * param_6[2];
          uVar12 = FUN_0041ea90(&local_10);
          *(undefined4 *)(*(int *)(param_1 + 0x19c) + 0x3c + iVar15) = uVar12;
          bVar7 = true;
        }
      }
LAB_004dc722:
      iVar16 = *(int *)(iVar8 + 4);
      local_ac = local_ac + 1;
      local_a8 = local_a8 + 0x14;
      uVar14 = (*(int *)(iVar8 + 8) - iVar16) / 0x48;
      iVar15 = iVar15 + 0x48;
    } while (local_ac < uVar14);
    if (bVar7) {
      *(undefined1 *)(param_1 + 0x26c) = 1;
    }
  }
  return uVar14;
}

