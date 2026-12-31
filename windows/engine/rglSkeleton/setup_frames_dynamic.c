// rglSkeleton::setup_frames_dynamic()  Windows 0x44e540

float * __fastcall FUN_0044e540(int *param_1)

{
  float fVar1;
  float fVar2;
  float *pfVar3;
  int iVar4;
  uint uVar5;
  undefined4 *puVar6;
  int iVar7;
  int iVar8;
  float *pfVar9;
  float *pfVar10;
  undefined4 *puVar11;
  float10 extraout_ST0;
  float10 fVar12;
  float local_244;
  float local_240;
  float *local_23c;
  float local_238;
  float local_234;
  float local_230;
  float local_22c;
  int local_228;
  float local_224;
  float local_220;
  float local_21c;
  float local_218;
  float local_214;
  float local_210;
  float local_20c;
  float local_208;
  float local_204;
  float local_200;
  float local_1fc;
  float local_1f8;
  float local_1f4;
  float local_1f0;
  float local_1ec;
  float local_1e8;
  float local_1e4;
  float local_1e0;
  float local_1dc;
  float local_1d8;
  float local_1d4;
  float local_1d0;
  float local_1cc;
  float local_1c8;
  float local_1c4;
  float local_1c0;
  float local_1bc;
  float local_1b8;
  float local_1b4;
  float local_1b0;
  float local_1ac;
  float local_1a8;
  float local_1a4;
  float local_1a0;
  float local_19c;
  float local_198;
  float local_194;
  float local_190;
  float local_18c;
  float local_188;
  float local_184;
  float local_180;
  float local_17c;
  float local_178;
  float local_174;
  float local_170;
  float local_16c;
  float local_168;
  float local_164;
  float local_160;
  float local_15c;
  float local_158;
  float local_154;
  float local_150;
  float local_14c;
  float local_148;
  float local_144;
  float local_140;
  float local_13c;
  float local_138;
  float local_134;
  float local_130;
  float local_12c;
  float local_128;
  float local_124;
  float local_120;
  float local_11c;
  float local_118;
  float local_114;
  float local_110;
  float local_10c;
  float local_108;
  float local_104;
  float local_100;
  float local_fc;
  float local_f8;
  float local_f4;
  float local_f0;
  float local_ec;
  float local_e8;
  int local_e4;
  float local_e0;
  float local_dc;
  float local_d8;
  undefined4 local_d4;
  float local_d0;
  float local_cc;
  float local_c8;
  float local_c0;
  float local_bc;
  float local_b8;
  float local_b0;
  float local_ac;
  float local_a8;
  float local_a4;
  float local_a0;
  float local_9c;
  float local_98;
  float local_94;
  float local_90 [4];
  float local_80 [4];
  undefined4 local_70 [4];
  float local_60 [4];
  undefined4 local_50 [4];
  float local_40 [16];
  
  param_1[7] = param_1[3];
  param_1[8] = param_1[4];
  param_1[9] = param_1[5];
  param_1[10] = param_1[6];
  pfVar3 = (float *)0x0;
  local_23c = (float *)0x0;
  if (0 < param_1[0x15]) {
    do {
      iVar4 = (int)local_23c * 200 + param_1[0x14];
      local_240 = *(float *)(iVar4 + 0x20);
      if ((*(int *)(iVar4 + 0x9c) != 0x14) && (1.0 <= local_240)) {
        if (*(int *)(iVar4 + 0x9c) == 0x16) {
          *(undefined4 *)(iVar4 + 0xa0) = 0;
        }
        local_240 = 1.0;
      }
      *(float *)(iVar4 + 0x18) = local_240;
      pfVar3 = (float *)((int)local_23c + 1);
      local_23c = pfVar3;
    } while ((int)pfVar3 < param_1[0x15]);
  }
  local_228 = 0;
  if (0 < *param_1) {
    do {
      fVar12 = (float10)0;
      local_240 = (float)(local_228 * 0x21c);
      local_200 = *(float *)(param_1[1] + 0xc4 + (int)local_240);
      iVar4 = param_1[1] + 0xc4 + (int)local_240;
      local_1fc = *(float *)(iVar4 + 4);
      local_1f8 = *(float *)(iVar4 + 8);
      local_1f4 = *(float *)(iVar4 + 0xc);
      pfVar3 = (float *)0xffffffff;
      local_23c = (float *)(param_1[0x15] + -1);
      if (-1 < (int)local_23c) {
        do {
          pfVar9 = local_23c;
          if (pfVar3 != (float *)0xffffffff) goto LAB_0044ebfe;
          local_244 = (float)((int)local_23c * 200);
          iVar4 = (int)local_244 + param_1[0x14];
          if (fVar12 < (float10)*(float *)((int)local_244 + param_1[0x14])) {
            uVar5 = __aullshr();
            iVar7 = local_228;
            fVar12 = extraout_ST0;
            if ((uVar5 & 1) != 0) {
              if (local_228 == 0) {
                if (*(int *)(iVar4 + 0x90) == 0xd) {
                  pfVar3 = (float *)FUN_0044e1b0(param_1,local_90,(int *)&local_23c);
                  fVar12 = (float10)0;
                  local_150 = *pfVar3;
                  local_14c = pfVar3[1];
                  local_148 = pfVar3[2];
                  local_144 = pfVar3[3];
                }
                local_1c0 = local_150;
                local_1bc = local_14c;
                local_1b8 = local_148;
                local_1b4 = local_144;
              }
              fVar1 = local_244;
              iVar4 = param_1[0x14];
              local_244 = 0.0;
              if (*(int *)(iVar4 + 0x34 + (int)fVar1) == iVar7) {
                local_220 = (float)fVar12;
                local_21c = (float)fVar12;
                iVar7 = (int)pfVar9 * 0x32;
                local_218 = (float)fVar12;
                local_224 = (float)fVar12;
                do {
                  fVar1 = local_244;
                  if (0.001 < *(float *)(iVar4 + 0xb4 + (iVar7 + (int)local_244) * 4)) {
                    pfVar3 = (float *)FUN_0044df70(param_1,local_70,(int *)&local_23c,
                                                   (int *)&local_244,&local_228);
                    local_18c = pfVar3[1];
                    local_190 = *pfVar3;
                    iVar7 = (int)local_23c * 0x32;
                    local_188 = pfVar3[2];
                    local_184 = pfVar3[3];
                    iVar4 = param_1[0x14];
                    pfVar3 = (float *)(iVar4 + 0xb4 + (iVar7 + (int)fVar1) * 4);
                    local_10c = local_18c * *pfVar3;
                    local_108 = *pfVar3 * local_188;
                    local_104 = local_184 * *pfVar3;
                    local_110 = *pfVar3 * local_190;
                    local_220 = local_10c + local_220;
                    local_21c = local_108 + local_21c;
                    local_218 = local_104 + local_218;
                    local_224 = local_110 + local_224;
                    fVar12 = (float10)0;
                    pfVar9 = local_23c;
                  }
                  fVar2 = local_240;
                  local_244 = (float)((int)fVar1 + 1);
                } while ((int)local_244 < 2);
                if (*(int *)(param_1[1] + 0x200 + (int)local_240) == -1) {
                  local_238 = local_224;
                  local_234 = local_220;
                  local_230 = local_21c;
                  local_22c = local_218;
                  pfVar3 = pfVar9;
                }
                else {
                  FUN_004501a0(&local_1e0,&local_23c,param_1[1] + 0x200 + (int)local_240);
                  FUN_0044d570();
                  local_ac = local_220 * local_1e0 + (local_218 * local_1d8 - local_21c * local_1d4)
                             + local_224 * local_1dc;
                  local_a8 = local_1d8 * local_224 +
                             local_21c * local_1e0 + (local_1d4 * local_220 - local_1dc * local_218)
                  ;
                  local_a4 = local_1d4 * local_224 +
                             local_218 * local_1e0 + (local_1dc * local_21c - local_1d8 * local_220)
                  ;
                  local_b0 = local_1e0 * local_224 -
                             (local_218 * local_1d4 + local_1d8 * local_21c + local_1dc * local_220)
                  ;
                  FUN_0044d690((void *)(*(int *)(param_1[1] + 0x200 + (int)fVar2) * 0x21c + 0xe4 +
                                       param_1[1]),&local_a0,&local_b0);
                  pfVar3 = (float *)((int)local_23c * 200 + 0x38 + param_1[0x14]);
                  local_244 = 1.0 - *(float *)((int)local_23c * 200 + 0x38 + param_1[0x14]);
                  local_12c = local_244 * local_220;
                  local_128 = local_21c * local_244;
                  local_124 = local_218 * local_244;
                  local_130 = local_244 * local_224;
                  local_16c = *pfVar3 * local_9c;
                  local_168 = *pfVar3 * local_98;
                  local_164 = *pfVar3 * local_94;
                  local_170 = *pfVar3 * local_a0;
                  local_234 = local_16c + local_12c;
                  local_230 = local_168 + local_128;
                  local_22c = local_164 + local_124;
                  local_238 = local_170 + local_130;
                  fVar12 = (float10)0;
                  pfVar3 = local_23c;
                  local_1b0 = local_238;
                  local_1ac = local_234;
                  local_1a8 = local_230;
                  local_1a4 = local_22c;
                }
              }
              else {
                local_234 = (float)fVar12;
                local_230 = (float)fVar12;
                local_22c = (float)fVar12;
                local_238 = (float)fVar12;
                iVar7 = (int)pfVar9 * 0x32;
                pfVar3 = pfVar9;
                local_1a0 = local_238;
                local_19c = local_234;
                local_198 = local_230;
                local_194 = local_22c;
                do {
                  fVar1 = local_244;
                  if (0.001 < *(float *)(iVar4 + 0xb4 + (iVar7 + (int)local_244) * 4)) {
                    pfVar3 = (float *)FUN_0044df70(param_1,local_50,(int *)&local_23c,
                                                   (int *)&local_244,&local_228);
                    local_17c = pfVar3[1];
                    local_180 = *pfVar3;
                    iVar7 = (int)local_23c * 0x32;
                    local_178 = pfVar3[2];
                    local_174 = pfVar3[3];
                    iVar4 = param_1[0x14];
                    pfVar3 = (float *)(iVar4 + 0xb4 + (iVar7 + (int)fVar1) * 4);
                    local_15c = local_17c * *pfVar3;
                    local_158 = local_178 * *pfVar3;
                    local_154 = local_174 * *pfVar3;
                    local_160 = local_180 * *pfVar3;
                    local_234 = local_234 + local_15c;
                    local_230 = local_230 + local_158;
                    local_22c = local_22c + local_154;
                    local_238 = local_160 + local_238;
                    fVar12 = (float10)0;
                    pfVar3 = local_23c;
                  }
                  local_244 = (float)((int)fVar1 + 1);
                } while ((int)local_244 < 2);
              }
              pfVar9 = pfVar3;
            }
          }
          local_23c = (float *)((int)pfVar9 + -1);
        } while (-1 < (int)local_23c);
        if (pfVar3 != (float *)0xffffffff) {
LAB_0044ebfe:
          FUN_0044d570();
          iVar4 = local_228;
          pfVar3 = (float *)((int)pfVar3 * 200 + param_1[0x14]);
          if (!(((&DAT_0085f3a8)[local_228 * 2] & (uint)pfVar3[4]) == 0 &&
               ((int)(&DAT_0085f3a8)[local_228 * 2] >> 0x1f & (uint)pfVar3[5]) == 0)) {
            FUN_0044d600((void *)(local_228 * 0x10 + (int)pfVar3[0x16]),&local_1d0,&local_238);
            if (local_1c8 * local_230 + local_1cc * local_234 + local_1c4 * local_22c +
                local_1d0 * local_238 < 0.0) {
              local_1cc = -local_1cc;
              local_1c8 = -local_1c8;
              local_1c4 = -local_1c4;
              local_1d0 = -local_1d0;
            }
            local_238 = local_1d0;
            local_234 = local_1cc;
            local_230 = local_1c8;
            local_22c = local_1c4;
            if (iVar4 == 0) {
              local_1c0 = pfVar3[0x17] + local_1c0;
              local_1bc = pfVar3[0x18] + local_1bc;
              local_1b8 = pfVar3[0x19] + local_1b8;
            }
          }
          iVar7 = param_1[1] + (int)local_240;
          fVar1 = *(float *)(param_1[1] + 0x210 + (int)local_240) * *pfVar3;
          local_244 = fVar1 * (float)param_1[0x19] * 30.0;
          if (*(char *)(pfVar3 + 7) != '\0') {
            local_244 = (*pfVar3 + 0.0) * local_244;
          }
          if (*(char *)((int)pfVar3 + 0x1d) == '\0') {
            if (0.0 <= local_244) {
              if (1.0 < local_244) {
                local_244 = 1.0;
              }
            }
            else {
              local_244 = 0.0;
            }
          }
          else {
            local_244 = 1.0;
          }
          if (NAN(fVar1) || fVar1 < 0.99 == (fVar1 == 0.99)) {
            *(float *)(iVar7 + 0xc4) = local_238;
            *(float *)(iVar7 + 200) = local_234;
            *(float *)(iVar7 + 0xcc) = local_230;
            *(float *)(iVar7 + 0xd0) = local_22c;
          }
          else {
            local_1f0 = *(float *)(iVar7 + 0xf4);
            local_1e8 = *(float *)(iVar7 + 0xfc);
            local_1ec = *(float *)(iVar7 + 0xf8);
            local_1e4 = *(float *)(iVar7 + 0x100);
            fVar1 = (float)param_1[0x19] * 40.0 + 0.2;
            if (local_1f0 <= 0.0) {
              local_1f0 = local_1f0 - fVar1;
            }
            else {
              local_1f0 = fVar1 + local_1f0;
            }
            FUN_0044d570();
            local_20c = local_1fc * local_1f0 +
                        local_1ec * local_200 + (local_1f8 * local_1e4 - local_1f4 * local_1e8);
            local_208 = local_1f8 * local_1f0 +
                        local_1e8 * local_200 + (local_1ec * local_1f4 - local_1fc * local_1e4);
            local_204 = local_1f4 * local_1f0 +
                        local_1e4 * local_200 + (local_1fc * local_1e8 - local_1ec * local_1f8);
            local_210 = local_200 * local_1f0 -
                        (local_1fc * local_1ec + local_1e8 * local_1f8 + local_1f4 * local_1e4);
            if (local_208 * local_230 + local_20c * local_234 + local_204 * local_22c +
                local_210 * local_238 < 0.0) {
              local_20c = -local_20c;
              local_208 = -local_208;
              local_204 = -local_204;
              local_210 = -local_210;
            }
            local_214 = 1.0 - local_244;
            local_11c = local_214 * local_20c;
            local_118 = local_214 * local_208;
            local_114 = local_214 * local_204;
            local_120 = local_210 * local_214;
            local_13c = local_234 * local_244;
            local_138 = local_244 * local_230;
            local_134 = local_22c * local_244;
            local_140 = local_244 * local_238;
            local_fc = local_13c + local_11c;
            local_f8 = local_138 + local_118;
            local_f4 = local_134 + local_114;
            local_100 = local_140 + local_120;
            *(float *)(iVar7 + 0xc4) = local_100;
            *(float *)(iVar7 + 200) = local_fc;
            *(float *)(iVar7 + 0xcc) = local_f8;
            *(float *)(iVar7 + 0xd0) = local_f4;
            FUN_0044d570();
          }
          if (iVar4 == 0) {
            local_214 = 1.0 - local_244;
            local_d0 = local_214 * (float)param_1[7];
            local_cc = (float)param_1[8] * local_214;
            local_c8 = local_214 * (float)param_1[9];
            local_c0 = local_1c0 * local_244;
            local_bc = local_1bc * local_244;
            local_b8 = local_244 * local_1b8;
            local_f0 = local_c0 + local_d0;
            param_1[3] = (int)local_f0;
            local_ec = local_bc + local_cc;
            param_1[4] = (int)local_ec;
            local_e8 = local_b8 + local_c8;
            param_1[5] = (int)local_e8;
            param_1[6] = local_e4;
          }
        }
      }
      fVar1 = local_240;
      iVar4 = param_1[1] + (int)local_240;
      puVar6 = (undefined4 *)FUN_0044d690(&local_200,local_80,(float *)(iVar4 + 0xc4));
      *(undefined4 *)(iVar4 + 0xf4) = *puVar6;
      *(undefined4 *)(iVar4 + 0xf8) = puVar6[1];
      *(undefined4 *)(iVar4 + 0xfc) = puVar6[2];
      *(undefined4 *)(iVar4 + 0x100) = puVar6[3];
      iVar4 = param_1[1];
      pfVar3 = (float *)(iVar4 + 0xc4 + (int)fVar1);
      if (*(int *)(iVar4 + 0x200 + (int)fVar1) != -1) {
        pfVar3 = (float *)FUN_0044d600((void *)(*(int *)(iVar4 + 0x200 + (int)fVar1) * 0x21c + 0xe4
                                               + iVar4),local_60,pfVar3);
      }
      *(float *)(iVar4 + 0xe4 + (int)fVar1) = *pfVar3;
      iVar4 = iVar4 + 0xe4 + (int)fVar1;
      *(float *)(iVar4 + 4) = pfVar3[1];
      *(float *)(iVar4 + 8) = pfVar3[2];
      *(float *)(iVar4 + 0xc) = pfVar3[3];
      FUN_0044d720(param_1[1] + (int)fVar1 + 0x44,param_1[1] + (int)fVar1 + 0xc4);
      iVar4 = local_228;
      if (local_228 == 0) {
        iVar7 = *(int *)(param_1[2] + 0xa8);
        local_e0 = *(float *)(iVar7 + 0x3c) + (float)param_1[3];
        local_dc = *(float *)(iVar7 + 0x40) + (float)param_1[4];
        iVar8 = param_1[1];
        local_d8 = *(float *)(iVar7 + 0x44) + (float)param_1[5];
        *(float *)(iVar8 + 0x74) = local_e0;
        *(float *)(iVar8 + 0x78) = local_dc;
        *(float *)(iVar8 + 0x7c) = local_d8;
        *(undefined4 *)(iVar8 + 0x80) = local_d4;
      }
      iVar7 = param_1[1];
      if (*(int *)(iVar7 + 0x200 + (int)fVar1) == -1) {
        puVar6 = (undefined4 *)(iVar7 + 0x44 + (int)fVar1);
      }
      else {
        puVar6 = (undefined4 *)FUN_00417920(local_40,iVar7 + 0x44 + (int)fVar1);
        iVar7 = param_1[1];
      }
      puVar11 = (undefined4 *)(iVar7 + 0x84 + (int)fVar1);
      for (iVar8 = 0x10; iVar8 != 0; iVar8 = iVar8 + -1) {
        *puVar11 = *puVar6;
        puVar6 = puVar6 + 1;
        puVar11 = puVar11 + 1;
      }
      pfVar3 = (float *)(param_1[1] + (int)local_240);
      if (pfVar3[0x51] != 0.0) {
        pfVar9 = pfVar3 + 0x21;
        pfVar3 = (float *)FUN_004177d0(pfVar3 + 0x45,local_40,pfVar9);
        pfVar10 = pfVar3;
        for (iVar7 = 0xc; iVar7 != 0; iVar7 = iVar7 + -1) {
          *pfVar9 = *pfVar10;
          pfVar10 = pfVar10 + 1;
          pfVar9 = pfVar9 + 1;
        }
      }
      local_228 = iVar4 + 1;
    } while (local_228 < *param_1);
  }
  param_1[0x1a] = param_1[0x19];
  *(undefined1 *)(param_1 + 0x18) = 1;
  param_1[0x19] = 0;
  return pfVar3;
}

