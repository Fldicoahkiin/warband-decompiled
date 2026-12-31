// Terrain_generator::plot_tracks()  Windows 0x56a2d0

/* WARNING: Removing unreachable block (ram,0x0056a484) */

void __thiscall
FUN_0056a2d0(int param_1,int *param_2,int *param_3,byte param_4,int *param_5,float *param_6,
            float param_7,float param_8,undefined4 param_9,char param_10)

{
  uint *puVar1;
  float fVar2;
  float fVar3;
  bool bVar4;
  float fVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  float *pfVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  float10 fVar15;
  float *local_d4;
  float local_cc;
  float local_c8;
  float local_b8;
  float local_b4;
  float local_b0;
  int local_a0;
  int local_9c;
  float local_8c [7];
  float local_70;
  int local_6c;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  undefined4 local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float afStack_40 [16];
  
  *param_6 = 10000.0;
  local_a0 = *param_2;
  local_9c = param_2[1];
  *param_5 = 0;
  local_b8 = (float)(*param_3 - local_a0);
  local_b4 = (float)(param_3[1] - local_9c);
  FUN_00433480();
  iVar13 = 0;
  do {
    *(float *)((int)afStack_40 + iVar13) = (float)*(int *)((int)&DAT_00814e28 + iVar13);
    *(float *)((int)afStack_40 + iVar13 + 4) = (float)*(int *)((int)&DAT_00814e2c + iVar13);
    fVar15 = (float10)FUN_00623ff0();
    fVar2 = (float)fVar15;
    if (fVar2 <= 0.0) {
      *(undefined4 *)((int)afStack_40 + iVar13) = 0;
      fVar2 = 1.0;
    }
    else {
      *(float *)((int)afStack_40 + iVar13) = *(float *)((int)afStack_40 + iVar13) / fVar2;
      fVar2 = *(float *)((int)afStack_40 + iVar13 + 4) / fVar2;
    }
    *(float *)((int)afStack_40 + iVar13 + 4) = fVar2;
    iVar13 = iVar13 + 8;
  } while (iVar13 < 0x40);
  uVar10 = 1 << (param_4 & 0x1f);
  local_6c = (local_a0 * 0xfb + local_9c) * 0x94 + param_1;
  *(uint *)(local_6c + 0xa24) = *(uint *)(local_6c + 0xa24) | uVar10;
  if (param_10 != '\0') {
    *(float *)(local_6c + 0xa40) = local_b8;
    *(float *)(local_6c + 0xa44) = local_b4;
    iVar13 = *param_5;
    *(undefined4 *)(local_6c + 0xa38) = 0;
    *(float *)(local_6c + 0xa3c) = (float)iVar13;
  }
  bVar4 = false;
  while( true ) {
    local_68 = (float)(*(uint *)(param_1 + 0x10) >> 7 & DAT_0085f3e0 - 1U);
    iVar13 = *(int *)(param_1 + 0x9f8);
    local_5c = (float)(*param_3 - local_a0);
    iVar11 = *(int *)(param_1 + 0x9fc);
    local_d4 = local_8c;
    local_48 = (float)(param_3[1] - local_9c);
    local_cc = 0.0;
    do {
      fVar5 = local_cc;
      *local_d4 = 0.0;
      fVar3 = local_48;
      local_b0 = local_5c;
      iVar14 = *(int *)((int)&DAT_00814e28 + (int)local_cc) + local_a0;
      iVar12 = *(int *)((int)&DAT_00814e2c + (int)local_cc) + local_9c;
      fVar15 = (float10)FUN_00623ff0();
      fVar2 = (float)fVar15;
      if (fVar2 <= 0.0) {
        local_b0 = 0.0;
        fVar3 = 1.0;
      }
      else {
        local_b0 = local_b0 / fVar2;
        fVar3 = fVar3 / fVar2;
      }
      local_c8 = 0.0;
      uVar6 = (iVar14 - iVar13) + 0x14;
      uVar8 = (iVar12 - iVar11) + 0x14;
      iVar7 = (((int)uVar8 < 0) - 1 & uVar8) + (0x14U - iVar12 & ((int)(0x14U - iVar12) < 0) - 1) +
              (((int)uVar6 < 0) - 1 & uVar6) + (0x14U - iVar14 & ((int)(0x14U - iVar14) < 0) - 1);
      if ((0 < iVar7) &&
         ((((iVar14 < 0x15 && (*(float *)((int)afStack_40 + (int)local_cc) <= 0.0)) ||
           ((iVar12 < 0x15 && (*(float *)((int)afStack_40 + (int)local_cc + 4) <= 0.0)))) ||
          (((iVar13 + -0x14 <= iVar14 &&
            (fVar2 = *(float *)((int)afStack_40 + (int)local_cc),
            !NAN(fVar2) && 0.0 < fVar2 != (fVar2 == 0.0))) ||
           ((iVar11 + -0x14 <= iVar12 &&
            (fVar2 = *(float *)((int)afStack_40 + (int)local_cc + 4),
            !NAN(fVar2) && 0.0 < fVar2 != (fVar2 == 0.0))))))))) {
        local_cc = (float)iVar7;
        if (0.0 <= local_cc) {
          if (!(NAN(local_cc) || 24.0 < local_cc == (local_cc == 24.0))) {
            local_cc = 24.0;
          }
        }
        else {
          local_cc = 0.0;
        }
        local_c8 = local_cc * -0.04;
      }
      if ((((iVar14 < 0) || (iVar13 < iVar14)) || (iVar12 < 0)) || (iVar11 < iVar12)) {
        *local_d4 = (*(float *)((int)afStack_40 + (int)fVar5) * local_b8 +
                     *(float *)((int)afStack_40 + (int)fVar5 + 4) * local_b4 + 1.0) * 0.5;
      }
      else {
        iVar12 = (iVar14 * 0xfb + iVar12) * 0x94 + param_1;
        if ((*(uint *)(iVar12 + 0xa24) & uVar10) == 0) {
          local_44 = (*(float *)((int)afStack_40 + (int)fVar5) * local_b8 +
                      local_b4 * *(float *)((int)afStack_40 + (int)fVar5 + 4) + 0.7) * 0.5 * param_7
          ;
          fVar2 = (*(float *)(local_6c + 0xa10) - *(float *)(iVar12 + 0xa10)) * param_8 * 3.0;
          if (fVar2 < 0.0) {
            fVar2 = (0.25 - local_68 * 0.0022) * fVar2;
          }
          *local_d4 = (*(float *)((int)afStack_40 + (int)fVar5) * local_b0 +
                       fVar3 * *(float *)((int)afStack_40 + (int)fVar5 + 4) + 0.7) * 0.5 * 0.65 +
                      fVar2 + local_44 + local_c8;
        }
        else {
          if (*(int *)(iVar12 + 0xa4c) < *param_5 + -0x1e) {
            bVar4 = true;
          }
          *local_d4 = -1.0;
        }
      }
      local_d4 = local_d4 + 1;
      local_cc = (float)((int)fVar5 + 8);
    } while ((int)local_cc < 0x40);
    if (0.0 < local_8c[0]) {
      local_8c[0] = local_8c[0] * local_8c[0] * local_8c[0];
    }
    if (0.0 < local_8c[1]) {
      local_8c[1] = local_8c[1] * local_8c[1] * local_8c[1];
    }
    if (0.0 < local_8c[2]) {
      local_8c[2] = local_8c[2] * local_8c[2] * local_8c[2];
    }
    if (0.0 < local_8c[3]) {
      local_8c[3] = local_8c[3] * local_8c[3] * local_8c[3];
    }
    if (0.0 < local_8c[4]) {
      local_8c[4] = local_8c[4] * local_8c[4] * local_8c[4];
    }
    if (0.0 < local_8c[5]) {
      local_8c[5] = local_8c[5] * local_8c[5] * local_8c[5];
    }
    if (0.0 < local_8c[6]) {
      local_8c[6] = local_8c[6] * local_8c[6] * local_8c[6];
    }
    if (0.0 < local_70) {
      local_70 = local_70 * local_70 * local_70;
    }
    local_d4 = (float *)0x0;
    if (0.0 < local_8c[0]) {
      local_d4 = (float *)(local_8c[0] + 0.0);
    }
    if (0.0 < local_8c[1]) {
      local_d4 = (float *)(local_8c[1] + (float)local_d4);
    }
    if (0.0 < local_8c[2]) {
      local_d4 = (float *)(local_8c[2] + (float)local_d4);
    }
    if (0.0 < local_8c[3]) {
      local_d4 = (float *)(local_8c[3] + (float)local_d4);
    }
    if (0.0 < local_8c[4]) {
      local_d4 = (float *)(local_8c[4] + (float)local_d4);
    }
    if (0.0 < local_8c[5]) {
      local_d4 = (float *)(local_8c[5] + (float)local_d4);
    }
    if (0.0 < local_8c[6]) {
      local_d4 = (float *)(local_8c[6] + (float)local_d4);
    }
    if (0.0 < local_70) {
      local_d4 = (float *)((float)local_d4 + local_70);
    }
    DAT_0085f3a0 = DAT_0085f3a0 * 0x343fd + 0x269ec3;
    iVar13 = -1;
    pfVar9 = local_8c + 1;
    fVar2 = ((float)((DAT_0085f3a0 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0) * (float)local_d4;
    local_d4 = (float *)0x0;
    iVar11 = 2;
    while( true ) {
      if (0.0 < pfVar9[-1]) {
        if (((!NAN((float)local_d4) && !NAN(fVar2)) &&
             (float)local_d4 < fVar2 != ((float)local_d4 == fVar2)) &&
           (fVar2 < pfVar9[-1] + (float)local_d4)) {
          iVar13 = iVar11 + -2;
        }
        local_d4 = (float *)((float)local_d4 + pfVar9[-1]);
      }
      if (0.0 < *pfVar9) {
        if (((!NAN((float)local_d4) && !NAN(fVar2)) &&
             (float)local_d4 < fVar2 != ((float)local_d4 == fVar2)) &&
           (fVar2 < *pfVar9 + (float)local_d4)) {
          iVar13 = iVar11 + -1;
        }
        local_d4 = (float *)((float)local_d4 + *pfVar9);
      }
      if (0.0 < pfVar9[1]) {
        if (((!NAN((float)local_d4) && !NAN(fVar2)) &&
             (float)local_d4 < fVar2 != ((float)local_d4 == fVar2)) &&
           (fVar2 < pfVar9[1] + (float)local_d4)) {
          iVar13 = iVar11;
        }
        local_d4 = (float *)((float)local_d4 + pfVar9[1]);
      }
      if (0.0 < pfVar9[2]) {
        if (((!NAN((float)local_d4) && !NAN(fVar2)) &&
             (float)local_d4 < fVar2 != ((float)local_d4 == fVar2)) &&
           (fVar2 < pfVar9[2] + (float)local_d4)) {
          iVar13 = iVar11 + 1;
        }
        local_d4 = (float *)((float)local_d4 + pfVar9[2]);
      }
      pfVar9 = pfVar9 + 4;
      if (7 < iVar11 + 2) break;
      iVar11 = iVar11 + 4;
    }
    if (((((iVar13 == -1) || (local_a0 = local_a0 + (&DAT_00814e28)[iVar13 * 2], local_a0 < 3)) ||
         (*(int *)(param_1 + 0x9f8) + -3 < local_a0)) ||
        ((local_9c = (&DAT_00814e2c)[iVar13 * 2] + local_9c, local_9c < 3 ||
         (*(int *)(param_1 + 0x9fc) + -3 < local_9c)))) || (local_8c[iVar13] < 0.0)) break;
    local_64 = afStack_40[iVar13 * 2] * 0.1;
    local_60 = afStack_40[iVar13 * 2 + 1] * 0.1;
    local_50 = local_b8 * 0.9;
    local_4c = local_b4 * 0.9;
    local_b8 = local_50 + afStack_40[iVar13 * 2] * 0.1;
    local_b4 = local_4c + local_60;
    fVar15 = (float10)FUN_00623ff0();
    fVar2 = (float)fVar15;
    if (fVar2 <= 0.0) {
      local_b8 = 0.0;
      local_b4 = 1.0;
    }
    else {
      local_b8 = local_b8 / fVar2;
      local_b4 = local_b4 / fVar2;
    }
    *param_5 = *param_5 + 1;
    local_6c = (local_a0 * 0xfb + local_9c) * 0x94;
    puVar1 = (uint *)(local_6c + 0xa24 + param_1);
    *puVar1 = *puVar1 | uVar10;
    local_6c = local_6c + param_1;
    *(int *)(local_6c + 0xa4c) = *param_5;
    if (param_10 != '\0') {
      local_58 = 0;
      *(float *)(local_6c + 0xa40) = local_b8;
      *(float *)(local_6c + 0xa44) = local_b4;
      iVar13 = *param_5;
      *(undefined4 *)(local_6c + 0xa38) = 0;
      local_54 = (float)iVar13 * 0.7;
      *(float *)(local_6c + 0xa3c) = local_54;
    }
    if (*(float *)(local_6c + 0xa10) < *param_6) {
      *param_6 = *(float *)(local_6c + 0xa10);
    }
    if (*param_5 == 100000) {
      return;
    }
    if (bVar4) {
      return;
    }
  }
  return;
}

