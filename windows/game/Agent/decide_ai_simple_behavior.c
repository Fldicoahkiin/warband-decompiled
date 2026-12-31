// Agent::decide_ai_simple_behavior()  Windows 0x4d9790

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_004d9790(int param_1)

{
  undefined4 *puVar1;
  float *pfVar2;
  undefined8 uVar3;
  char cVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  undefined4 uVar8;
  int iVar9;
  float fVar10;
  int *piVar11;
  int iVar12;
  float fVar13;
  char *pcVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  float10 fVar18;
  undefined8 *puVar19;
  float local_1e4;
  float local_1e0;
  float local_1dc;
  undefined8 local_1d8;
  float local_1d0;
  float local_1c4;
  bool local_1bd;
  float local_1bc [2];
  float *local_1b4;
  float local_1b0 [4];
  float local_1a0;
  float local_19c;
  float local_198;
  float local_194;
  undefined4 local_190;
  float local_18c;
  undefined4 local_188;
  float local_184;
  undefined4 local_180;
  undefined4 local_17c;
  undefined4 local_178;
  undefined4 local_174;
  undefined8 local_170;
  float local_168;
  undefined4 local_164;
  int local_15c;
  float local_158;
  float local_154;
  float local_150;
  float *apfStack_148 [2];
  float local_140;
  float *local_138;
  float *local_134;
  float *local_130;
  undefined4 local_12c;
  float *local_124;
  float afStack_108 [4];
  undefined4 local_f8;
  undefined4 local_f4;
  float local_f0;
  undefined4 local_ec;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  
  iVar5 = 0;
  if (*(int *)(param_1 + 0x7bc) < 0) {
    if (-1 < *(int *)(param_1 + 0x298)) {
      iVar5 = *(int *)(*(int *)(DAT_008b82a0 + 0x140f0) + 0x2cc + *(int *)(param_1 + 0x298) * 0xfc8)
      ;
    }
  }
  else {
    iVar5 = *(int *)(param_1 + 0x7bc);
  }
  iVar9 = *(int *)(param_1 + 0x7b8);
  if (DAT_00dd8048 == 0) {
    if ((iVar9 < 0) || (7 < iVar9)) {
      iVar9 = 7;
    }
  }
  else if ((iVar9 < 0) || (0xfa < iVar9)) {
    iVar9 = 0xfa;
  }
  fVar10 = *(float *)(param_1 + 0x5dbc);
  iVar12 = -1;
  local_15c = iVar5 * 0x10b8 + *(int *)(DAT_008b829c + 0xa2b0 + iVar9 * 0x14);
  *(undefined4 *)(param_1 + 0x8a0) = 0x3fc00000;
  *(undefined4 *)(param_1 + 0x5dbc) = 0xffffffff;
  local_1b0[0] = 0.0;
  local_1b0[1] = 0.0;
  local_1b0[2] = 0.0;
  local_1b0[3] = 0.0;
  local_1a0 = 0.0;
  local_19c = 0.0;
  local_198 = 0.0;
  local_194 = 0.0;
  local_190 = 0;
  local_18c = 0.0;
  local_188 = 0;
  local_184 = 0.0;
  local_180 = 0;
  local_17c = 0;
  local_178 = 0;
  local_174 = 0;
  local_1c4 = fVar10;
  if (*(int *)(param_1 + 0x28) == 1) {
    if ((*(int *)(param_1 + 0x5db0) == 1) || (*(int *)(param_1 + 0x5db0) == 4)) {
      local_1b0[1] = 10000.0;
      local_1b0[0] = 0.0;
      local_1b0[2] = 0.0;
      local_1b0[3] = 0.0;
      local_1a0 = 0.0;
      local_19c = 0.0;
      local_198 = 0.0;
      local_194 = 0.0;
      local_190 = 0;
      local_18c = 0.0;
      local_188 = 0;
      local_184 = 0.0;
      local_180 = 0;
      local_17c = 0;
      local_178 = 0;
      local_174 = 0;
      local_f8 = *(undefined4 *)(param_1 + 0x5da0);
      local_f4 = *(undefined4 *)(param_1 + 0x5da4);
      local_f0 = *(float *)(param_1 + 0x5da8);
      local_ec = *(undefined4 *)(param_1 + 0x5dac);
    }
    else if (*(int *)(param_1 + 0x60f0) == 0) {
      if ((DAT_00a6f280 != 0) && (*(int *)(param_1 + 0x118) == -1)) {
        local_1e4 = (float)((float10)_DAT_008b84d8 / (float10)100000.0);
        local_1d8 = (double)(local_1e4 - *(float *)(param_1 + 0x61f0));
        fVar18 = (float10)FUN_004043b0();
        if ((float10)60.0 + fVar18 * (float10)60.0 < (float10)local_1d8) {
          *(undefined4 *)(param_1 + 0x60f0) = 1;
          local_178 = 0x461c4000;
          goto LAB_004da70b;
        }
      }
      local_17c = 0x461c4000;
    }
    else {
      local_178 = 0x461c4000;
    }
    goto LAB_004da70b;
  }
  if ((*(byte *)(param_1 + 0x8e8) & 1) == 0) {
    if ((*(int *)(param_1 + 0x5db0) == 1) || (*(int *)(param_1 + 0x5db0) == 4)) {
      local_1b0[1] = 10.0;
      local_f8 = *(undefined4 *)(param_1 + 0x5da0);
      local_f4 = *(undefined4 *)(param_1 + 0x5da4);
      local_f0 = *(float *)(param_1 + 0x5da8);
      local_ec = *(undefined4 *)(param_1 + 0x5dac);
    }
    DAT_0085f3a0 = DAT_0085f3a0 * 0x343fd + 0x269ec3;
    local_184 = ((float)((DAT_0085f3a0 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0) * 0.15 + 0.3;
    goto LAB_004da70b;
  }
  FUN_004b5fc0();
  local_1b4 = (float *)FUN_004b6190();
  local_1bc[1] = 1000.0;
  local_1bd = false;
  if (local_1b4 != (float *)0xffffffff) {
    iVar5 = *(int *)(*(int *)(DAT_008b829c + 0x20) + ((uint)local_1b4 >> 4) * 4) +
            ((uint)local_1b4 & 0xf) * 0x6200;
    fVar10 = *(float *)(iVar5 + 0x40) - *(float *)(param_1 + 0x40);
    fVar13 = *(float *)(iVar5 + 0x44) - *(float *)(param_1 + 0x44);
    local_170 = (double)CONCAT44(fVar13,fVar10);
    local_168 = *(float *)(iVar5 + 0x48) - *(float *)(param_1 + 0x48);
    local_1e4 = local_168 * local_168 + fVar13 * fVar13 + fVar10 * fVar10;
    fVar18 = (float10)FUN_00623ff0();
    local_1e4 = (float)fVar18;
    local_1bc[1] = local_1e4;
    piVar6 = (int *)FUN_004a38d0(&local_170,0);
    local_1bd = -1 < *(int *)(iVar5 + 0x114);
    iVar12 = *piVar6;
    local_1d8 = (double)CONCAT44(piVar6[1],(float)local_1d8);
    fVar10 = local_1c4;
  }
  if ((*(int *)(param_1 + 0x5db0) == 1) || (*(int *)(param_1 + 0x5db0) == 4)) {
    local_1b0[1] = 10.0;
    local_1b0[0] = 0.0;
    local_1b0[2] = 0.0;
    local_1b0[3] = 0.0;
    local_1a0 = 0.0;
    local_19c = 0.0;
    local_198 = 0.0;
    local_194 = 0.0;
    local_190 = 0;
    local_18c = 0.0;
    local_188 = 0;
    local_184 = 0.0;
    local_180 = 0;
    local_17c = 0;
    local_178 = 0;
    local_174 = 0;
    local_f8 = *(undefined4 *)(param_1 + 0x5da0);
    local_f4 = *(undefined4 *)(param_1 + 0x5da4);
    local_f0 = *(float *)(param_1 + 0x5da8);
    local_ec = *(undefined4 *)(param_1 + 0x5dac);
    goto LAB_004da70b;
  }
  if (*(int *)(param_1 + 0x5d68) == 0) {
    if (((*(uint *)(*(int *)(DAT_008b829c + 0xb7f8) * 0x1d8 + 0x120 + DAT_008b8594) >> 1 & 1) != 0)
       && (*(char *)(DAT_008b829c + 0xb804) != '\0')) {
      iVar5 = 0;
      piVar6 = (int *)(DAT_008b829c + 0xbc28);
      piVar11 = (int *)(*(int *)(param_1 + 0x7b4) * 0x34 + 0xb648 + DAT_008b829c);
      do {
        if ((*piVar11 == -1) && ((0 < piVar6[1] || (0 < *piVar6)))) {
          local_180 = 0x447a0000;
          break;
        }
        iVar5 = iVar5 + 1;
        piVar11 = piVar11 + 1;
        piVar6 = piVar6 + 6;
      } while (iVar5 < 8);
    }
  }
  else {
    local_1e4 = 5.0;
    local_1c4 = 0.0;
    local_1bc[0] = 7.0 / local_1bc[1];
    fVar18 = (float10)FUN_00416670(local_1bc,&local_1c4,&local_1e4);
    local_1a0 = (float)fVar18;
    local_138 = local_1b4;
    cVar4 = FUN_004a62e0(1);
    if ((cVar4 == '\0') && (cVar4 = FUN_004a62e0(3), cVar4 == '\0')) {
      local_1a0 = local_1a0 * 0.1;
    }
    cVar4 = FUN_004a62e0(2);
    if (cVar4 != '\0') {
      local_19c = 15.0 / (local_1bc[1] + 15.0);
      local_198 = (10.0 / (local_1bc[1] + 10.0)) * 1.5;
      if ((*(uint *)(*(int *)(param_1 + 0x298) * 0xfc8 + 0x248 + *(int *)(DAT_008b82a0 + 0x140f0)) &
          0x4000000) != 0) {
        local_19c = local_19c * 1.5;
        local_198 = local_198 * 2.5;
      }
      if (*(int *)(param_1 + 0x114) == -1) {
        local_198 = 0.0;
        iVar5 = FUN_00474f50(fVar10);
        if (iVar5 != 0) {
          iVar9 = ((uint)fVar10 & 0xf) * 0x6200;
          iVar5 = ((uint)fVar10 >> 4) * 4;
          if (*(int *)(*(int *)(iVar5 + *(int *)(DAT_008b829c + 0x20)) + iVar9 + 0x114) == -1) {
            FUN_004a38d0(&local_1d8,0);
            if (((int)(float)local_1d8 < 0) || (cVar4 = FUN_00490d70(), cVar4 == '\0')) {
              FUN_00410ae0(&local_158,*(int *)(iVar5 + *(int *)(DAT_008b829c + 0x20)) + iVar9 + 0x40
                          );
              fVar18 = (float10)FUN_00410a80();
              if (fVar18 < (float10)25.0) {
                local_19c = local_19c * 0.2;
              }
            }
          }
        }
        if (*(char *)(param_1 + 0x8e4) != '\0') {
          local_19c = local_19c * 0.001;
        }
        if (*(int *)(param_1 + 0x5fa4) == 2) {
          fVar18 = (float10)FUN_004043b0();
          local_19c = (float)((fVar18 + (float10)1.2000000476837158) * (float10)local_19c);
        }
        if (((local_1bd != false) && (-1 < iVar12)) && (cVar4 = FUN_00490d70(), cVar4 != '\0')) {
          local_19c = local_19c * 2.5;
        }
LAB_004d9e16:
        local_134 = local_1b4;
        local_130 = local_1b4;
      }
      else if (*(int *)(param_1 + 0x5fa4) == 2) {
        fVar18 = (float10)FUN_004043b0();
        local_134 = local_1b4;
        local_130 = local_1b4;
        local_198 = (float)((fVar18 + fVar18 + (float10)3.5) * (float10)local_198);
      }
      else {
        if (-0.5 <= *(float *)(param_1 + 0x5d6c)) goto LAB_004d9e16;
        fVar18 = (float10)FUN_004043b0();
        local_134 = local_1b4;
        local_130 = local_1b4;
        local_198 = (float)((fVar18 * (float10)5.5 + (float10)6.0) * (float10)local_198);
      }
    }
    if (*(int *)(param_1 + 0x114) != -1) {
      local_1a0 = 0.0;
      local_19c = local_19c * 0.2;
      cVar4 = FUN_004a62e0(3);
      if ((cVar4 != '\0') || (cVar4 = FUN_004a62e0(1), cVar4 != '\0')) {
        local_1c4 = -100.0;
        local_1e4 = -NAN;
        local_1bc[0] = 0.0;
        if (0 < *(int *)(param_1 + 0x5d68)) {
          pcVar14 = (char *)(param_1 + 0x5a78);
          do {
            uVar15 = DAT_0085f3a0;
            fVar18 = (float10)FUN_00623ff0();
            fVar10 = 15.0 / ((float)fVar18 + 5.0);
            local_1e0 = 1.0;
            if (fVar10 < 1.0) {
              local_1e0 = fVar10;
            }
            uVar16 = *(int *)(*(int *)(*(int *)(DAT_008b829c + 0x20) +
                                      (*(uint *)(pcVar14 + 4) >> 4) * 4) + 0x5df0 +
                             (*(uint *)(pcVar14 + 4) & 0xf) * 0x6200) - 1;
            local_1dc = (float)(((int)uVar16 < 0) - 1 & uVar16);
            local_1e0 = local_1e0 * (1.0 / ((float)(int)local_1dc + 1.0));
            if (*pcVar14 == '\0') {
              *(undefined4 *)(pcVar14 + -0x10) = *(undefined4 *)(pcVar14 + 0xc);
              *(undefined4 *)(pcVar14 + -0xc) = *(undefined4 *)(pcVar14 + 0x10);
              *(undefined4 *)(pcVar14 + -8) = *(undefined4 *)(pcVar14 + 0x14);
              *(undefined4 *)(pcVar14 + -4) = *(undefined4 *)(pcVar14 + 0x18);
              FUN_0040f340();
              *pcVar14 = '\x01';
              uVar15 = DAT_0085f3a0;
            }
            fVar10 = *(float *)(param_1 + 0x18) * *(float *)(pcVar14 + -8) +
                     *(float *)(pcVar14 + -0x10) * *(float *)(param_1 + 0x10) +
                     *(float *)(param_1 + 0x14) * *(float *)(pcVar14 + -0xc);
            local_1dc = fVar10;
            if (0.0 < fVar10) {
              uVar16 = *(uint *)(pcVar14 + 4);
              if (*(int *)(*(int *)(*(int *)(DAT_008b829c + 0x20) + (uVar16 >> 4) * 4) + 0x114 +
                          (uVar16 & 0xf) * 0x6200) == -1) {
                local_1e0 = (fVar10 * fVar10 * 20.0 + 1.0) * local_1e0;
              }
              else {
                pfVar2 = (float *)(*(int *)(*(int *)(DAT_008b829c + 0x20) + (uVar16 >> 4) * 4) +
                                   0x10 + (uVar16 & 0xf) * 0x6200);
                local_1dc = -(*(float *)(param_1 + 0x18) * pfVar2[2] +
                             *pfVar2 * *(float *)(param_1 + 0x10) +
                             *(float *)(param_1 + 0x14) * pfVar2[1]);
                local_1d8 = (double)CONCAT44(local_1d8._4_4_,0x3dcccccd);
                local_170 = (double)fVar10;
                fVar18 = (float10)FUN_004176f0(&local_1d8,&local_1dc);
                local_1e0 = (float)(((float10)local_170 * (float10)local_170 * (float10)20.0 *
                                     fVar18 + (float10)1.0) * (float10)local_1e0);
              }
            }
            DAT_0085f3a0 = uVar15 * 0x343fd + 0x269ec3;
            uVar15 = *(uint *)(pcVar14 + 4);
            fVar10 = (float)((DAT_0085f3a0 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0;
            local_1d8 = (double)CONCAT44(local_1d8._4_4_,fVar10);
            local_1e0 = (fVar10 + 0.25) * 0.5 * local_1e0;
            if (((*(byte *)(*(int *)(*(int *)(DAT_008b829c + 0x20) + (uVar15 >> 4) * 4) + 0x71c +
                           (uVar15 & 0xf) * 0x6200) & 0x10) != 0) ||
               ((*(byte *)(*(int *)(*(int *)(DAT_008b829c + 0x20) + (uVar15 >> 4) * 4) + 0x71c +
                          (uVar15 & 0xf) * 0x6200) & 0x20) != 0)) {
              local_1e0 = local_1e0 * 1.5;
            }
            if (local_1c4 < local_1e0) {
              local_1c4 = local_1e0;
              local_1e4 = local_1bc[0];
            }
            local_1bc[0] = (float)((int)local_1bc[0] + 1);
            pcVar14 = pcVar14 + 0x30;
          } while ((int)local_1bc[0] < *(int *)(param_1 + 0x5d68));
          if (-1 < (int)local_1e4) {
            local_194 = local_1c4;
            local_12c = *(undefined4 *)((int)local_1e4 * 0x30 + 0x5a7c + param_1);
          }
        }
      }
    }
  }
  iVar5 = local_15c;
  pfVar2 = local_1b4;
  if (*(int *)(param_1 + 0x28) != 0) goto LAB_004da70b;
  iVar9 = *(int *)(local_15c + 4);
  if ((iVar9 == 1) || ((iVar9 == 2 && (*(int *)(local_15c + 0x5c) != *(int *)(param_1 + 8))))) {
    if ((-1 < (int)local_1b4) && (10.0 < local_1bc[1])) {
      local_194 = 0.0;
    }
    if (((iVar9 == 2) && (*(int *)(local_15c + 0x5c) != *(int *)(param_1 + 8))) &&
       (iVar12 = FUN_00474f50(*(int *)(local_15c + 0x5c)), iVar12 != 0)) {
      FUN_004a6990(&local_170);
      local_158 = (float)local_170 - *(float *)(param_1 + 0x40);
      local_154 = local_170._4_4_ - *(float *)(param_1 + 0x44);
      local_150 = local_168 - *(float *)(param_1 + 0x48);
      local_1d8 = (double)CONCAT44(local_1d8._4_4_,0x40800000);
      local_1dc = 0.15;
      fVar18 = (float10)FUN_00410b70(&local_158);
      local_1e4 = (float)(fVar18 * (float10)0.25);
      fVar18 = (float10)FUN_00416670(&local_1e4,&local_1dc,&local_1d8);
      uVar15 = *(uint *)(iVar5 + 0x5c);
      local_18c = (float)(fVar18 + (float10)1.0);
      puVar1 = (undefined4 *)
               (*(int *)(*(int *)(DAT_008b829c + 0x20) + (uVar15 >> 4) * 4) + 0x40 +
               (uVar15 & 0xf) * 0x6200);
      local_f8 = *puVar1;
      local_f4 = puVar1[1];
      local_ec = puVar1[3];
      iVar12 = *(int *)(*(int *)(DAT_008b829c + 0x20) + (uVar15 >> 4) * 4);
      iVar7 = (uVar15 & 0xf) * 0x6200;
      iVar9 = iVar12 + 0x40 + iVar7;
      local_78 = *(undefined4 *)(iVar12 + 0x40 + iVar7);
      local_74 = *(undefined4 *)(iVar9 + 4);
      local_f0 = (float)puVar1[2];
      local_70 = *(undefined4 *)(iVar9 + 8);
      local_6c = *(undefined4 *)(iVar9 + 0xc);
    }
    else if ((iVar9 == 1) || ((iVar9 == 2 && (*(int *)(iVar5 + 0x5c) != *(int *)(param_1 + 8))))) {
      FUN_004a6990(&local_170);
      fVar10 = (float)local_170 - *(float *)(param_1 + 0x40);
      local_1d8._4_4_ = local_170._4_4_ - *(float *)(param_1 + 0x44);
      local_1d0 = local_168 - *(float *)(param_1 + 0x48);
      local_1dc = 4.0;
      local_1e4 = 0.15;
      local_1d8._0_4_ = local_1d0 * local_1d0 + fVar10 * fVar10 + local_1d8._4_4_ * local_1d8._4_4_;
      fVar18 = (float10)FUN_00623ff0();
      local_1d8 = (double)CONCAT44(local_1d8._4_4_,(float)fVar18 * 0.25);
      fVar18 = (float10)FUN_00416670(&local_1d8,&local_1e4,&local_1dc);
      local_1b0[1] = (float)(fVar18 + (float10)1.0);
      local_f8 = (float)local_170;
      local_f4 = local_170._4_4_;
      local_f0 = local_168;
      local_ec = local_164;
    }
    apfStack_148[1] = pfVar2;
    local_124 = pfVar2;
LAB_004da4b2:
    apfStack_148[1] = pfVar2;
    if (*(char *)(param_1 + 300) != '\0') {
      local_1b0[1] = 100.0;
    }
  }
  else if (iVar9 == 3) {
    local_1b0[1] = 1.5;
    local_f8 = *(undefined4 *)(param_1 + 0x40);
    local_f4 = *(undefined4 *)(param_1 + 0x44);
    local_f0 = *(float *)(param_1 + 0x48);
    local_ec = *(undefined4 *)(param_1 + 0x4c);
    apfStack_148[1] = local_1b4;
    goto LAB_004da4b2;
  }
  iVar9 = DAT_008b829c;
  if ((*(int *)(iVar5 + 8) == 1) && (*(int *)(param_1 + 0x114) == -1)) {
    iVar12 = *(int *)(param_1 + 0x298) * 0xfc8;
    uVar15 = *(uint *)(iVar12 + 0x248 + *(int *)(DAT_008b82a0 + 0x140f0));
    local_1dc = (float)(iVar12 + *(int *)(DAT_008b82a0 + 0x140f0));
    local_170 = (double)CONCAT44(*(undefined4 *)((int)local_1dc + 0x24c),(float)local_170);
    if (((uVar15 & 0x10) != 0) || ((uVar15 & 0x1000010) != 0)) {
      pfVar2 = (float *)(DAT_008b829c + 4);
      local_1c4 = 10000.0;
      local_1bc[0] = -NAN;
      local_1b4 = pfVar2;
      local_1e4 = (float)FUN_0040f7b0();
      local_1e0 = *pfVar2;
      if ((int)local_1e4 < (int)local_1e0) {
        local_1d8 = (double)CONCAT44(local_1d8._4_4_,*(undefined4 *)(iVar9 + 0x20));
        do {
          fVar10 = local_1e4;
          iVar5 = ((uint)local_1e4 & 0xf) * 0x6200 +
                  *(int *)((int)(float)local_1d8 + ((uint)local_1e4 >> 4) * 4);
          if (*(int *)(iVar5 + 0x28) == 1) {
            if (*(int *)(iVar5 + 0x118) == -1) {
              if (*(int *)(iVar5 + 0x60dc) == 2) {
                iVar5 = FUN_0048b3e0();
                iVar9 = FUN_0048b460(0x18);
                if (iVar5 <= iVar9) {
                  FUN_00410ae0(&local_158,param_1 + 0x40);
                  fVar18 = (float10)FUN_0040f310();
                  local_1bc[1] = (float)fVar18;
                  if (local_1bc[1] < local_1c4) {
                    local_1c4 = local_1bc[1];
                    local_1bc[0] = fVar10;
                  }
                }
              }
            }
          }
          FUN_0040f770(&local_1e4);
        } while ((int)local_1e4 < (int)local_1e0);
        if ((local_1bc[0] != -NAN) && (local_1c4 < 60.0)) {
          local_140 = local_1bc[0];
          local_1b0[2] = 2.2;
        }
      }
      goto LAB_004da70b;
    }
  }
  if (((*(int *)(iVar5 + 8) == 2) && (*(int *)(param_1 + 0x114) != -1)) && (5.0 < local_1bc[1])) {
    local_1b0[3] = 50.0;
  }
LAB_004da70b:
  *(undefined1 *)(param_1 + 0x8e4) = 0;
  iVar5 = 0;
  do {
    uVar15 = DAT_0085f3a0 * 0x343fd + 0x269ec3;
    uVar16 = uVar15 * 0x343fd + 0x269ec3;
    uVar17 = uVar16 * 0x343fd + 0x269ec3;
    local_1b0[iVar5] =
         (((float)((uVar15 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0) * 0.2 + 0.9) * local_1b0[iVar5];
    uVar15 = uVar17 * 0x343fd + 0x269ec3;
    local_1b0[iVar5 + 1] =
         (((float)((uVar16 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0) * 0.2 + 0.9) *
         local_1b0[iVar5 + 1];
    uVar16 = uVar15 * 0x343fd + 0x269ec3;
    local_1b0[iVar5 + 2] =
         (((float)((uVar17 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0) * 0.2 + 0.9) *
         local_1b0[iVar5 + 2];
    local_1b0[iVar5 + 3] =
         (((float)((uVar15 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0) * 0.2 + 0.9) *
         local_1b0[iVar5 + 3];
    local_1b0[iVar5 + 4] =
         (((float)((uVar16 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0) * 0.2 + 0.9) *
         local_1b0[iVar5 + 4];
    uVar15 = uVar16 * 0x343fd + 0x269ec3;
    uVar16 = uVar15 * 0x343fd + 0x269ec3;
    DAT_0085f3a0 = uVar16 * 0x343fd + 0x269ec3;
    iVar9 = iVar5 + 8;
    local_1bc[iVar9] =
         (((float)((uVar15 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0) * 0.2 + 0.9) * local_1bc[iVar9];
    local_1bc[iVar5 + 9] =
         (((float)((uVar16 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0) * 0.2 + 0.9) *
         local_1bc[iVar5 + 9];
    fVar10 = (float)((DAT_0085f3a0 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0;
    local_1d8 = (double)CONCAT44(local_1d8._4_4_,fVar10);
    local_1bc[iVar5 + 10] = (fVar10 * 0.2 + 0.9) * local_1bc[iVar5 + 10];
    iVar5 = iVar9;
  } while (iVar9 < 0x10);
  if (*(int *)(param_1 + 0x904) == 2) {
    local_19c = local_19c * 0.7;
    local_198 = local_198 * 0.7;
  }
  local_1bc[0] = *(float *)(param_1 + 0x8ec);
  if (local_1bc[0] != 2.10195e-44) {
    pfVar2 = local_1b0 + 2;
    local_1d8._0_4_ = (float)(0xc - (int)pfVar2);
    local_1dc = (float)(0x10 - (int)pfVar2);
    iVar5 = 0;
    fVar10 = 0.0;
    local_1e4 = (float)(0x14 - (int)pfVar2);
    fVar13 = 5.60519e-45;
    local_1c4 = 1.12104e-44;
    iVar9 = 3;
    do {
      pfVar2 = (float *)((int)local_1b0 + (int)fVar13 + 4);
      if (*(float *)((int)local_1b0 + (int)fVar10) < *(float *)((int)local_1b0 + (int)fVar13)) {
        iVar5 = iVar9 + -2;
        fVar10 = fVar13;
      }
      if (*(float *)((int)local_1b0 + (int)fVar10) < *pfVar2) {
        iVar5 = iVar9 + -1;
        fVar10 = local_1c4;
      }
      if (*(float *)((int)local_1b0 + (int)fVar10) < *(float *)((int)local_1b0 + (int)fVar13 + 8)) {
        fVar10 = (float)((int)(float)local_1d8 + (int)pfVar2);
        iVar5 = iVar9;
      }
      if (*(float *)((int)local_1b0 + (int)fVar10) < *(float *)((int)local_1b0 + (int)fVar13 + 0xc))
      {
        iVar5 = iVar9 + 1;
        fVar10 = (float)((int)local_1dc + (int)pfVar2);
      }
      if (*(float *)((int)local_1b0 + (int)fVar10) < *(float *)((int)local_1b0 + (int)fVar13 + 0x10)
         ) {
        iVar5 = iVar9 + 2;
        fVar10 = (float)((int)local_1e4 + (int)pfVar2);
      }
      local_1c4 = (float)((int)local_1c4 + 0x14);
      iVar12 = iVar9 + 3;
      fVar13 = (float)((int)fVar13 + 0x14);
      iVar9 = iVar9 + 5;
    } while (iVar12 < 0x10);
    FUN_004d5320(iVar5);
    pfVar2 = apfStack_148[iVar5];
    *(float *)(param_1 + 0x8f4) = afStack_108[iVar5 * 4];
    fVar10 = afStack_108[iVar5 * 4 + 1];
    *(float **)(param_1 + 0x8f0) = pfVar2;
    *(float *)(param_1 + 0x8f8) = fVar10;
    fVar10 = afStack_108[iVar5 * 4 + 3];
    *(float *)(param_1 + 0x8fc) = afStack_108[iVar5 * 4 + 2];
    *(float *)(param_1 + 0x900) = fVar10;
    *(undefined4 *)(param_1 + 0x908) = 0;
    *(undefined4 *)(param_1 + 0x90c) = 0xffffffff;
    if ((iVar5 == 0xb) || (iVar5 != 1)) {
      if (((iVar5 == 5) || (iVar5 == 6)) && (iVar5 = FUN_004bf220(), -1 < iVar5)) {
        *(int *)(param_1 + 0x8f0) = iVar5;
      }
    }
    else {
      iVar5 = *(int *)(local_15c + 4);
      if ((iVar5 == 1) || ((iVar5 == 2 && (*(int *)(local_15c + 0x5c) != *(int *)(param_1 + 8))))) {
        local_1d8 = (double)((ulonglong)(uint)local_1d8._4_4_ << 0x20);
        FUN_004c5370(param_1 + 0x8f4,&local_1d8);
      }
      else if (((iVar5 == 3) && (*(int *)(param_1 + 0x5db0) != 1)) &&
              (*(int *)(param_1 + 0x5db0) != 4)) {
        if (*(int *)(param_1 + 0x59f0) == 0) {
          uVar3 = *(undefined8 *)(*(int *)(param_1 + 0x868) + 0x68);
          local_1d8 = (double)CONCAT44(local_1d8._4_4_,2);
          local_168 = *(float *)(*(int *)(param_1 + 0x868) + 0x70);
          puVar19 = &local_1d8;
          local_170._0_4_ = (float)uVar3;
          local_158 = *(float *)(param_1 + 0x40) + (float)local_170;
          local_170._4_4_ = (float)((ulonglong)uVar3 >> 0x20);
          local_154 = *(float *)(param_1 + 0x44) + local_170._4_4_;
          local_150 = *(float *)(param_1 + 0x48) + local_168;
          local_1dc = 2.0;
          local_170 = (double)uVar3;
          uVar8 = FUN_004b27b0(puVar19);
          FUN_004c51f0(&local_158,&local_1dc,uVar8,puVar19);
        }
      }
      else {
        local_1d8 = (double)((ulonglong)(uint)local_1d8._4_4_ << 0x20);
        FUN_004b6f50(param_1 + 0x8f4,&local_1d8);
      }
      *(uint *)(param_1 + 0x5988) = *(uint *)(param_1 + 0x5988) | 0x20;
      if ((*(int *)(param_1 + 0x114) < 0) && (*(int *)(param_1 + 0x28) != 1)) {
        if (*(int *)(param_1 + 0x5db0) == 0) {
          *(undefined4 *)(param_1 + 0x8a0) = 0x3f800000;
        }
        else {
          *(undefined4 *)(param_1 + 0x8a0) = 0x3fe00000;
        }
      }
      else {
        *(undefined4 *)(param_1 + 0x8a0) = 0x40400000;
      }
    }
    *(undefined4 *)(param_1 + 0x904) = 0;
    if (*(float *)(param_1 + 0x8ec) != local_1bc[0]) {
      *(undefined4 *)(param_1 + 0x910) = 0;
    }
  }
  return;
}

