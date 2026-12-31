// Terrain_generator::build_final_meshes(rglMesh*&, bool)  Windows 0x56ba20

void __thiscall FUN_0056ba20(int param_1,undefined4 *param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  float fVar3;
  undefined4 *puVar4;
  float *pfVar5;
  uint uVar6;
  int iVar7;
  undefined4 *puVar8;
  int iVar9;
  undefined4 *puVar10;
  float10 extraout_ST0;
  float10 fVar11;
  float local_168;
  float *local_164;
  float local_160;
  int local_15c;
  undefined4 *local_158;
  float local_154;
  float local_150;
  float local_14c;
  undefined4 local_148;
  float *local_144;
  int local_140;
  float local_13c;
  undefined4 *local_138;
  undefined4 *local_134;
  int local_130;
  int *local_12c;
  float local_128;
  float local_124;
  float local_120;
  float local_118;
  float local_114;
  float local_110;
  undefined4 local_10c;
  int local_108 [4];
  int local_f8;
  int local_f4;
  undefined4 local_d8 [12];
  float local_a8;
  undefined4 local_a4;
  undefined4 local_a0;
  undefined4 local_9c;
  undefined1 local_98 [148];
  
  local_12c = (int *)FUN_0044b400(9);
  iVar7 = *(int *)(&DAT_00f9203c + param_1);
  local_150 = *(float *)(iVar7 + 0x6c);
  local_154 = *(float *)(iVar7 + 0x68);
  local_148 = *(undefined4 *)(iVar7 + 0x74);
  fVar3 = (*(float *)(&DAT_00f930ac + param_1) + *(float *)(&DAT_00f930a8 + param_1) +
          *(float *)(&DAT_00f930b0 + param_1)) * 0.33;
  local_14c = *(float *)(iVar7 + 0x70);
  iVar7 = 0;
  local_13c = (local_150 + local_154 + local_14c) * 0.3;
  local_160 = fVar3;
  if (-1 < *(int *)(param_1 + 0x9fc)) {
    local_144 = (float *)(param_1 + 0xa30);
    do {
      iVar9 = 0;
      pfVar5 = local_144;
      if (-1 < *(int *)(param_1 + 0x9f8)) {
        do {
          if (-1 < (int)pfVar5[-5]) {
            local_154 = -*(float *)(&DAT_00f93098 + param_1);
            local_150 = -*(float *)(&DAT_00f9309c + param_1);
            local_14c = -*(float *)(&DAT_00f930a0 + param_1);
            local_164 = (float *)(*pfVar5 * local_14c +
                                 pfVar5[-2] * local_154 + pfVar5[-1] * local_150);
            if ((float)local_164 < 0.0) {
              local_164 = (float *)0x0;
            }
            local_160 = pfVar5[6] * fVar3 * (float)local_164;
            *(float *)(*(int *)(*(int *)(*(int *)(&DAT_00f9203c + param_1) + 0xd0) + 4) + 0x20 +
                      (int)pfVar5[-5] * 0x24) = local_160;
          }
          iVar9 = iVar9 + 1;
          pfVar5 = pfVar5 + 0x2447;
        } while (iVar9 <= *(int *)(param_1 + 0x9f8));
      }
      iVar7 = iVar7 + 1;
      local_144 = local_144 + 0x25;
    } while (iVar7 <= *(int *)(param_1 + 0x9fc));
  }
  iVar7 = 0xf;
  local_164 = (float *)0xf;
  if ((DAT_00861910 != 0) && (DAT_008b8270 == 0)) {
    iVar7 = 0x10;
    local_164 = (float *)0x10;
  }
  iVar9 = 0;
  if (iVar7 != 0) {
    do {
      if ((0xe < iVar9) || (-1 < *(int *)((iVar9 + 1) * 0xa8 + param_1))) {
        if (iVar9 == 0xf) {
          FUN_004fe670(0xdcf460);
        }
        local_15c = 0;
        if (0 < *(int *)(&DAT_00fb4d24 + param_1)) {
          do {
            iVar7 = 0;
            if (0 < *(int *)(&DAT_00fb4d20 + param_1)) {
              do {
                uVar1 = 0xffffffff;
                if ((DAT_008b8270 == 0) || (*(int *)(param_1 + 0x160) == 0)) {
LAB_0056bc1e:
                  FUN_0056c4d0(iVar9,uVar1,iVar7,local_15c,local_13c,param_3);
                }
                else {
                  if (iVar9 == 1) {
                    uVar1 = 2;
                    goto LAB_0056bc1e;
                  }
                  if (iVar9 != 2) goto LAB_0056bc1e;
                }
                iVar7 = iVar7 + 1;
              } while (iVar7 < *(int *)(&DAT_00fb4d20 + param_1));
            }
            local_15c = local_15c + 1;
          } while (local_15c < *(int *)(&DAT_00fb4d24 + param_1));
        }
      }
      iVar9 = iVar9 + 1;
    } while (iVar9 < (int)local_164);
  }
  FUN_004fe670(0xdcf460);
  local_128 = *(float *)(&DAT_00f930d8 + param_1) * 0.5;
  iVar9 = 0;
  *param_2 = 0;
  local_124 = *(float *)(&DAT_00f930dc + param_1) * 0.5;
  local_120 = *(float *)(&DAT_00f930e0 + param_1) * 0.5;
  local_154 = *(float *)(&DAT_00f930b8 + param_1) * 1.3;
  local_150 = *(float *)(&DAT_00f930bc + param_1) * 1.3;
  local_14c = *(float *)(&DAT_00f930c0 + param_1) * 1.3;
  local_118 = local_154 + local_128;
  local_114 = local_150 + local_124;
  local_110 = local_14c + local_120;
  local_10c = 0x3f733333;
  local_138 = (undefined4 *)FUN_0041ea90(&local_118);
  iVar7 = FUN_00624936(0x378);
  if (iVar7 == 0) {
    local_158 = (undefined4 *)0x0;
  }
  else {
    local_158 = (undefined4 *)FUN_0041c030();
  }
  if (-1 < *(int *)(param_1 + 0x9fc)) {
    iVar7 = *(int *)(param_1 + 0x9f8);
    puVar8 = (undefined4 *)(param_1 + 0xa18);
    do {
      iVar2 = 0;
      if (-1 < iVar7) {
        puVar4 = puVar8;
        do {
          *puVar4 = 0xffffffff;
          iVar7 = *(int *)(param_1 + 0x9f8);
          iVar2 = iVar2 + 1;
          puVar4 = puVar4 + 0x2447;
        } while (iVar2 <= iVar7);
      }
      iVar9 = iVar9 + 1;
      puVar8 = puVar8 + 0x25;
    } while (iVar9 <= *(int *)(param_1 + 0x9fc));
  }
  local_15c = 0;
  if (0 < *(int *)(param_1 + 0x9fc)) {
    local_164 = (float *)(&DAT_008e507c + param_1);
    do {
      local_140 = 0;
      if (0 < *(int *)(param_1 + 0x9f8)) {
        local_144 = local_164;
        do {
          local_160 = 0.0;
          do {
            fVar3 = local_160;
            FUN_00501110(local_140,local_15c,local_160,local_108,local_108 + 2,local_108 + 4);
            iVar7 = local_f8;
            iVar9 = (local_108[0] * 0xfb + local_108[1]) * 0x94;
            local_13c = (float)(iVar9 + param_1);
            if (((*(float *)(iVar9 + 0xa10 + param_1) <= -0.3) ||
                (*(float *)((local_108[2] * 0xfb + local_108[3]) * 0x94 + 0xa10 + param_1) <= -0.3))
               || (*(float *)((local_f8 * 0xfb + local_f4) * 0x94 + 0xa10 + param_1) <= -0.3)) {
              local_130 = 0;
              do {
                fVar11 = (float10)-0.3;
                iVar9 = (local_108[local_130 * 2] * 0xfb + local_108[local_130 * 2 + 1]) * 0x94;
                pfVar5 = (float *)(iVar9 + 0xa08 + param_1);
                if (*(int *)(iVar9 + 0xa18 + param_1) == -1) {
                  iVar9 = 0xf3;
                  if (((local_140 == 0) || (local_15c == 0)) ||
                     ((local_15c == *(int *)(param_1 + 0x9fc) + -1 ||
                      (local_140 == *(int *)(param_1 + 0x9f8) + -1)))) {
                    iVar9 = 1;
                  }
                  else if ((0.65 < local_144[5]) && (0.65 < local_144[9])) {
                    local_168 = (((-0.3 - *(float *)((int)local_13c + 0xa10)) -
                                 (*(float *)((local_108[2] * 0xfb + local_108[3]) * 0x94 + 0xa10 +
                                            param_1) + 0.3)) -
                                (*(float *)((iVar7 * 0xfb + local_f4) * 0x94 + 0xa10 + param_1) +
                                0.3)) * 0.33 * 510.0;
                    iVar9 = FUN_00624870();
                    fVar11 = extraout_ST0;
                    if (iVar9 < 0x80) {
                      iVar9 = 0x80;
                    }
                    else if (0xf3 < iVar9) {
                      iVar9 = 0xf3;
                    }
                  }
                  local_118 = pfVar5[0xc] * 0.125;
                  local_138 = (undefined4 *)(iVar9 << 0x18 | (uint)local_138 & 0xffffff);
                  local_114 = pfVar5[0xd] * 0.125;
                  local_128 = *pfVar5;
                  local_124 = pfVar5[1];
                  local_120 = (float)fVar11;
                  uVar1 = FUN_0041c5c0(&local_128);
                  local_134 = local_138;
                  local_154 = 0.0;
                  local_150 = 0.0;
                  local_14c = 1.0;
                  local_168 = 0.0;
                  fVar3 = (float)FUN_0041c680(uVar1,&local_118,&local_134,&local_154,&local_168);
                  pfVar5[4] = fVar3;
                }
                local_130 = local_130 + 1;
              } while (local_130 < 3);
              FUN_0041bca0(*(undefined4 *)((int)local_13c + 0xa18),
                           *(undefined4 *)
                            ((local_108[2] * 0xfb + local_108[3]) * 0x94 + 0xa18 + param_1),
                           *(undefined4 *)((iVar7 * 0xfb + local_f4) * 0x94 + 0xa18 + param_1));
              fVar3 = local_160;
            }
            local_160 = (float)((int)fVar3 + 1);
          } while ((int)local_160 < 2);
          local_144 = local_144 + 7000;
          local_140 = local_140 + 1;
        } while (local_140 < *(int *)(param_1 + 0x9f8));
      }
      local_164 = local_164 + 0x1c;
      local_15c = local_15c + 1;
    } while (local_15c < *(int *)(param_1 + 0x9fc));
  }
  puVar8 = local_158;
  iVar7 = (int)(local_158[0x78] - local_158[0x77]) >> 0x1f;
  if ((int)(local_158[0x78] - local_158[0x77]) / 6 + iVar7 == iVar7) {
    if (local_158 != (undefined4 *)0x0) {
      (**(code **)*local_158)(1);
    }
    return;
  }
  FUN_00452e60("river");
  uVar1 = FUN_0043d050(local_98);
  puVar8[0x4d] = uVar1;
  FUN_00452ed0();
  local_154 = 0.0;
  local_150 = 0.0;
  local_14c = 0.0;
  puVar8[0x54] = 2;
  puVar4 = (undefined4 *)FUN_00414630(local_108);
  puVar10 = local_d8;
  for (iVar7 = 0xc; iVar7 != 0; iVar7 = iVar7 + -1) {
    *puVar10 = *puVar4;
    puVar4 = puVar4 + 1;
    puVar10 = puVar10 + 1;
  }
  local_a8 = local_154;
  local_9c = local_148;
  local_a4 = local_150;
  local_a0 = local_14c;
  puVar4 = local_d8;
  puVar10 = puVar8 + 0xbb;
  for (iVar7 = 0x10; iVar7 != 0; iVar7 = iVar7 + -1) {
    *puVar10 = *puVar4;
    puVar4 = puVar4 + 1;
    puVar10 = puVar10 + 1;
  }
  puVar8[0xbe] = 0;
  puVar8[0xc2] = 0;
  puVar8[0xc6] = 0;
  puVar8[0xca] = 0x3f800000;
  FUN_00421ba0();
  FUN_0041f2d0();
  iVar7 = local_12c[0x42];
  local_134 = puVar8;
  if (iVar7 == 0) {
    uVar6 = 0;
  }
  else {
    uVar6 = local_12c[0x44] - iVar7 >> 2;
  }
  puVar4 = (undefined4 *)local_12c[0x43];
  if ((uint)((int)puVar4 - iVar7 >> 2) < uVar6) {
    *puVar4 = puVar8;
    local_12c[0x43] = (int)(puVar4 + 1);
    (**(code **)(*local_12c + 0x10))();
    *param_2 = puVar8;
    return;
  }
  FUN_00438900(puVar4,1,&local_134);
  (**(code **)(*local_12c + 0x10))();
  *param_2 = puVar8;
  return;
}

