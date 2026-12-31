// Agent::decide_ai_simple_behavior()  Windows 0x4d9790

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_004d9790(int param_1)

{
  float *pfVar1;
  undefined8 uVar2;
  char cVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  void *this;
  float fVar9;
  int *piVar10;
  int iVar11;
  float fVar12;
  char *pcVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  float10 fVar17;
  undefined8 *puVar18;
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
  int local_164;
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
  int aiStack_108 [4];
  int local_f8;
  int local_f4;
  float local_f0;
  int local_ec;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  
  iVar4 = 0;
  if (*(int *)(param_1 + 0x7bc) < 0) {
    if (-1 < *(int *)(param_1 + 0x298)) {
      iVar4 = *(int *)(*(int *)(DAT_008b82a0 + 0x140f0) + 0x2cc + *(int *)(param_1 + 0x298) * 0xfc8)
      ;
    }
  }
  else {
    iVar4 = *(int *)(param_1 + 0x7bc);
  }
  iVar8 = *(int *)(param_1 + 0x7b8);
  if (DAT_00dd8048 == 0) {
    if ((iVar8 < 0) || (7 < iVar8)) {
      iVar8 = 7;
    }
  }
  else if ((iVar8 < 0) || (0xfa < iVar8)) {
    iVar8 = 0xfa;
  }
  fVar9 = *(float *)(param_1 + 0x5dbc);
  iVar11 = -1;
  local_15c = iVar4 * 0x10b8 + *(int *)(DAT_008b829c + 0xa2b0 + iVar8 * 0x14);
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
  local_1c4 = fVar9;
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
      local_f8 = *(int *)(param_1 + 0x5da0);
      local_f4 = *(int *)(param_1 + 0x5da4);
      local_f0 = *(float *)(param_1 + 0x5da8);
      local_ec = *(int *)(param_1 + 0x5dac);
    }
    else if (*(int *)(param_1 + 0x60f0) == 0) {
      if ((DAT_00a6f280 != 0) && (*(int *)(param_1 + 0x118) == -1)) {
        local_1e4 = (float)((float10)_DAT_008b84d8 / (float10)100000.0);
        local_1d8 = (double)(local_1e4 - *(float *)(param_1 + 0x61f0));
        fVar17 = (float10)FUN_004043b0();
        if ((float10)60.0 + fVar17 * (float10)60.0 < (float10)local_1d8) {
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
      local_f8 = *(int *)(param_1 + 0x5da0);
      local_f4 = *(int *)(param_1 + 0x5da4);
      local_f0 = *(float *)(param_1 + 0x5da8);
      local_ec = *(int *)(param_1 + 0x5dac);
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
    iVar11 = ((uint)local_1b4 & 0xf) * 0x6200;
    iVar8 = ((uint)local_1b4 >> 4) * 4;
    iVar4 = *(int *)(*(int *)(DAT_008b829c + 0x20) + iVar8) + iVar11;
    fVar9 = *(float *)(iVar4 + 0x40) - *(float *)(param_1 + 0x40);
    fVar12 = *(float *)(iVar4 + 0x44) - *(float *)(param_1 + 0x44);
    local_170 = (double)CONCAT44(fVar12,fVar9);
    local_168 = *(float *)(iVar4 + 0x48) - *(float *)(param_1 + 0x48);
    local_1e4 = local_168 * local_168 + fVar12 * fVar12 + fVar9 * fVar9;
    fVar17 = (float10)FUN_00623ff0();
    local_1e4 = (float)fVar17;
    local_1bc[1] = local_1e4;
    piVar5 = (int *)FUN_004a38d0((void *)(*(int *)(*(int *)(DAT_008b829c + 0x20) + iVar8) + iVar11),
                                 (int *)&local_170,0);
    local_1bd = -1 < *(int *)(iVar4 + 0x114);
    iVar11 = *piVar5;
    local_1d8 = (double)CONCAT44(piVar5[1],(float)local_1d8);
    fVar9 = local_1c4;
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
    local_f8 = *(int *)(param_1 + 0x5da0);
    local_f4 = *(int *)(param_1 + 0x5da4);
    local_f0 = *(float *)(param_1 + 0x5da8);
    local_ec = *(int *)(param_1 + 0x5dac);
    goto LAB_004da70b;
  }
  if (*(int *)(param_1 + 0x5d68) == 0) {
    if (((*(uint *)(*(int *)(DAT_008b829c + 0xb7f8) * 0x1d8 + 0x120 + DAT_008b8594) >> 1 & 1) != 0)
       && (*(char *)(DAT_008b829c + 0xb804) != '\0')) {
      iVar4 = 0;
      piVar5 = (int *)(DAT_008b829c + 0xbc28);
      piVar10 = (int *)(*(int *)(param_1 + 0x7b4) * 0x34 + 0xb648 + DAT_008b829c);
      do {
        if ((*piVar10 == -1) && ((0 < piVar5[1] || (0 < *piVar5)))) {
          local_180 = 0x447a0000;
          break;
        }
        iVar4 = iVar4 + 1;
        piVar10 = piVar10 + 1;
        piVar5 = piVar5 + 6;
      } while (iVar4 < 8);
    }
  }
  else {
    local_1e4 = 5.0;
    local_1c4 = 0.0;
    local_1bc[0] = 7.0 / local_1bc[1];
    fVar17 = (float10)FUN_00416670(local_1bc,&local_1c4,&local_1e4);
    local_1a0 = (float)fVar17;
    local_138 = local_1b4;
    cVar3 = FUN_004a62e0(1);
    if ((cVar3 == '\0') && (cVar3 = FUN_004a62e0(3), cVar3 == '\0')) {
      local_1a0 = local_1a0 * 0.1;
    }
    cVar3 = FUN_004a62e0(2);
    if (cVar3 != '\0') {
      local_19c = 15.0 / (local_1bc[1] + 15.0);
      local_198 = (10.0 / (local_1bc[1] + 10.0)) * 1.5;
      if ((*(uint *)(*(int *)(param_1 + 0x298) * 0xfc8 + 0x248 + *(int *)(DAT_008b82a0 + 0x140f0)) &
          0x4000000) != 0) {
        local_19c = local_19c * 1.5;
        local_198 = local_198 * 2.5;
      }
      if (*(int *)(param_1 + 0x114) == -1) {
        local_198 = 0.0;
        iVar4 = FUN_00474f50(fVar9);
        if (iVar4 != 0) {
          iVar8 = ((uint)fVar9 & 0xf) * 0x6200;
          iVar4 = ((uint)fVar9 >> 4) * 4;
          this = (void *)(*(int *)(iVar4 + *(int *)(DAT_008b829c + 0x20)) + iVar8);
          if (*(int *)((int)this + 0x114) == -1) {
            FUN_004a38d0(this,(int *)&local_1d8,0);
            if (((int)(float)local_1d8 < 0) || (cVar3 = FUN_00490d70(), cVar3 == '\0')) {
              FUN_00410ae0((void *)(param_1 + 0x40),&local_158,
                           (float *)(*(int *)(iVar4 + *(int *)(DAT_008b829c + 0x20)) + iVar8 + 0x40)
                          );
              fVar17 = (float10)FUN_00410a80();
              if (fVar17 < (float10)25.0) {
                local_19c = local_19c * 0.2;
              }
            }
          }
        }
        if (*(char *)(param_1 + 0x8e4) != '\0') {
          local_19c = local_19c * 0.001;
        }
        if (*(int *)(param_1 + 0x5fa4) == 2) {
          fVar17 = (float10)FUN_004043b0();
          local_19c = (float)((fVar17 + (float10)1.2000000476837158) * (float10)local_19c);
        }
        if (((local_1bd != false) && (-1 < iVar11)) && (cVar3 = FUN_00490d70(), cVar3 != '\0')) {
          local_19c = local_19c * 2.5;
        }
LAB_004d9e16:
        local_134 = local_1b4;
        local_130 = local_1b4;
      }
      else if (*(int *)(param_1 + 0x5fa4) == 2) {
        fVar17 = (float10)FUN_004043b0();
        local_134 = local_1b4;
        local_130 = local_1b4;
        local_198 = (float)((fVar17 + fVar17 + (float10)3.5) * (float10)local_198);
      }
      else {
        if (-0.5 <= *(float *)(param_1 + 0x5d6c)) goto LAB_004d9e16;
        fVar17 = (float10)FUN_004043b0();
        local_134 = local_1b4;
        local_130 = local_1b4;
        local_198 = (float)((fVar17 * (float10)5.5 + (float10)6.0) * (float10)local_198);
      }
    }
    if (*(int *)(param_1 + 0x114) != -1) {
      local_1a0 = 0.0;
      local_19c = local_19c * 0.2;
      cVar3 = FUN_004a62e0(3);
      if ((cVar3 != '\0') || (cVar3 = FUN_004a62e0(1), cVar3 != '\0')) {
        local_1c4 = -100.0;
        local_1e4 = -NAN;
        local_1bc[0] = 0.0;
        if (0 < *(int *)(param_1 + 0x5d68)) {
          pcVar13 = (char *)(param_1 + 0x5a78);
          do {
            uVar14 = DAT_0085f3a0;
            fVar17 = (float10)FUN_00623ff0();
            fVar9 = 15.0 / ((float)fVar17 + 5.0);
            local_1e0 = 1.0;
            if (fVar9 < 1.0) {
              local_1e0 = fVar9;
            }
            uVar15 = *(int *)(*(int *)(*(int *)(DAT_008b829c + 0x20) +
                                      (*(uint *)(pcVar13 + 4) >> 4) * 4) + 0x5df0 +
                             (*(uint *)(pcVar13 + 4) & 0xf) * 0x6200) - 1;
            local_1dc = (float)(((int)uVar15 < 0) - 1 & uVar15);
            local_1e0 = local_1e0 * (1.0 / ((float)(int)local_1dc + 1.0));
            if (*pcVar13 == '\0') {
              *(float *)(pcVar13 + -0x10) = *(float *)(pcVar13 + 0xc);
              *(undefined4 *)(pcVar13 + -0xc) = *(undefined4 *)(pcVar13 + 0x10);
              *(undefined4 *)(pcVar13 + -8) = *(undefined4 *)(pcVar13 + 0x14);
              *(undefined4 *)(pcVar13 + -4) = *(undefined4 *)(pcVar13 + 0x18);
              FUN_0040f340((float *)(pcVar13 + -0x10));
              *pcVar13 = '\x01';
              uVar14 = DAT_0085f3a0;
            }
            fVar9 = *(float *)(param_1 + 0x18) * *(float *)(pcVar13 + -8) +
                    *(float *)(pcVar13 + -0x10) * *(float *)(param_1 + 0x10) +
                    *(float *)(param_1 + 0x14) * *(float *)(pcVar13 + -0xc);
            local_1dc = fVar9;
            if (0.0 < fVar9) {
              uVar15 = *(uint *)(pcVar13 + 4);
              if (*(int *)(*(int *)(*(int *)(DAT_008b829c + 0x20) + (uVar15 >> 4) * 4) + 0x114 +
                          (uVar15 & 0xf) * 0x6200) == -1) {
                local_1e0 = (fVar9 * fVar9 * 20.0 + 1.0) * local_1e0;
              }
              else {
                pfVar1 = (float *)(*(int *)(*(int *)(DAT_008b829c + 0x20) + (uVar15 >> 4) * 4) +
                                   0x10 + (uVar15 & 0xf) * 0x6200);
                local_1dc = -(*(float *)(param_1 + 0x18) * pfVar1[2] +
                             *pfVar1 * *(float *)(param_1 + 0x10) +
                             *(float *)(param_1 + 0x14) * pfVar1[1]);
                local_1d8 = (double)CONCAT44(local_1d8._4_4_,0x3dcccccd);
                local_170 = (double)fVar9;
                fVar17 = (float10)FUN_004176f0(&local_1d8,&local_1dc);
                local_1e0 = (float)(((float10)local_170 * (float10)local_170 * (float10)20.0 *
                                     fVar17 + (float10)1.0) * (float10)local_1e0);
              }
            }
            DAT_0085f3a0 = uVar14 * 0x343fd + 0x269ec3;
            uVar14 = *(uint *)(pcVar13 + 4);
            fVar9 = (float)((DAT_0085f3a0 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0;
            local_1d8 = (double)CONCAT44(local_1d8._4_4_,fVar9);
            local_1e0 = (fVar9 + 0.25) * 0.5 * local_1e0;
            if (((*(byte *)(*(int *)(*(int *)(DAT_008b829c + 0x20) + (uVar14 >> 4) * 4) + 0x71c +
                           (uVar14 & 0xf) * 0x6200) & 0x10) != 0) ||
               ((*(byte *)(*(int *)(*(int *)(DAT_008b829c + 0x20) + (uVar14 >> 4) * 4) + 0x71c +
                          (uVar14 & 0xf) * 0x6200) & 0x20) != 0)) {
              local_1e0 = local_1e0 * 1.5;
            }
            if (local_1c4 < local_1e0) {
              local_1c4 = local_1e0;
              local_1e4 = local_1bc[0];
            }
            local_1bc[0] = (float)((int)local_1bc[0] + 1);
            pcVar13 = pcVar13 + 0x30;
          } while ((int)local_1bc[0] < *(int *)(param_1 + 0x5d68));
          if (-1 < (int)local_1e4) {
            local_194 = local_1c4;
            local_12c = *(undefined4 *)((int)local_1e4 * 0x30 + 0x5a7c + param_1);
          }
        }
      }
    }
  }
  iVar4 = local_15c;
  pfVar1 = local_1b4;
  if (*(int *)(param_1 + 0x28) != 0) goto LAB_004da70b;
  iVar8 = *(int *)(local_15c + 4);
  if ((iVar8 == 1) || ((iVar8 == 2 && (*(int *)(local_15c + 0x5c) != *(int *)(param_1 + 8))))) {
    if ((-1 < (int)local_1b4) && (10.0 < local_1bc[1])) {
      local_194 = 0.0;
    }
    if (((iVar8 == 2) && (*(int *)(local_15c + 0x5c) != *(int *)(param_1 + 8))) &&
       (iVar11 = FUN_00474f50(*(int *)(local_15c + 0x5c)), iVar11 != 0)) {
      FUN_004a6990(&local_170);
      local_158 = (float)local_170 - *(float *)(param_1 + 0x40);
      local_154 = local_170._4_4_ - *(float *)(param_1 + 0x44);
      local_150 = local_168 - *(float *)(param_1 + 0x48);
      local_1d8 = (double)CONCAT44(local_1d8._4_4_,0x40800000);
      local_1dc = 0.15;
      fVar17 = (float10)FUN_00410b70(&local_158);
      local_1e4 = (float)(fVar17 * (float10)0.25);
      fVar17 = (float10)FUN_00416670(&local_1e4,&local_1dc,&local_1d8);
      uVar14 = *(uint *)(iVar4 + 0x5c);
      local_18c = (float)(fVar17 + (float10)1.0);
      piVar5 = (int *)(*(int *)(*(int *)(DAT_008b829c + 0x20) + (uVar14 >> 4) * 4) + 0x40 +
                      (uVar14 & 0xf) * 0x6200);
      local_f8 = *piVar5;
      local_f4 = piVar5[1];
      local_ec = piVar5[3];
      iVar11 = *(int *)(*(int *)(DAT_008b829c + 0x20) + (uVar14 >> 4) * 4);
      iVar6 = (uVar14 & 0xf) * 0x6200;
      iVar8 = iVar11 + 0x40 + iVar6;
      local_78 = *(undefined4 *)(iVar11 + 0x40 + iVar6);
      local_74 = *(undefined4 *)(iVar8 + 4);
      local_f0 = (float)piVar5[2];
      local_70 = *(undefined4 *)(iVar8 + 8);
      local_6c = *(undefined4 *)(iVar8 + 0xc);
    }
    else if ((iVar8 == 1) || ((iVar8 == 2 && (*(int *)(iVar4 + 0x5c) != *(int *)(param_1 + 8))))) {
      FUN_004a6990(&local_170);
      fVar9 = (float)local_170 - *(float *)(param_1 + 0x40);
      local_1d8._4_4_ = local_170._4_4_ - *(float *)(param_1 + 0x44);
      local_1d0 = local_168 - *(float *)(param_1 + 0x48);
      local_1dc = 4.0;
      local_1e4 = 0.15;
      local_1d8._0_4_ = local_1d0 * local_1d0 + fVar9 * fVar9 + local_1d8._4_4_ * local_1d8._4_4_;
      fVar17 = (float10)FUN_00623ff0();
      local_1d8 = (double)CONCAT44(local_1d8._4_4_,(float)fVar17 * 0.25);
      fVar17 = (float10)FUN_00416670(&local_1d8,&local_1e4,&local_1dc);
      local_1b0[1] = (float)(fVar17 + (float10)1.0);
      local_f8 = (int)(float)local_170;
      local_f4 = (int)local_170._4_4_;
      local_f0 = local_168;
      local_ec = local_164;
    }
    apfStack_148[1] = pfVar1;
    local_124 = pfVar1;
LAB_004da4b2:
    apfStack_148[1] = pfVar1;
    if (*(char *)(param_1 + 300) != '\0') {
      local_1b0[1] = 100.0;
    }
  }
  else if (iVar8 == 3) {
    local_1b0[1] = 1.5;
    local_f8 = *(int *)(param_1 + 0x40);
    local_f4 = *(int *)(param_1 + 0x44);
    local_f0 = *(float *)(param_1 + 0x48);
    local_ec = *(int *)(param_1 + 0x4c);
    apfStack_148[1] = local_1b4;
    goto LAB_004da4b2;
  }
  iVar8 = DAT_008b829c;
  if ((*(int *)(iVar4 + 8) == 1) && (*(int *)(param_1 + 0x114) == -1)) {
    iVar11 = *(int *)(param_1 + 0x298) * 0xfc8;
    uVar14 = *(uint *)(iVar11 + 0x248 + *(int *)(DAT_008b82a0 + 0x140f0));
    local_1dc = (float)(iVar11 + *(int *)(DAT_008b82a0 + 0x140f0));
    local_170 = (double)CONCAT44(*(undefined4 *)((int)local_1dc + 0x24c),(float)local_170);
    if (((uVar14 & 0x10) != 0) || ((uVar14 & 0x1000010) != 0)) {
      pfVar1 = (float *)(DAT_008b829c + 4);
      local_1c4 = 10000.0;
      local_1bc[0] = -NAN;
      local_1b4 = pfVar1;
      local_1e4 = (float)FUN_0040f7b0((int *)pfVar1);
      local_1e0 = *pfVar1;
      if ((int)local_1e4 < (int)local_1e0) {
        local_1d8 = (double)CONCAT44(local_1d8._4_4_,*(undefined4 *)(iVar8 + 0x20));
        do {
          fVar9 = local_1e4;
          iVar4 = ((uint)local_1e4 & 0xf) * 0x6200 +
                  *(int *)((int)(float)local_1d8 + ((uint)local_1e4 >> 4) * 4);
          if (*(int *)(iVar4 + 0x28) == 1) {
            if (*(int *)(iVar4 + 0x118) == -1) {
              if (*(int *)(iVar4 + 0x60dc) == 2) {
                iVar8 = FUN_0048b3e0();
                iVar11 = FUN_0048b460(0x18);
                if (iVar8 <= iVar11) {
                  FUN_00410ae0((void *)(iVar4 + 0x40),&local_158,(float *)(param_1 + 0x40));
                  fVar17 = (float10)FUN_0040f310();
                  local_1bc[1] = (float)fVar17;
                  if (local_1bc[1] < local_1c4) {
                    local_1c4 = local_1bc[1];
                    local_1bc[0] = fVar9;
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
  if (((*(int *)(iVar4 + 8) == 2) && (*(int *)(param_1 + 0x114) != -1)) && (5.0 < local_1bc[1])) {
    local_1b0[3] = 50.0;
  }
LAB_004da70b:
  *(undefined1 *)(param_1 + 0x8e4) = 0;
  iVar4 = 0;
  do {
    uVar14 = DAT_0085f3a0 * 0x343fd + 0x269ec3;
    uVar15 = uVar14 * 0x343fd + 0x269ec3;
    uVar16 = uVar15 * 0x343fd + 0x269ec3;
    local_1b0[iVar4] =
         (((float)((uVar14 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0) * 0.2 + 0.9) * local_1b0[iVar4];
    uVar14 = uVar16 * 0x343fd + 0x269ec3;
    local_1b0[iVar4 + 1] =
         (((float)((uVar15 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0) * 0.2 + 0.9) *
         local_1b0[iVar4 + 1];
    uVar15 = uVar14 * 0x343fd + 0x269ec3;
    local_1b0[iVar4 + 2] =
         (((float)((uVar16 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0) * 0.2 + 0.9) *
         local_1b0[iVar4 + 2];
    local_1b0[iVar4 + 3] =
         (((float)((uVar14 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0) * 0.2 + 0.9) *
         local_1b0[iVar4 + 3];
    local_1b0[iVar4 + 4] =
         (((float)((uVar15 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0) * 0.2 + 0.9) *
         local_1b0[iVar4 + 4];
    uVar14 = uVar15 * 0x343fd + 0x269ec3;
    uVar15 = uVar14 * 0x343fd + 0x269ec3;
    DAT_0085f3a0 = uVar15 * 0x343fd + 0x269ec3;
    iVar8 = iVar4 + 8;
    local_1bc[iVar8] =
         (((float)((uVar14 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0) * 0.2 + 0.9) * local_1bc[iVar8];
    local_1bc[iVar4 + 9] =
         (((float)((uVar15 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0) * 0.2 + 0.9) *
         local_1bc[iVar4 + 9];
    fVar9 = (float)((DAT_0085f3a0 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0;
    local_1d8 = (double)CONCAT44(local_1d8._4_4_,fVar9);
    local_1bc[iVar4 + 10] = (fVar9 * 0.2 + 0.9) * local_1bc[iVar4 + 10];
    iVar4 = iVar8;
  } while (iVar8 < 0x10);
  if (*(int *)(param_1 + 0x904) == 2) {
    local_19c = local_19c * 0.7;
    local_198 = local_198 * 0.7;
  }
  local_1bc[0] = *(float *)(param_1 + 0x8ec);
  if (local_1bc[0] != 2.10195e-44) {
    pfVar1 = local_1b0 + 2;
    local_1d8._0_4_ = (float)(0xc - (int)pfVar1);
    local_1dc = (float)(0x10 - (int)pfVar1);
    iVar4 = 0;
    fVar9 = 0.0;
    local_1e4 = (float)(0x14 - (int)pfVar1);
    fVar12 = 5.60519e-45;
    local_1c4 = 1.12104e-44;
    iVar8 = 3;
    do {
      pfVar1 = (float *)((int)local_1b0 + (int)fVar12 + 4);
      if (*(float *)((int)local_1b0 + (int)fVar9) < *(float *)((int)local_1b0 + (int)fVar12)) {
        iVar4 = iVar8 + -2;
        fVar9 = fVar12;
      }
      if (*(float *)((int)local_1b0 + (int)fVar9) < *pfVar1) {
        iVar4 = iVar8 + -1;
        fVar9 = local_1c4;
      }
      if (*(float *)((int)local_1b0 + (int)fVar9) < *(float *)((int)local_1b0 + (int)fVar12 + 8)) {
        fVar9 = (float)((int)(float)local_1d8 + (int)pfVar1);
        iVar4 = iVar8;
      }
      if (*(float *)((int)local_1b0 + (int)fVar9) < *(float *)((int)local_1b0 + (int)fVar12 + 0xc))
      {
        iVar4 = iVar8 + 1;
        fVar9 = (float)((int)local_1dc + (int)pfVar1);
      }
      if (*(float *)((int)local_1b0 + (int)fVar9) < *(float *)((int)local_1b0 + (int)fVar12 + 0x10))
      {
        iVar4 = iVar8 + 2;
        fVar9 = (float)((int)local_1e4 + (int)pfVar1);
      }
      local_1c4 = (float)((int)local_1c4 + 0x14);
      iVar11 = iVar8 + 3;
      fVar12 = (float)((int)fVar12 + 0x14);
      iVar8 = iVar8 + 5;
    } while (iVar11 < 0x10);
    FUN_004d5320(iVar4);
    pfVar1 = apfStack_148[iVar4];
    *(int *)(param_1 + 0x8f4) = aiStack_108[iVar4 * 4];
    iVar8 = aiStack_108[iVar4 * 4 + 1];
    *(float **)(param_1 + 0x8f0) = pfVar1;
    *(int *)(param_1 + 0x8f8) = iVar8;
    iVar8 = aiStack_108[iVar4 * 4 + 3];
    *(int *)(param_1 + 0x8fc) = aiStack_108[iVar4 * 4 + 2];
    *(int *)(param_1 + 0x900) = iVar8;
    *(undefined4 *)(param_1 + 0x908) = 0;
    *(undefined4 *)(param_1 + 0x90c) = 0xffffffff;
    if ((iVar4 == 0xb) || (iVar4 != 1)) {
      if (((iVar4 == 5) || (iVar4 == 6)) && (iVar4 = FUN_004bf220(), -1 < iVar4)) {
        *(int *)(param_1 + 0x8f0) = iVar4;
      }
    }
    else {
      iVar4 = *(int *)(local_15c + 4);
      if ((iVar4 == 1) || ((iVar4 == 2 && (*(int *)(local_15c + 0x5c) != *(int *)(param_1 + 8))))) {
        local_1d8 = (double)((ulonglong)(uint)local_1d8._4_4_ << 0x20);
        FUN_004c5370(param_1 + 0x8f4,&local_1d8);
      }
      else if (((iVar4 == 3) && (*(int *)(param_1 + 0x5db0) != 1)) &&
              (*(int *)(param_1 + 0x5db0) != 4)) {
        if (*(int *)(param_1 + 0x59f0) == 0) {
          uVar2 = *(undefined8 *)(*(int *)(param_1 + 0x868) + 0x68);
          local_1d8 = (double)CONCAT44(local_1d8._4_4_,2);
          local_168 = *(float *)(*(int *)(param_1 + 0x868) + 0x70);
          puVar18 = &local_1d8;
          local_170._0_4_ = (float)uVar2;
          local_158 = *(float *)(param_1 + 0x40) + (float)local_170;
          local_170._4_4_ = (float)((ulonglong)uVar2 >> 0x20);
          local_154 = *(float *)(param_1 + 0x44) + local_170._4_4_;
          local_150 = *(float *)(param_1 + 0x48) + local_168;
          local_1dc = 2.0;
          local_170 = (double)uVar2;
          uVar7 = FUN_004b27b0(puVar18);
          FUN_004c51f0(&local_158,&local_1dc,uVar7,puVar18);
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

