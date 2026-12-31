// Terrain_generator::build_terrain_mesh_aux(int, int, int, int, float, bool)  Windows 0x56c4d0

void __thiscall
FUN_0056c4d0(void *param_1,int param_2,int param_3,int param_4,int param_5,float param_6,
            char param_7)

{
  void *_Src;
  float *pfVar1;
  int *piVar2;
  rsize_t _DstSize;
  char cVar3;
  int iVar4;
  int iVar5;
  float *pfVar6;
  int iVar7;
  float fVar8;
  undefined4 uVar9;
  uint uVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  void *_Dst;
  float fVar13;
  float10 extraout_ST0;
  float10 fVar14;
  float10 extraout_ST0_00;
  float10 fVar15;
  float local_1a4;
  undefined4 *local_1a0;
  char local_199;
  float local_198;
  float local_194;
  float local_190;
  int *local_18c;
  char local_188 [4];
  uint local_184;
  int *local_180;
  int local_17c;
  int local_178;
  float local_174;
  float local_170;
  float local_16c;
  float local_168;
  int local_164;
  void *local_160;
  undefined4 *local_15c;
  float local_158;
  float local_154;
  float local_150;
  undefined4 local_14c;
  float local_148;
  float local_144;
  float local_140;
  float local_13c;
  float local_138;
  float local_134;
  float local_130;
  undefined4 local_12c;
  float local_128;
  float local_124;
  float local_120;
  undefined4 local_11c;
  float local_118;
  float local_114;
  float local_110;
  float local_10c;
  float local_108;
  float local_104;
  float local_100;
  undefined4 local_fc;
  float local_f8;
  float local_f4;
  float local_f0;
  float local_ec;
  float local_e8;
  float local_e4;
  float local_e0;
  float local_dc;
  float local_d8;
  undefined4 local_d4;
  undefined4 local_d0;
  undefined4 local_cc;
  undefined4 local_c8;
  undefined4 local_c4;
  float local_c0;
  float local_bc;
  float local_b8;
  undefined4 local_b4;
  int local_b0 [8];
  float local_90;
  float local_8c;
  float local_88;
  float local_80;
  float local_7c;
  float local_78;
  float local_70 [4];
  float local_60;
  float local_5c;
  float local_50 [19];
  
  local_160 = (void *)(param_2 * 0xa8 + (int)param_1);
  if (*(int *)((int)local_160 + 0xa8) < 0) {
    return;
  }
  if (param_2 < 0xf) {
    local_1a0 = *(undefined4 **)
                 (&DAT_00fb4df4 + (int)param_1 + (param_5 + (param_4 + param_2 * 5) * 5) * 4);
  }
  else {
    local_1a0 = *(undefined4 **)(&DAT_00fb4d90 + (int)param_1 + (param_5 + param_4 * 5) * 4);
  }
  if (local_1a0 == (undefined4 *)0x0) {
    iVar4 = FUN_00624936(0x378);
    if (iVar4 == 0) {
      local_1a0 = (undefined4 *)0x0;
    }
    else {
      local_1a0 = (undefined4 *)FUN_0041c030();
    }
  }
  puVar12 = local_1a0;
  FUN_0040a580();
  if (param_2 < 0xf) {
    if (param_3 < 0) {
      puVar12[0x4d] = *(undefined4 *)((int)local_160 + 0xb4);
    }
    else {
      puVar12[0x4d] = *(undefined4 *)((int)local_160 + 0xb8);
    }
  }
  else {
    puVar12[0x4d] = 0;
  }
  iVar4 = 0;
  if (-1 < *(int *)((int)param_1 + 0x9fc)) {
    iVar7 = *(int *)((int)param_1 + 0x9f8);
    puVar12 = (undefined4 *)((int)param_1 + 0xa18);
    do {
      iVar5 = 0;
      if (-1 < iVar7) {
        puVar11 = puVar12;
        do {
          *puVar11 = 0xffffffff;
          iVar7 = *(int *)((int)param_1 + 0x9f8);
          iVar5 = iVar5 + 1;
          puVar11 = puVar11 + 0x2447;
        } while (iVar5 <= iVar7);
      }
      iVar4 = iVar4 + 1;
      puVar12 = puVar12 + 0x25;
    } while (iVar4 <= *(int *)((int)param_1 + 0x9fc));
  }
  local_178 = *(int *)((int)param_1 + 0xf9310c);
  local_180 = (int *)((param_5 + 1) * local_178);
  if (param_5 == *(int *)((int)param_1 + 0xfb4d24) + -1) {
    local_180 = *(int **)((int)param_1 + 0x9fc);
  }
  local_18c = (int *)((param_4 + 1) * local_178);
  if (param_4 == *(int *)((int)param_1 + 0xfb4d20) + -1) {
    local_18c = *(int **)((int)param_1 + 0x9f8);
  }
  local_178 = local_178 * param_5;
  if (local_178 < (int)local_180) {
    do {
      local_17c = *(int *)((int)param_1 + 0xf9310c) * param_4;
      if (local_17c < (int)local_18c) {
        do {
          iVar4 = *(int *)((int)param_1 + 0xf9310c);
          if (((iVar4 * param_4 <= local_17c) &&
              (((param_4 == *(int *)((int)param_1 + 0xfb4d20) + -1 ||
                (local_17c < (param_4 + 1) * iVar4)) && (iVar4 * param_5 <= local_178)))) &&
             ((param_5 == *(int *)((int)param_1 + 0xfb4d24) + -1 ||
              (local_178 < (param_5 + 1) * iVar4)))) {
            local_164 = 0;
            do {
              FUN_00501110(local_17c,local_178,local_164,local_b0,local_b0 + 2,local_b0 + 4);
              iVar4 = 0;
              do {
                iVar7 = local_b0[iVar4 * 2];
                iVar5 = local_b0[iVar4 * 2 + 1];
                if (param_2 < 0xf) {
                  if (param_3 < 0) {
                    cVar3 = FUN_00569620();
                  }
                  else {
                    cVar3 = FUN_00569620();
                    if ((cVar3 == '\0') && (cVar3 = FUN_00569620(), cVar3 == '\0')) {
                      cVar3 = '\0';
                    }
                    else {
                      cVar3 = '\x01';
                    }
                  }
                  local_188[iVar4] = cVar3;
                  if (param_2 == 0) {
                    FUN_00410d10((void *)(DAT_00dcf724 + 0x2a4),local_70,
                                 (float *)((iVar7 * 0xfb + iVar5) * 0x94 + 0xa08 + (int)param_1));
                    FUN_00502120();
                    FUN_00502080(DAT_00dcf724 + 0x264,local_70);
                  }
                }
                else {
                  local_188[iVar4] = '\x01';
                }
                iVar4 = iVar4 + 1;
              } while (iVar4 < 3);
              if (((local_188[0] != '\0') || (local_188[1] != '\0')) || (local_188[2] != '\0')) {
                local_184 = 0;
                do {
                  iVar4 = (local_b0[local_184 * 2] * 0xfb + local_b0[local_184 * 2 + 1]) * 0x94;
                  pfVar1 = (float *)(iVar4 + 0xa08 + (int)param_1);
                  if (*(int *)(iVar4 + 0xa18 + (int)param_1) == -1) {
                    local_15c = (undefined4 *)FUN_0041c5c0();
                    iVar4 = 0xff;
                    local_194 = 3.57331e-43;
                    if (param_2 < 0xf) {
                      if (param_3 < 0) {
                        local_198 = pfVar1[param_2 + 0x12];
                      }
                      else {
                        local_198 = (1.0 - pfVar1[param_3 + 0x12]) * pfVar1[param_2 + 0x12] +
                                    pfVar1[param_3 + 0x12];
                        local_194 = pfVar1[param_3 + 0x12] * 255.0;
                        fVar14 = (float10)FUN_00626f90((double)local_194);
                        local_1a4 = (float)fVar14;
                        fVar13 = (float)FUN_00624870();
                        fVar15 = (float10)local_194 - extraout_ST0;
                        fVar14 = (float10)0.5;
                        if ((NAN(fVar15) || NAN(fVar14)) || fVar15 < fVar14 == (fVar15 == fVar14)) {
                          fVar13 = (float)((int)fVar13 + 1);
                        }
                        if ((int)fVar13 < 0) {
                          local_194 = 0.0;
                        }
                        else {
                          local_194 = 3.57331e-43;
                          if ((int)fVar13 < 0x100) {
                            local_194 = fVar13;
                          }
                        }
                      }
                      local_198 = local_198 * 255.0 * pfVar1[0x24];
                      fVar14 = (float10)FUN_00626f90((double)local_198);
                      local_1a4 = (float)fVar14;
                      iVar4 = FUN_00624870();
                      fVar15 = (float10)local_198 - extraout_ST0_00;
                      fVar14 = (float10)0.5;
                      if ((NAN(fVar15) || NAN(fVar14)) || fVar15 < fVar14 == (fVar15 == fVar14)) {
                        iVar4 = iVar4 + 1;
                      }
                      if (iVar4 < 0) {
                        iVar4 = 0;
                      }
                      else if (0xff < iVar4) {
                        iVar4 = 0xff;
                      }
                      local_1a4 = *(float *)((int)local_160 + 0xbc);
                      local_e8 = *pfVar1 * 0.025;
                      local_e4 = pfVar1[1] * 0.025;
                      local_f0 = local_1a4 * local_e8;
                      local_ec = local_1a4 * local_e4;
                      local_f8 = local_f0;
                      local_f4 = local_ec;
                    }
                    else {
                      FUN_00569590(&local_60,pfVar1);
                      local_f8 = local_60;
                      local_f4 = local_5c;
                    }
                    local_174 = 1.0;
                    local_170 = 1.0;
                    local_16c = 1.0;
                    if (param_2 - 1U < 0xe) {
                      pfVar6 = (float *)FUN_00569730(param_1,local_50,pfVar1,param_7);
                      local_90 = (float)*(byte *)((int)pfVar1 + 0x8e) / 255.0;
                      local_168 = pfVar6[3];
                      local_1a4 = (float)(uint)*(byte *)(pfVar1 + 0x23);
                      local_8c = (float)*(byte *)((int)pfVar1 + 0x8d) / 255.0;
                      local_88 = (float)(int)local_1a4 / 255.0;
                      local_174 = *pfVar6 * local_90;
                      local_170 = pfVar6[1] * local_8c;
                      local_16c = pfVar6[2] * local_88;
                    }
                    if (DAT_008b8270 == 0) {
                      if ((local_1a0[0x4d] == 0) ||
                         (((byte)*(undefined4 *)(*(int *)(local_1a0[0x4d] + 0x14c) + 0x2f4) & 0x1f)
                          != 0x18)) {
                        if (param_2 < 0xf) {
                          FUN_0056a1f0(&local_80,pfVar1 + 8,pfVar1 + 0x10);
                          local_174 = local_80 * local_174;
                          local_170 = local_7c * local_170;
                          local_16c = local_78 * local_16c;
                          goto LAB_0056ce10;
                        }
                      }
                      else {
                        local_148 = pfVar1[8];
                        local_144 = pfVar1[9];
                        local_140 = pfVar1[10];
                        local_13c = pfVar1[0xb];
                        FUN_0040f340(&local_148);
                        local_d0 = 0;
                        local_cc = 0x3f800000;
                        local_110 = local_140;
                        local_118 = local_148;
                        local_c8 = 0;
                        local_114 = local_144;
                        local_124 = 1.0;
                        local_10c = local_13c;
                        local_128 = 0.0;
                        local_138 = local_140 - local_144 * 0.0;
                        local_120 = 0.0;
                        local_11c = local_c4;
                        local_12c = local_b4;
                        local_134 = local_148 * 0.0 - local_140 * 0.0;
                        local_130 = local_144 * 0.0 - local_148;
                        local_c0 = local_138;
                        local_bc = local_134;
                        local_b8 = local_130;
                        FUN_0040f340(&local_138);
                        local_128 = local_114 * local_130 - local_110 * local_134;
                        local_124 = local_138 * local_110 - local_118 * local_130;
                        local_11c = local_d4;
                        local_120 = local_134 * local_118 - local_114 * local_138;
                        local_e0 = local_128;
                        local_dc = local_124;
                        local_d8 = local_120;
                        FUN_0040f340(&local_128);
                        local_108 = -*(float *)((int)param_1 + 0xf93098);
                        local_104 = -*(float *)((int)param_1 + 0xf9309c);
                        local_100 = -*(float *)((int)param_1 + 0xf930a0);
                        local_1a4 = (pfVar1[0x10] + 0.02) *
                                    ((*(float *)((int)param_1 + 0xf930dc) +
                                      *(float *)((int)param_1 + 0xf930d8) +
                                     *(float *)((int)param_1 + 0xf930e0)) / 3.0);
                        local_158 = local_1a4 *
                                    (local_100 * local_130 +
                                    local_108 * local_138 + local_104 * local_134);
                        local_150 = local_1a4 *
                                    (local_100 * local_110 +
                                    local_108 * local_118 + local_114 * local_104);
                        local_14c = 0x3f800000;
                        local_154 = -((local_100 * local_120 +
                                      local_108 * local_128 + local_104 * local_124) * local_1a4);
                        local_190 = (float)FUN_004fc9a0();
                      }
                    }
                    else {
LAB_0056ce10:
                      local_190 = (float)FUN_0041ea90();
                    }
                    local_190 = (float)((uint)local_190 & 0xffffff);
                    if (param_2 == 0xf) {
                      local_1a4 = *(float *)(*(int *)(*(int *)(*(int *)((int)param_1 + 0xf9203c) +
                                                              0xd0) + 4) + 0x20 +
                                            (int)pfVar1[5] * 0x24);
                      local_190 = 2.89228e-42;
                      local_198 = local_1a4 / (param_6 + local_1a4);
                      if (0.0 <= local_198) {
                        if (0.75 < local_198) {
                          local_198 = 0.75;
                        }
                      }
                      else {
                        local_198 = 0.0;
                      }
                      iVar7 = FUN_00624870();
                      if (iVar7 < 0) {
                        iVar4 = 0;
                      }
                      else {
                        iVar4 = 0xff;
                        if (iVar7 < 0x100) {
                          iVar4 = iVar7;
                        }
                      }
                    }
                    local_1a4 = (float)((uint)local_190 | iVar4 << 0x18);
                    fVar13 = local_1a4;
                    if (-1 < param_3) {
                      fVar13 = (float)((uint)local_190 & 0xffffff | (int)local_194 << 0x18);
                    }
                    local_194 = local_1a4;
                    local_190 = local_1a4;
                    fVar8 = (float)FUN_0041c680(local_15c,&local_f8,&local_194,pfVar1 + 8,&local_1a4
                                               );
                    pfVar1[4] = fVar8;
                    *(float *)(local_1a0[0x67] + 0x40 + (int)fVar8 * 0x48) = fVar13;
                  }
                  local_184 = local_184 + 1;
                } while ((int)local_184 < 3);
                FUN_0041bca0(*(undefined4 *)
                              ((local_b0[0] * 0xfb + local_b0[1]) * 0x94 + 0xa18 + (int)param_1),
                             *(undefined4 *)
                              ((local_b0[2] * 0xfb + local_b0[3]) * 0x94 + 0xa18 + (int)param_1),
                             *(undefined4 *)
                              ((local_b0[4] * 0xfb + local_b0[5]) * 0x94 + 0xa18 + (int)param_1));
              }
              local_164 = local_164 + 1;
            } while (local_164 < 2);
          }
          local_17c = local_17c + 1;
        } while (local_17c < (int)local_18c);
      }
      local_178 = local_178 + 1;
    } while (local_178 < (int)local_180);
  }
  puVar12 = local_1a0;
  iVar4 = (int)(local_1a0[0x78] - local_1a0[0x77]) >> 0x1f;
  local_199 = '\x01';
  if ((int)(local_1a0[0x78] - local_1a0[0x77]) / 6 + iVar4 == iVar4) {
    local_199 = '\0';
  }
  else {
    if (param_2 == 0xf) {
      *(undefined4 **)(&DAT_00fb4d90 + (int)param_1 + (param_5 + param_4 * 5) * 4) = local_1a0;
      local_1a0[0x51] = 0xff000811;
      local_1a0[0x96] = 0xffff;
    }
    else {
      if (DAT_008b8270 != 0) {
        FUN_00421ba0();
        FUN_005130b0(puVar12,*(int *)(&DAT_00fb4d28 + (int)param_1 + (param_5 + param_4 * 5) * 4) +
                             0x58,1);
      }
      *(undefined4 **)(&DAT_00fb4df4 + (int)param_1 + (param_5 + (param_4 + param_2 * 5) * 5) * 4) =
           puVar12;
      puVar12[0x96] = 0x17fff;
    }
    if (DAT_008b8270 == 0) {
      if ((puVar12[0x4d] != 0) &&
         (((byte)*(undefined4 *)(*(int *)(puVar12[0x4d] + 0x14c) + 0x2f4) & 0x1f) == 0x18)) {
        local_104 = *(float *)((int)param_1 + 0xf930bc);
        local_108 = *(float *)((int)param_1 + 0xf930b8);
        local_100 = *(float *)((int)param_1 + 0xf930c0);
        local_fc = *(undefined4 *)((int)param_1 + 0xf930c4);
        uVar9 = FUN_0041ea90();
        local_1a0[0x51] = uVar9;
        puVar12 = local_1a0;
      }
    }
    *(undefined1 *)(puVar12 + 0xa5) = 1;
    *(undefined1 *)(puVar12 + 0x9b) = 1;
    if (((puVar12[0x4d] == 0) || (iVar4 = *(int *)(puVar12[0x4d] + 0x14c), iVar4 == 0)) ||
       ((*(uint *)(iVar4 + 0xa0) & 0x100) == 0)) {
      puVar12[0xcb] = param_2 + 0xb;
      *(undefined1 *)((int)puVar12 + 0x375) = 0;
    }
  }
  puVar11 = local_1a0;
  local_1a4 = (float)(param_5 + param_4 * 5);
  piVar2 = *(int **)(&DAT_00fb4d28 + (int)param_1 + (int)local_1a4 * 4);
  uVar10 = 0;
  local_184 = 0xffffffff;
  local_18c = piVar2;
  if (piVar2[0x43] - piVar2[0x42] >> 2 == 0) {
LAB_0056d223:
    if (local_199 != '\0') {
      FUN_0041f2d0();
      iVar4 = piVar2[0x42];
      local_15c = puVar11;
      if (iVar4 == 0) {
        uVar10 = 0;
      }
      else {
        uVar10 = piVar2[0x44] - iVar4 >> 2;
      }
      puVar12 = (undefined4 *)piVar2[0x43];
      if ((uint)((int)puVar12 - iVar4 >> 2) < uVar10) {
        *puVar12 = local_1a0;
        piVar2[0x43] = (int)(puVar12 + 1);
        (**(code **)(*local_18c + 0x10))();
      }
      else {
        FUN_00438900(puVar12,1,&local_15c);
        (**(code **)(*local_18c + 0x10))();
      }
      goto LAB_0056d2a3;
    }
    (**(code **)*local_1a0)();
  }
  else {
    local_180 = (int *)piVar2[0x42];
    do {
      if ((undefined4 *)*local_180 == puVar12) {
        local_184 = uVar10;
      }
      uVar10 = uVar10 + 1;
      local_180 = local_180 + 1;
    } while (uVar10 < (uint)(piVar2[0x43] - piVar2[0x42] >> 2));
    if ((int)local_184 < 0) goto LAB_0056d223;
    if (local_199 != '\0') goto LAB_0056d2a3;
    iVar4 = local_184 * 4;
    puVar12 = *(undefined4 **)(piVar2[0x42] + iVar4);
    if (puVar12 != (undefined4 *)0x0) {
      (**(code **)*puVar12)();
    }
    _Dst = (void *)(local_18c[0x42] + iVar4);
    _Src = (void *)((int)_Dst + 4);
    iVar4 = piVar2[0x43] - (int)_Src >> 2;
    if (0 < iVar4) {
      _DstSize = iVar4 * 4;
      _memmove_s(_Dst,_DstSize,_Src,_DstSize);
    }
    piVar2[0x43] = piVar2[0x43] + -4;
  }
  local_1a0 = (undefined4 *)0x0;
LAB_0056d2a3:
  if (param_2 < 0xf) {
    *(undefined4 **)(&DAT_00fb4df4 + (int)param_1 + (param_5 + (param_4 + param_2 * 5) * 5) * 4) =
         local_1a0;
    return;
  }
  *(undefined4 **)(&DAT_00fb4d90 + (int)param_1 + (int)local_1a4 * 4) = local_1a0;
  return;
}

