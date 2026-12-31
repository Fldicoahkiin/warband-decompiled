// Agent::do_dynamics_with_agents(rglCapsule&, rglVec3&, float&, rglVec2, rglMatrix_frame&, rglVec3&, bool&)  Windows 0x4cc410

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall
FUN_004cc410(int param_1,int *param_2,float *param_3,float *param_4,float param_5,float param_6,
            int param_7,float *param_8,undefined1 *param_9)

{
  float *pfVar1;
  float fVar2;
  uint uVar3;
  float fVar4;
  char cVar5;
  float *pfVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  undefined4 *puVar10;
  float *pfVar11;
  float10 fVar12;
  float10 fVar13;
  char cStack_2b9;
  float fStack_2b8;
  float fStack_2b4;
  double local_2b0;
  float fStack_2a8;
  float fStack_2a4;
  float fStack_2a0;
  float fStack_29c;
  int iStack_298;
  int *piStack_294;
  float fStack_290;
  float fStack_28c;
  float fStack_288;
  undefined4 uStack_284;
  float fStack_280;
  float fStack_27c;
  float fStack_278;
  int iStack_274;
  float fStack_270;
  float fStack_26c;
  float fStack_268;
  float fStack_264;
  int iStack_260;
  float fStack_25c;
  float fStack_258;
  float fStack_254;
  float fStack_24c;
  float fStack_248;
  float fStack_244;
  float fStack_240;
  float fStack_23c;
  float fStack_238;
  float fStack_234;
  undefined4 uStack_230;
  float fStack_22c;
  float fStack_228;
  float fStack_224;
  float fStack_21c;
  float fStack_218;
  float fStack_214;
  undefined4 uStack_210;
  undefined1 auStack_20c [4];
  int *piStack_208;
  int *piStack_204;
  undefined4 uStack_200;
  undefined4 uStack_1fc;
  undefined4 uStack_1f8;
  float fStack_1f4;
  float fStack_1f0;
  float fStack_1ec;
  int iStack_1e8;
  float fStack_1e4;
  float fStack_1e0;
  float fStack_1dc;
  undefined4 uStack_1d8;
  float fStack_1d4;
  float fStack_1d0;
  float fStack_1cc;
  undefined4 uStack_1c8;
  int iStack_1c4;
  float fStack_1bc;
  undefined4 uStack_1b0;
  undefined1 uStack_19e;
  undefined4 uStack_17c;
  float fStack_178;
  float fStack_174;
  float fStack_170;
  undefined4 uStack_16c;
  undefined4 uStack_168;
  undefined4 uStack_164;
  undefined4 uStack_160;
  float fStack_15c;
  float fStack_158;
  float fStack_154;
  float fStack_150;
  float fStack_14c;
  undefined4 uStack_148;
  undefined4 uStack_144;
  undefined4 uStack_140;
  float fStack_13c;
  float fStack_138;
  float fStack_134;
  float fStack_130;
  float fStack_12c;
  float fStack_128;
  float fStack_124;
  float fStack_120;
  float fStack_11c;
  float fStack_118;
  float fStack_114;
  float fStack_110;
  float fStack_10c;
  float fStack_108;
  float fStack_104;
  float fStack_100;
  int iStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  float fStack_ec;
  float fStack_e8;
  float fStack_e4;
  float fStack_e0;
  int iStack_dc;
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
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  int aiStack_88 [2];
  float fStack_80;
  float fStack_7c;
  float fStack_78;
  float fStack_70;
  float fStack_6c;
  float fStack_68;
  float fStack_60;
  float fStack_5c;
  float fStack_50;
  float fStack_4c;
  float fStack_48;
  undefined1 auStack_40 [16];
  undefined1 auStack_30 [16];
  undefined1 auStack_20 [16];
  undefined1 auStack_10 [16];
  
  fVar2 = param_3[2] * param_3[2] + *param_3 * *param_3 + param_3[1] * param_3[1];
  if ((1e-10 < fVar2) || (fVar2 = ABS(*param_4), 1e-05 < fVar2)) {
    local_2b0 = (double)CONCAT44(local_2b0._4_4_,fVar2);
    pfVar6 = (float *)(**(code **)(*param_2 + 0x28))();
    fStack_23c = *pfVar6 - 0.1;
    fStack_238 = pfVar6[1] - 0.1;
    fStack_234 = pfVar6[2] - 0.1;
    pfVar6 = (float *)(**(code **)(*param_2 + 0x2c))();
    fStack_21c = *pfVar6 + 0.1;
    fStack_218 = pfVar6[1] + 0.1;
    fStack_214 = pfVar6[2] + 0.1;
    piStack_208 = (int *)0x0;
    piStack_204 = (int *)0x0;
    uStack_200 = 0;
    FUN_004c4e10(&fStack_23c,&fStack_21c,auStack_20c);
    piStack_294 = piStack_208;
    if (piStack_208 < piStack_204) {
      do {
        iVar7 = *piStack_294;
        iVar8 = *(int *)(iVar7 + 0x98);
        local_2b0 = (double)CONCAT44(local_2b0._4_4_,iVar8);
        if (iVar8 != 0) {
          if ((((*(int *)(iVar7 + 0x10) == 0xb) &&
               (uVar3 = *(uint *)(iVar7 + 0xc), uVar3 != *(uint *)(param_1 + 8))) &&
              (uVar3 != *(uint *)(param_1 + 0x114))) && (uVar3 != *(uint *)(param_1 + 0x118))) {
            iVar7 = (uVar3 & 0xf) * 0x6200 +
                    *(int *)(*(int *)(DAT_008b829c + 0x20) + (uVar3 >> 4) * 4);
            if ((DAT_00dd8048 == 1) && (*(int *)(param_1 + 0x6014) == *(int *)(iVar7 + 8))) {
              cStack_2b9 = '\x01';
              fStack_2b8 = (float)((float10)_DAT_008b84d8 / (float10)100000.0);
              if (*(float *)(param_1 + 0x601c) <= fStack_2b8) goto LAB_004cc5e5;
            }
            else {
LAB_004cc5e5:
              cStack_2b9 = '\0';
            }
            iStack_298 = iVar7;
            if ((*(int *)(iVar7 + 0x30) == 1) &&
               ((((*(int *)(iVar7 + 0x28) == 1 ||
                  (iVar8 = FUN_00474f50(*(undefined4 *)(iVar7 + 0x114)), iVar8 == 0)) ||
                 ((*(byte *)(param_1 + 0x128) & 1) == 0)) &&
                ((fVar12 = (float10)FUN_00448e90(), (float10)0.0 <= fVar12 &&
                 ((cStack_2b9 == '\0' || (*(char *)(param_1 + 0x6018) == '\0')))))))) {
              iVar8 = FUN_00414470(param_2,local_2b0._0_4_,1,&fStack_290);
              if (iVar8 != 0) {
                if (cStack_2b9 != '\0') {
                  *(undefined1 *)(param_1 + 0x6018) = 1;
                }
                iVar8 = *(int *)(param_1 + 0x28);
                if (((iVar8 != 0) || (*(int *)(iVar7 + 0x28) != 1)) ||
                   (cVar5 = FUN_0049f7b0(0xbf800000), cVar5 != '\0')) {
                  if ((iVar8 == 1) && (*(int *)(iVar7 + 0x28) == 1)) {
                    FUN_00448e50(0xbf000000);
                  }
                  fStack_248 = param_3[1];
                  fStack_244 = param_3[2];
                  fStack_24c = *param_3;
                  fStack_240 = param_3[3];
                  pfVar6 = (float *)FUN_004a40d0(auStack_30,param_3,&fStack_290);
                  iVar8 = iStack_298;
                  fStack_2a4 = pfVar6[1];
                  fStack_2a8 = *pfVar6;
                  fStack_2a0 = pfVar6[2];
                  fStack_29c = pfVar6[3];
                  local_2b0 = (double)CONCAT44(local_2b0._4_4_,ABS(*param_4));
                  if (0.0 < ABS(*param_4)) {
                    fVar2 = param_6 * fStack_28c + param_5 * fStack_290;
                    if (*(int *)(iVar7 + 0x28) == 1) {
                      fStack_2b8 = 0.75;
                    }
                    else {
                      fStack_2b8 = 0.9;
                    }
                    fVar4 = ABS(fVar2);
                    local_2b0 = (double)CONCAT44(local_2b0._4_4_,fVar4);
                    if ((fStack_2b8 < fVar4) && (0.0 < fVar2 * *param_4)) {
                      *param_4 = 0.0;
                    }
                  }
                  if (*(int *)(param_1 + 0x28) == 1) {
                    if (((*(float *)(param_1 + 0x2c0) <= 0.0) || (*(int *)(iVar7 + 0x28) != 0)) ||
                       (*(int *)(iVar7 + 0x114) != -1)) {
                      if ((*(int *)(iStack_298 + 0x28) == 1) &&
                         (*param_9 = 0, 0.5 < *(float *)(param_1 + 0x2c0))) {
                        pfVar1 = (float *)(iStack_298 + 0xb4);
                        uVar9 = FUN_00410ae0(auStack_20,param_1 + 0xb4);
                        pfVar6 = (float *)(param_1 + 0x10);
                        fVar13 = (float10)FUN_00490b20(uVar9,pfVar6);
                        fVar12 = (float10)0;
                        if (fVar13 <= fVar12) {
                          fStack_2a8 = (float)fVar12;
                          fStack_2a4 = (float)fVar12;
                          fStack_2a0 = (float)fVar12;
                          fStack_29c = fStack_12c;
                          fStack_138 = fStack_2a8;
                          fStack_134 = fStack_2a4;
                          fStack_130 = fStack_2a0;
                        }
                        else if (0.5 <= *(float *)(iVar8 + 0x2c0)) {
                          fStack_2b8 = *(float *)(iVar8 + 0x20) - *(float *)(param_1 + 0x20);
                          if (fStack_2b8 < -1.5707964) {
                            do {
                              fStack_2b8 = fStack_2b8 + 3.1415927;
                            } while (fStack_2b8 < -1.5707964);
                          }
                          if (1.5707964 < fStack_2b8) {
                            do {
                              fStack_2b8 = fStack_2b8 - 3.1415927;
                            } while (1.5707964 < fStack_2b8);
                          }
                          fStack_2b4 = ABS(fStack_2b8);
                          pfVar11 = (float *)(iVar8 + 0x10);
                          local_2b0._0_4_ = fStack_2b4;
                          fVar12 = (float10)FUN_00490b20(pfVar11,pfVar6);
                          fVar2 = (float)fVar12;
                          local_2b0 = (double)CONCAT44(local_2b0._4_4_,fVar2);
                          if (0.15707964 <= fStack_2b4) {
                            if (0.7853982 <= fStack_2b4) {
                              *param_9 = 1;
                            }
                            else {
                              fStack_60 = fStack_280 - *pfVar1;
                              fStack_5c = fStack_27c - *(float *)(iVar8 + 0xb8);
                              fStack_2b4 = fStack_60 * *pfVar11 +
                                           *(float *)(iVar8 + 0x14) * fStack_5c;
                              if (0.0 < fVar2 * fStack_2b4) {
                                uStack_f8 = 0;
                                uStack_f4 = 0;
                                uStack_f0 = 0;
                                fStack_29c = fStack_ec;
                                goto LAB_004ccd49;
                              }
                              if (fVar2 < 0.0) {
                                *param_9 = 1;
                              }
                            }
                          }
                          else {
                            fStack_2b4 = fStack_28c * *(float *)(param_1 + 0x14) +
                                         fStack_290 * *pfVar6;
                            if (-0.9 <= fStack_2b4) {
                              uStack_148 = 0;
                              uStack_144 = 0;
                              uStack_140 = 0;
                              fStack_29c = fStack_13c;
LAB_004ccd49:
                              fStack_2a0 = 0.0;
                              fStack_2a4 = 0.0;
                              fStack_2a8 = 0.0;
                              if (DAT_00dd8048 != 1) {
                                if (fStack_2b8 <= 0.0) {
                                  uVar9 = 0xffffffff;
                                }
                                else {
                                  uVar9 = 1;
                                }
                                *(undefined4 *)(param_1 + 0x60d8) = uVar9;
                                FUN_00448e50(0xbe570a3d);
                              }
                            }
                            else if (0.0 <= fVar2) {
                              fStack_2b4 = ABS(*(float *)(iVar8 + 0x14) * fStack_28c +
                                               *pfVar11 * fStack_290);
                              if (0.8 < fStack_2b4) {
                                uStack_168 = 0;
                                uStack_164 = 0;
                                uStack_160 = 0;
                                fStack_29c = fStack_15c;
                                goto LAB_004ccd49;
                              }
                            }
                            else {
                              *param_9 = 1;
                            }
                          }
                        }
                        else {
                          *param_9 = 1;
                        }
                      }
                    }
                    else {
                      iVar8 = FUN_00474f50(*(undefined4 *)(param_1 + 0x118));
                      if ((iVar8 == 0) || (cVar5 = FUN_004adcc0(iVar7), cVar5 != '\0')) {
                        iVar8 = FUN_004e13b0();
                        iVar7 = DAT_008b829c;
                        uVar3 = *(uint *)(param_1 + 0x118);
                        fStack_2b8 = (float)iVar8 * 0.014 + 0.25;
                        local_2b0._0_4_ = (float)iVar8;
                        iVar8 = FUN_00474f50(uVar3);
                        if (iVar8 != 0) {
                          local_2b0._0_4_ = 3.36312e-44;
                          iVar7 = FUN_0048b5d0((uVar3 & 0xf) * 0x6200 +
                                               *(int *)(*(int *)(iVar7 + 0x20) + (uVar3 >> 4) * 4) +
                                               0x298,&local_2b0,1);
                          fStack_2b8 = (float)iVar7 * 0.014 + fStack_2b8;
                        }
                        if (0.0 <= fStack_2b8) {
                          if (0.7 < fStack_2b8) {
                            fStack_2b8 = 0.7;
                          }
                        }
                        else {
                          fStack_2b8 = 0.0;
                        }
                        fStack_d0 = 1.0 - fStack_2b8;
                        fStack_2a8 = fStack_d0 * fStack_2a8;
                        fStack_2a4 = fStack_2a4 * fStack_d0;
                        fStack_2a0 = fStack_d0 * fStack_2a0;
                        local_2b0 = (double)CONCAT44(local_2b0._4_4_,fStack_d0);
                        fStack_c8 = *param_3 - fStack_24c;
                        fStack_c4 = param_3[1] - fStack_248;
                        fStack_c0 = param_3[2] - fStack_244;
                        fStack_d8 = fStack_d0 * fStack_c8;
                        fStack_d4 = fStack_c4 * fStack_d0;
                        fStack_d0 = fStack_d0 * fStack_c0;
                        fStack_128 = fStack_d8 + fStack_24c;
                        *param_3 = fStack_128;
                        fStack_124 = fStack_248 + fStack_d4;
                        param_3[1] = fStack_124;
                        fStack_120 = fStack_244 + fStack_d0;
                        param_3[2] = fStack_120;
                        param_3[3] = fStack_11c;
                      }
                      else {
                        *param_9 = 0;
                        fStack_2a8 = fStack_2a8 * 0.8;
                        fStack_2a4 = fStack_2a4 * 0.8;
                        fStack_2a0 = fStack_2a0 * 0.8;
                        fStack_b8 = *param_3 - fStack_24c;
                        fStack_b4 = param_3[1] - fStack_248;
                        fStack_b0 = param_3[2] - fStack_244;
                        fStack_a8 = fStack_b8 * 0.4;
                        fStack_a4 = fStack_b4 * 0.4;
                        fStack_a0 = fStack_b0 * 0.4;
                        fStack_118 = fStack_a8 + fStack_24c;
                        *param_3 = fStack_118;
                        fStack_114 = fStack_248 + fStack_a4;
                        param_3[1] = fStack_114;
                        fStack_110 = fStack_244 + fStack_a0;
                        param_3[2] = fStack_110;
                        param_3[3] = fStack_10c;
                      }
                    }
                  }
                  iVar7 = iStack_298;
                  fVar12 = (float10)0;
                  if (((*(int *)(param_1 + 0x28) == 0) && (*(int *)(iStack_298 + 0x28) == 0)) &&
                     (*(int *)(iStack_298 + 0x114) == -1)) {
                    if (DAT_00dd8048 != 1) {
                      FUN_00410ae0(auStack_40,param_1 + 0x40);
                      cVar5 = FUN_004adcc0(iVar7);
                      if (cVar5 == '\0') {
                        fVar12 = (float10)0;
                      }
                      else {
                        fStack_238 = *(float *)(param_1 + 0x61bc);
                        fStack_234 = *(float *)(param_1 + 0x61c0);
                        fStack_23c = *(float *)(param_1 + 0x61b8);
                        uStack_230 = *(undefined4 *)(param_1 + 0x61c4);
                        fVar13 = (float10)FUN_00410c60(auStack_40,&fStack_23c);
                        fVar12 = (float10)0;
                        if (fVar12 < fVar13) {
                          fStack_218 = *(float *)(iVar7 + 0x61bc);
                          fStack_214 = *(float *)(iVar7 + 0x61c0);
                          fStack_21c = *(float *)(iVar7 + 0x61b8);
                          uStack_210 = *(undefined4 *)(iVar7 + 0x61c4);
                          fVar13 = (float10)FUN_00410c60(auStack_40,&fStack_21c);
                          fVar12 = (float10)0;
                          if (fVar13 < fVar12) {
                            fVar12 = (float10)FUN_004a38d0(aiStack_88,0);
                            if (-1 < aiStack_88[0]) {
                              cVar5 = FUN_00490d70();
                              if ((cVar5 == '\0') || (*(int *)(iVar7 + 0x5df4) < 0)) {
                                fVar12 = (float10)0;
                              }
                              else {
                                fVar13 = (float10)FUN_00448e90();
                                fVar12 = (float10)0;
                                if ((fVar12 < fVar13) && (*(int *)(param_1 + 0x5dfc) == 1)) {
                                  FUN_00455cf0();
                                  fStack_1bc = 1.0;
                                  fStack_1e0 = *(float *)(param_1 + 0x14);
                                  fStack_1e4 = *(float *)(param_1 + 0x10);
                                  fStack_25c = *(float *)(param_1 + 0x10) * 0.2;
                                  fStack_1dc = *(float *)(param_1 + 0x18);
                                  uStack_1d8 = *(undefined4 *)(param_1 + 0x1c);
                                  fStack_1d4 = *(float *)(param_1 + 0x10);
                                  fStack_258 = *(float *)(param_1 + 0x14) * 0.2;
                                  fStack_1d0 = *(float *)(param_1 + 0x14);
                                  fStack_1cc = *(float *)(param_1 + 0x18);
                                  uStack_1c8 = *(undefined4 *)(param_1 + 0x1c);
                                  fStack_254 = *(float *)(param_1 + 0x18) * 0.2;
                                  uStack_1f8 = *(undefined4 *)(param_1 + 8);
                                  fStack_26c = fStack_25c + *(float *)(param_1 + 0x40);
                                  uStack_1b0 = 2;
                                  uStack_17c = 2;
                                  fStack_268 = *(float *)(param_1 + 0x44) + fStack_258;
                                  iStack_1c4 = 8;
                                  uStack_19e = 1;
                                  cStack_2b9 = '\x01';
                                  fStack_264 = *(float *)(param_1 + 0x48) + fStack_254;
                                  iStack_1e8 = iStack_260;
                                  fStack_1f4 = fStack_26c;
                                  fStack_1f0 = fStack_268;
                                  fStack_1ec = fStack_264;
                                  FUN_004bb290(&uStack_1fc,&cStack_2b9);
                                  FUN_004beb50(0x3f19999a);
                                  break;
                                }
                              }
                            }
                            *(undefined1 *)(param_1 + 0x5f28) = 1;
                            *(undefined1 *)(iVar7 + 0x5f28) = 1;
                          }
                        }
                      }
                    }
                    fStack_2a8 = (float)fVar12;
                    fStack_2a4 = (float)fVar12;
                    fStack_2a0 = (float)fVar12;
                    fStack_29c = fStack_14c;
                    fStack_158 = fStack_2a8;
                    fStack_154 = fStack_2a4;
                    fStack_150 = fStack_2a0;
                  }
                  if (((DAT_00dd8048 != 1) && (*(float *)(param_1 + 0x5f70) < -8.0)) &&
                     (0.2 < fStack_288)) {
                    uStack_98 = *(undefined4 *)(param_1 + 0x5f68);
                    uStack_90 = *(undefined4 *)(param_1 + 0x5f70);
                    uStack_94 = *(undefined4 *)(param_1 + 0x5f6c);
                    uStack_8c = *(undefined4 *)(param_1 + 0x5f74);
                    fVar12 = (float10)FUN_0040f340();
                    fStack_2b8 = (float)fVar12;
                    if (50.0 < fStack_2b8) {
                      fStack_2b8 = 50.0;
                    }
                    iVar7 = *(int *)(param_1 + 0x28);
                    if ((((iVar7 == 0) && (10.5 < fStack_2b8)) &&
                        (*(float *)(param_1 + 0x5f80) < -7.5)) ||
                       (((iVar7 == 1 && (9.5 < fStack_2b8)) && (*(float *)(param_1 + 0x5f80) < -7.0)
                        ))) {
                      fStack_70 = -fStack_290;
                      fStack_6c = -fStack_28c;
                      fStack_68 = -fStack_288;
                      FUN_00455cf0();
                      uStack_1fc = 0;
                      fStack_1f4 = *(float *)(param_1 + 0x40) + 0.0;
                      fStack_1f0 = *(float *)(param_1 + 0x44) + 0.0;
                      iStack_1e8 = iStack_fc;
                      fStack_1ec = *(float *)(param_1 + 0x48) + 0.01;
                      fStack_108 = fStack_1f4;
                      fStack_104 = fStack_1f0;
                      fStack_100 = fStack_1ec;
                      fVar12 = (float10)FUN_00410c60(&fStack_70,&uStack_98);
                      fStack_2b4 = (float)(fVar12 + (float10)1.0);
                      fStack_1e4 = fStack_290;
                      fStack_1d4 = fStack_290;
                      iStack_1c4 = (-(uint)(iVar7 != 1) & 0xfffffff9) + 9;
                      fStack_1e0 = fStack_28c;
                      fStack_1dc = fStack_288;
                      uStack_1d8 = uStack_284;
                      fStack_1d0 = fStack_28c;
                      fStack_1cc = fStack_288;
                      uStack_1c8 = uStack_284;
                      fStack_1bc = (fStack_2b8 - 6.0) * (fStack_2b8 - 7.0) * 0.35 * fStack_2b4 *
                                   _DAT_00a6f248;
                      uStack_1b0 = 3;
                      if (iVar7 == 1) {
                        uVar9 = *(undefined4 *)(param_1 + 0x118);
                        iVar7 = FUN_00474f50(uVar9);
                        if (iVar7 == 0) goto LAB_004cd44c;
                        uStack_1f8 = uVar9;
                      }
                      else {
LAB_004cd44c:
                        uStack_1f8 = *(undefined4 *)(param_1 + 8);
                      }
                      cStack_2b9 = '\x01';
                      fStack_2b4 = 7.00649e-45;
                      FUN_004b7570(&fStack_2b4,&cStack_2b9);
                      if (((*(int *)(param_1 + 0x28) != 0) || (*(int *)(param_1 + 0x114) != -1)) &&
                         (*(int *)(param_1 + 0x28) == 1)) {
                        fStack_1bc = fStack_1bc * 1.5;
                      }
                      cStack_2b9 = '\x01';
                      FUN_004bb290(&uStack_1fc,&cStack_2b9);
                    }
                  }
                  puVar10 = (undefined4 *)FUN_00410ab0(auStack_10,param_3);
                  *(undefined4 *)(param_7 + 0x30) = *puVar10;
                  *(undefined4 *)(param_7 + 0x34) = puVar10[1];
                  *(undefined4 *)(param_7 + 0x38) = puVar10[2];
                  *(undefined4 *)(param_7 + 0x3c) = puVar10[3];
                  (**(code **)(*param_2 + 0x20))(param_7);
                  iVar7 = iStack_298;
                  fStack_25c = -fStack_2a8;
                  fStack_258 = -fStack_2a4;
                  fStack_254 = -fStack_2a0;
                  *param_8 = fStack_25c + *param_8;
                  param_8[1] = fStack_258 + param_8[1];
                  param_8[2] = fStack_254 + param_8[2];
                  if (((*(int *)(param_1 + 0x28) == 1) && (3.5 < *(float *)(param_1 + 0x2c0))) &&
                     (((*(int *)(iStack_298 + 0x28) == 0 &&
                       ((*(int *)(iStack_298 + 0x114) == -1 &&
                        (fVar12 = (float10)FUN_00448e90(), (float10)0.0 <= fVar12)))) &&
                      ((iVar8 = FUN_00474f50(*(undefined4 *)(param_1 + 0x118)), iVar8 == 0 ||
                       (cVar5 = FUN_004adcc0(iVar7), cVar5 != '\0')))))) {
                    if (DAT_00dd8048 == 1) {
                      fStack_80 = -fStack_290;
                      fStack_7c = -fStack_28c;
                      fStack_78 = -fStack_288;
                      fVar12 = (float10)FUN_00410c60(param_1 + 0x5f68,&fStack_80);
                      local_2b0 = (double)((fVar12 + (float10)0.10000000149011612) *
                                           (float10)*(float *)(param_1 + 0x2c0) *
                                          (float10)0.007000000216066837);
                      iVar8 = FUN_004e13b0();
                      fStack_2b4 = (float)(iVar8 + 5) * (float)local_2b0 * _DAT_00a6f240;
                      if (10.0 < fStack_2b4) {
                        *(undefined4 *)(param_1 + 0x6014) = *(undefined4 *)(iVar7 + 8);
                        fVar12 = (float10)_DAT_008b84d8;
                        *(undefined1 *)(param_1 + 0x6018) = 0;
                        fStack_2b4 = (float)(fVar12 / (float10)100000.0);
                        *(float *)(param_1 + 0x601c) = fStack_2b4 + 0.3;
                      }
                    }
                    else {
                      FUN_00455cf0();
                      fStack_50 = -fStack_290;
                      fStack_4c = -fStack_28c;
                      iStack_1c4 = 7;
                      fStack_48 = -fStack_288;
                      fVar12 = (float10)FUN_00410c60(param_1 + 0x5f68,&fStack_50);
                      local_2b0 = (double)((fVar12 + (float10)0.10000000149011612) *
                                           (float10)*(float *)(param_1 + 0x2c0) *
                                          (float10)0.007000000216066837);
                      iVar7 = FUN_004e13b0();
                      fStack_2b4 = (float)(iVar7 + 5);
                      fStack_1bc = (float)(int)fStack_2b4 * (float)local_2b0 * _DAT_00a6f240;
                      if (fStack_1bc < 0.0) {
                        fStack_1bc = 0.0;
                      }
                      fStack_1e4 = -fStack_290;
                      uStack_1b0 = 2;
                      fStack_1e0 = -fStack_28c;
                      fStack_1dc = -fStack_288;
                      uStack_1f8 = *(undefined4 *)(param_1 + 8);
                      fStack_1f0 = fStack_27c;
                      fStack_1ec = fStack_278;
                      fStack_1f4 = fStack_280;
                      uStack_1d8 = uStack_16c;
                      uStack_1c8 = uStack_16c;
                      iStack_1e8 = iStack_274;
                      uStack_1fc = 0x10;
                      uStack_17c = 3;
                      cStack_2b9 = '\x01';
                      fStack_1d4 = fStack_1e4;
                      fStack_1d0 = fStack_1e0;
                      fStack_1cc = fStack_1dc;
                      fStack_178 = fStack_1e4;
                      fStack_174 = fStack_1e0;
                      fStack_170 = fStack_1dc;
                      FUN_004bb290(&uStack_1fc,&cStack_2b9);
                    }
                  }
                }
              }
            }
          }
          else if (((iVar8 != 0) && (*(int *)(iVar7 + 0x10) == 0)) &&
                  (iVar7 = FUN_00414470(param_2,iVar8,1,&fStack_290), iVar7 != 0)) {
            fStack_22c = fStack_270 * fStack_290;
            fStack_228 = fStack_28c * fStack_270;
            fStack_224 = fStack_270 * fStack_288;
            *param_3 = fStack_22c + *param_3;
            param_3[1] = fStack_228 + param_3[1];
            param_3[2] = fStack_224 + param_3[2];
            fStack_26c = fStack_22c + (float)param_2[0x15];
            fStack_268 = (float)param_2[0x16] + fStack_228;
            fStack_264 = (float)param_2[0x17] + fStack_224;
            fStack_e8 = (float)param_2[0x11] + fStack_22c;
            fStack_e4 = fStack_228 + (float)param_2[0x12];
            fStack_e0 = fStack_224 + (float)param_2[0x13];
            param_2[0x11] = (int)fStack_e8;
            param_2[0x12] = (int)fStack_e4;
            param_2[0x13] = (int)fStack_e0;
            param_2[0x15] = (int)fStack_26c;
            param_2[0x14] = iStack_dc;
            param_2[0x16] = (int)fStack_268;
            param_2[0x17] = (int)fStack_264;
            param_2[0x18] = iStack_260;
            (**(code **)(*param_2 + 0x38))();
            *param_8 = fStack_22c + *param_8;
            param_8[1] = fStack_228 + param_8[1];
            param_8[2] = fStack_224 + param_8[2];
          }
        }
        piStack_294 = piStack_294 + 1;
      } while (piStack_294 < piStack_204);
    }
    if (piStack_208 != (int *)0x0) {
      FUN_00624159(piStack_208);
    }
  }
  return;
}

