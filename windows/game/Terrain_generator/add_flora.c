// Terrain_generator::add_flora(Placed_flora_set&, int)  Windows 0x5043f0

/* WARNING: Removing unreachable block (ram,0x00504424) */

void __thiscall FUN_005043f0(int param_1,int *param_2)

{
  float *pfVar1;
  int iVar2;
  longlong lVar3;
  float fVar4;
  uint uVar5;
  int iVar6;
  float *pfVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  float fVar11;
  float *pfVar12;
  float *pfVar13;
  float10 fVar14;
  float local_220;
  float local_21c;
  int local_218;
  int *local_214;
  float local_210;
  float local_20c;
  float *local_208;
  int *local_204;
  float local_200;
  float *local_1fc;
  float local_1f8;
  undefined4 uStack_1f4;
  int local_1f0;
  int local_1ec;
  int local_1e8;
  int *local_1e4;
  float *local_1e0;
  float *local_1dc;
  float afStack_1d8 [4];
  float fStack_1c8;
  float fStack_1c4;
  float fStack_1c0;
  undefined4 uStack_1bc;
  float fStack_1b8;
  float fStack_1b4;
  float fStack_1b0;
  float fStack_1ac;
  float fStack_1a8;
  float fStack_1a4;
  float fStack_1a0;
  undefined4 uStack_19c;
  float fStack_198;
  float fStack_194;
  float fStack_190;
  undefined4 uStack_18c;
  float fStack_188;
  float local_184;
  uint local_180;
  float local_17c;
  float local_178;
  float fStack_174;
  int local_170;
  float local_16c;
  float fStack_168;
  float fStack_164;
  float fStack_160;
  undefined4 uStack_15c;
  float fStack_158;
  float fStack_154;
  float fStack_150;
  float fStack_14c;
  float fStack_148;
  float fStack_144;
  float fStack_140;
  undefined4 uStack_13c;
  float fStack_138;
  float fStack_134;
  float fStack_130;
  float fStack_128;
  float fStack_124;
  float fStack_120;
  float fStack_118;
  float fStack_114;
  float fStack_110;
  float fStack_108;
  float fStack_104;
  float fStack_100;
  float fStack_f8;
  float fStack_f4;
  float fStack_f0;
  float fStack_e8;
  float fStack_e4;
  float fStack_e0;
  float fStack_d8;
  float fStack_d4;
  float fStack_d0;
  float fStack_c8;
  float fStack_c4;
  float fStack_c0;
  float fStack_b8;
  float fStack_b4;
  float fStack_b0;
  float fStack_a8;
  float fStack_a4;
  float fStack_a0;
  float fStack_98;
  float fStack_94;
  float fStack_90;
  float fStack_88;
  float fStack_84;
  float fStack_80;
  int iStack_78;
  int iStack_74;
  int iStack_70;
  int iStack_6c;
  int iStack_68;
  int iStack_64;
  float local_60;
  float local_5c;
  float local_50;
  float local_4c;
  float local_48;
  float local_40;
  float local_3c;
  float local_38;
  undefined1 auStack_30 [48];
  
  *param_2 = 0;
  local_1f8 = (float)(*(uint *)(param_1 + 0x10) >> 0x15 & DAT_0085f3e0 - 1U);
  local_16c = (float)(int)local_1f8 / 100.0;
  local_180 = *(uint *)(param_1 + 0x14) >> 2 & DAT_0085f3b8 - 1U;
  local_1ec = param_1;
  local_170 = FUN_00624870();
  fVar14 = (float10)FUN_006271c0();
  local_178 = (float)fVar14 * 0.3;
  local_20c = 0.0;
  local_184 = (float)DAT_00861918 * 0.02;
  if (0 < *(int *)(param_1 + 0x9fc)) {
    local_204 = (int *)(&DAT_008e5080 + param_1);
    local_1dc = (float *)(param_1 + 0x9b2c);
    do {
      local_210 = 0.0;
      if (0 < *(int *)(param_1 + 0x9f8)) {
        local_214 = local_204;
        local_1e0 = local_1dc;
        do {
          pfVar12 = local_1e0;
          if ((((-0.3 < local_1e0[-0x2447]) && (-0.3 < *local_1e0)) && (-0.3 < local_1e0[-0x2422]))
             && (-0.3 < local_1e0[0x25])) {
            local_208 = (float *)(local_214 + 2);
            local_200 = 0.0;
            local_1e4 = local_214;
            do {
              local_1e4[10] = -1;
              if ((param_2[3] != 0) && ((*local_1e4 == 2 || (*local_1e4 == 1)))) {
                local_1e8 = 0;
                if (0 < param_2[3]) {
                  local_60 = (float)(int)local_210;
                  local_1fc = (float *)(param_2 + 9);
                  local_5c = (float)(int)local_20c;
                  do {
                    pfVar12 = local_1fc;
                    fVar11 = local_1fc[-5];
                    local_40 = local_1fc[-2] + local_60;
                    local_3c = local_1fc[-1] + local_5c;
                    local_38 = *local_1fc + 0.0;
                    local_17c = fVar11;
                    FUN_004263e0(local_1fc[-4],0x3f19999a,3,0,&local_40,&local_50);
                    fVar4 = local_4c + local_50 + local_48;
                    if (0.5 <= fVar4) {
                      fVar4 = 0.5;
                    }
                    local_218 = (int)fVar11 * 0xa8;
                    uVar5 = *(uint *)(local_218 + 0x90 + DAT_008b8574) & 0x80000;
                    local_21c = (fVar4 - pfVar12[-3]) * pfVar12[2] * local_178;
                    local_1f0 = 0;
                    if (uVar5 == 0) {
                      local_21c = local_21c * local_16c;
                    }
                    else {
                      local_21c = local_21c * local_184;
                      if (local_180 != 0) {
                        local_21c = 0.0;
                      }
                    }
                    if ((uVar5 == 0) || (0.9 < (float)local_214[0xe] + (float)local_214[0xd])) {
                      DAT_0085f3a0 = DAT_0085f3a0 * 0x343fd + 0x269ec3;
                      local_220 = (float)((DAT_0085f3a0 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0;
                      if (local_220 < local_21c) {
                        do {
                          iVar9 = local_218;
                          if (local_170 <= local_1f0) break;
                          if ((*(uint *)(local_218 + 0x90 + DAT_008b8574) & 0x100000) != 0) {
                            DAT_0085f3a0 = DAT_0085f3a0 * 0x343fd + 0x269ec3;
                            local_220 = (float)((DAT_0085f3a0 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0;
                            if ((float)local_214[0xe] - 0.2 <= local_220) break;
                          }
                          if ((*(uint *)(local_218 + 0x90 + DAT_008b8574) & 0x80000) != 0) {
                            DAT_0085f3a0 = DAT_0085f3a0 * 0x343fd + 0x269ec3;
                            local_220 = (float)((DAT_0085f3a0 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0;
                            if ((float)local_214[0xe] + 0.3 <= local_220) break;
                          }
                          iVar2 = *param_2;
                          if (param_2[2] <= iVar2) break;
                          local_21c = local_21c - 1.0;
                          local_1f0 = local_1f0 + 1;
                          if (param_2[1] == 0) {
                            lVar3 = (ulonglong)(uint)param_2[2] * 0xa4;
                            iVar6 = FUN_00623e32(-(uint)((int)((ulonglong)lVar3 >> 0x20) != 0) |
                                                 (uint)lVar3);
                            param_2[1] = iVar6;
                          }
                          pfVar12 = (float *)(iVar2 * 0xa4 + param_2[1]);
                          *pfVar12 = local_17c;
                          pfVar12[1] = local_210;
                          fVar11 = 0.0;
                          pfVar12[0x27] = 0.0;
                          pfVar12[2] = local_20c;
                          pfVar12[3] = local_200;
                          if (1 < *(int *)(iVar9 + 0x98 + DAT_008b8574)) {
                            DAT_0085f3a0 = DAT_0085f3a0 * 0x343fd + 0x269ec3;
                            fVar11 = (float)((longlong)(ulonglong)(DAT_0085f3a0 >> 0x10 & 0x7fff) %
                                            (longlong)*(int *)(iVar9 + 0x98 + DAT_008b8574));
                          }
                          pfVar12[0x19] = fVar11;
                          *(undefined1 *)(pfVar12 + 0x28) = 0;
                          pfVar7 = (float *)FUN_00414630(auStack_30);
                          pfVar13 = afStack_1d8;
                          for (iVar9 = 0xc; iVar9 != 0; iVar9 = iVar9 + -1) {
                            *pfVar13 = *pfVar7;
                            pfVar7 = pfVar7 + 1;
                            pfVar13 = pfVar13 + 1;
                          }
                          FUN_00501110(local_210,local_20c,local_200,&iStack_78,&iStack_70,
                                       &iStack_68);
                          pfVar7 = (float *)((iStack_68 * 0xfb + iStack_64) * 0x94 + 0xa08 + param_1
                                            );
                          pfVar13 = (float *)((iStack_70 * 0xfb + iStack_6c) * 0x94 + 0xa08 +
                                             param_1);
                          fStack_108 = *pfVar7 * 0.3333;
                          fStack_104 = pfVar7[1] * 0.3333;
                          fStack_100 = pfVar7[2] * 0.3333;
                          fStack_c8 = *pfVar13 * 0.3333;
                          fStack_c4 = pfVar13[1] * 0.3333;
                          pfVar1 = (float *)((iStack_78 * 0xfb + iStack_74) * 0x94 + 0xa08 + param_1
                                            );
                          fStack_c0 = pfVar13[2] * 0.3333;
                          fStack_d8 = *pfVar1 * 0.3333;
                          fStack_d4 = pfVar1[1] * 0.3333;
                          fStack_d0 = pfVar1[2] * 0.3333;
                          fStack_a8 = fStack_d8 + fStack_c8;
                          fStack_a4 = fStack_d4 + fStack_c4;
                          fStack_a0 = fStack_d0 + fStack_c0;
                          fStack_198 = fStack_a8 + fStack_108;
                          uVar5 = (((DAT_0085f3a0 * 0x343fd + 0x269ec3) * 0x343fd + 0x269ec3) *
                                   0x343fd + 0x269ec3) * 0x343fd + 0x269ec3;
                          fStack_194 = fStack_a4 + fStack_104;
                          fStack_190 = fStack_a0 + fStack_100;
                          uStack_19c = uStack_18c;
                          uVar8 = uVar5 * 0x343fd + 0x269ec3;
                          fStack_80 = (float)((uVar5 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0;
                          fStack_138 = *pfVar1 - fStack_198;
                          fStack_134 = pfVar1[1] - fStack_194;
                          fStack_130 = pfVar1[2] - fStack_190;
                          fStack_88 = fStack_80 * fStack_138;
                          fStack_84 = fStack_134 * fStack_80;
                          fStack_80 = fStack_80 * fStack_130;
                          fStack_90 = (float)((uVar8 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0;
                          fStack_e8 = *pfVar13 - fStack_198;
                          fStack_e4 = pfVar13[1] - fStack_194;
                          fStack_e0 = pfVar13[2] - fStack_190;
                          fStack_98 = fStack_90 * fStack_e8;
                          uVar8 = uVar8 * 0x343fd + 0x269ec3;
                          fStack_94 = fStack_e4 * fStack_90;
                          fStack_90 = fStack_90 * fStack_e0;
                          local_220 = (float)((uVar8 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0;
                          fStack_b8 = *pfVar7 - fStack_198;
                          fStack_b4 = pfVar7[1] - fStack_194;
                          fStack_b0 = pfVar7[2] - fStack_190;
                          uVar5 = *(uint *)(local_218 + 0x90 + DAT_008b8574);
                          uStack_1f4 = *(undefined4 *)(local_218 + 0x94 + DAT_008b8574);
                          fStack_118 = local_220 * fStack_b8;
                          fStack_114 = fStack_b4 * local_220;
                          fStack_110 = local_220 * fStack_b0;
                          fStack_128 = fStack_98 + fStack_88;
                          fStack_124 = fStack_94 + fStack_84;
                          fStack_120 = fStack_90 + fStack_80;
                          fStack_f8 = fStack_128 + fStack_118;
                          fStack_f4 = fStack_124 + fStack_114;
                          fStack_f0 = fStack_120 + fStack_110;
                          fStack_1a8 = fStack_198 + fStack_f8;
                          fStack_1a4 = fStack_f4 + fStack_194;
                          fStack_1a0 = fStack_f0 + fStack_190;
                          if ((uVar5 & 0x40000) != 0) {
                            fStack_1b4 = local_208[1];
                            fStack_1b8 = *local_208;
                            fStack_1b0 = local_208[2];
                            fStack_1ac = local_208[3];
                            fStack_1c8 = fStack_1b4 * afStack_1d8[2] - afStack_1d8[1] * fStack_1b0;
                            uStack_1bc = uStack_15c;
                            fStack_1c4 = afStack_1d8[0] * fStack_1b0 - fStack_1b8 * afStack_1d8[2];
                            fStack_1c0 = fStack_1b8 * afStack_1d8[1] - fStack_1b4 * afStack_1d8[0];
                            DAT_0085f3a0 = uVar8;
                            fStack_168 = fStack_1c8;
                            fStack_164 = fStack_1c4;
                            fStack_160 = fStack_1c0;
                            FUN_0040f340();
                            afStack_1d8[0] = fStack_1b0 * fStack_1c4 - fStack_1b4 * fStack_1c0;
                            afStack_1d8[1] = fStack_1b8 * fStack_1c0 - fStack_1c8 * fStack_1b0;
                            afStack_1d8[2] = fStack_1c8 * fStack_1b4 - fStack_1b8 * fStack_1c4;
                            afStack_1d8[3] = (float)uStack_13c;
                            fStack_148 = afStack_1d8[0];
                            fStack_144 = afStack_1d8[1];
                            fStack_140 = afStack_1d8[2];
                            if ((uVar5 & 0x200000) != 0) {
                              fStack_1a0 = (pfVar1[2] -
                                           ((fStack_1a8 - *pfVar1) * *local_208 +
                                           (fStack_1a4 - pfVar1[1]) * local_208[1]) / local_208[2])
                                           + 0.015;
                            }
                          }
                          DAT_0085f3a0 = uVar8 * 0x343fd + 0x269ec3;
                          local_220 = ((float)((DAT_0085f3a0 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0)
                                      * 6.2831855;
                          FUN_00423f10(&local_220);
                          pfVar7 = afStack_1d8;
                          pfVar13 = pfVar12 + 5;
                          for (iVar9 = 0x10; iVar9 != 0; iVar9 = iVar9 + -1) {
                            *pfVar13 = *pfVar7;
                            pfVar7 = pfVar7 + 1;
                            pfVar13 = pfVar13 + 1;
                          }
                          uVar5 = DAT_0085f3a0 * 0x343fd + 0x269ec3;
                          uVar8 = uVar5 * 0x343fd + 0x269ec3;
                          uVar10 = uVar8 * 0x343fd + 0x269ec3;
                          fStack_174 = ((float)((uVar5 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0) * 0.7
                                       + 0.65;
                          DAT_0085f3a0 = uVar10 * 0x343fd + 0x269ec3;
                          fStack_188 = (float)((uVar10 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0;
                          local_220 = (float)((DAT_0085f3a0 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0;
                          fStack_158 = fStack_174 * (local_220 * 0.2 + 0.9);
                          pfVar12[0x15] = fStack_158;
                          fStack_154 = (fStack_188 * 0.2 + 0.9) * fStack_174;
                          pfVar12[0x16] = fStack_154;
                          fStack_150 = (((float)((uVar8 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0) * 0.3
                                       + 0.85) * fStack_174;
                          pfVar12[0x17] = fStack_150;
                          pfVar12[0x18] = fStack_14c;
                          *param_2 = *param_2 + 1;
                          DAT_0085f3a0 = DAT_0085f3a0 * 0x343fd + 0x269ec3;
                          local_1f8 = (float)((DAT_0085f3a0 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0;
                          param_1 = local_1ec;
                        } while (local_1f8 < local_21c);
                      }
                      pfVar12 = local_1fc;
                    }
                    local_1e8 = local_1e8 + 1;
                    local_1fc = pfVar12 + 8;
                  } while (local_1e8 < param_2[3]);
                  pfVar12 = local_1e0;
                }
              }
              local_208 = local_208 + 4;
              local_200 = (float)((int)local_200 + 1);
              local_1e4 = local_1e4 + 1;
            } while ((int)local_200 < 2);
          }
          local_210 = (float)((int)local_210 + 1);
          local_214 = local_214 + 7000;
          local_1e0 = pfVar12 + 0x2447;
        } while ((int)local_210 < *(int *)(param_1 + 0x9f8));
      }
      local_20c = (float)((int)local_20c + 1);
      local_1dc = local_1dc + 0x25;
      local_204 = local_204 + 0x1c;
    } while ((int)local_20c < *(int *)(param_1 + 0x9fc));
  }
  return;
}

