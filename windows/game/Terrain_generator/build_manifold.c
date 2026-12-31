// Terrain_generator::build_manifold()  Windows 0x50f5a0

/* WARNING: Removing unreachable block (ram,0x0050f5f6) */

void __fastcall FUN_0050f5a0(int param_1)

{
  uint *puVar1;
  undefined4 *puVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  int *piVar9;
  float *pfVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  int iVar14;
  float *pfVar15;
  int *piVar16;
  int local_168;
  int local_164;
  int *local_160;
  int local_15c;
  int local_158;
  int local_154;
  float local_148;
  int local_144;
  int local_140;
  float local_13c;
  int *local_138;
  uint local_134;
  float local_12c [8];
  undefined4 local_10c;
  undefined4 local_108;
  undefined4 local_104;
  undefined4 local_100;
  undefined4 local_fc;
  undefined4 local_f8;
  undefined4 local_f4;
  undefined4 local_f0;
  undefined4 local_ec;
  undefined4 local_e8;
  undefined4 local_e4;
  undefined4 local_e0;
  undefined4 local_dc;
  int local_d8;
  float local_d4 [8];
  undefined4 local_b4;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 local_74;
  uint local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_54;
  int local_50 [16];
  undefined1 local_10 [16];
  
  puVar2 = *(undefined4 **)(&DAT_00fb5bf4 + param_1);
  if (*(undefined4 **)(&DAT_00fb5bf0 + param_1) != puVar2) {
    uVar7 = FUN_00415390(puVar2,puVar2,*(undefined4 **)(&DAT_00fb5bf0 + param_1));
    *(undefined4 *)(&DAT_00fb5bf4 + param_1) = uVar7;
  }
  if (*(int *)(&DAT_00fb5c00 + param_1) != *(int *)(&DAT_00fb5c04 + param_1)) {
    *(int *)(&DAT_00fb5c04 + param_1) = *(int *)(&DAT_00fb5c00 + param_1);
  }
  iVar8 = FUN_00624936(0x68);
  if (iVar8 == 0) {
    local_168 = 0;
  }
  else {
    local_168 = FUN_0050d520(iVar8);
  }
  piVar9 = (int *)FUN_00624936(0x20);
  if (piVar9 == (int *)0x0) {
    piVar9 = (int *)0x0;
  }
  else {
    iVar8 = *(int *)(&DAT_00f93088 + param_1);
    iVar11 = *(int *)(&DAT_00f9308c + param_1);
    iVar14 = *(int *)(&DAT_00f93090 + param_1);
    iVar13 = *(int *)(&DAT_00f93094 + param_1);
    piVar9[7] = *(int *)(&DAT_00f92040 + param_1);
    piVar9[1] = iVar8;
    piVar9[2] = iVar11;
    piVar9[3] = iVar14;
    *piVar9 = 0;
    piVar9[4] = iVar13;
    FUN_004fcbd0(param_1 + 0x9f8);
  }
  iVar8 = 0;
  if (-1 < *(int *)(param_1 + 0x9fc)) {
    local_160 = (int *)(param_1 + 0xa10);
    do {
      iVar11 = 0;
      if (-1 < *(int *)(param_1 + 0x9f8)) {
        piVar16 = local_160;
        do {
          piVar16[3] = 0xffffffff;
          iVar14 = iVar11 * 4;
          iVar11 = iVar11 + 1;
          *(int *)(iVar8 * 0x10 + *(int *)(*piVar9 + iVar14)) = *piVar16;
          piVar16 = piVar16 + 0x2447;
        } while (iVar11 <= *(int *)(param_1 + 0x9f8));
      }
      iVar8 = iVar8 + 1;
      local_160 = local_160 + 0x25;
    } while (iVar8 <= *(int *)(param_1 + 0x9fc));
  }
  iVar8 = *(int *)(param_1 + 0x9fc);
  iVar11 = *(int *)(param_1 + 0x9f8);
  FUN_0050c420((iVar11 + 1) * (iVar8 + 1) * 2);
  FUN_0050c330((iVar11 + 2) * (iVar8 + 2));
  local_158 = 0;
  if (0 < *(int *)(param_1 + 0x9fc)) {
    do {
      local_164 = 0;
      if (0 < *(int *)(param_1 + 0x9f8)) {
        do {
          pfVar15 = local_12c;
          iVar8 = 0;
          piVar16 = local_50;
          do {
            FUN_00501110(local_164,local_158,iVar8,piVar16,piVar16 + 2,piVar16 + 4);
            puVar2 = (undefined4 *)((*piVar16 * 0xfb + piVar16[1]) * 0x94 + 0xa08 + param_1);
            local_108 = *puVar2;
            local_104 = puVar2[1];
            local_100 = puVar2[2];
            local_fc = puVar2[3];
            iVar11 = (piVar16[3] + piVar16[2] * 0xfb) * 0x94;
            local_f8 = *(undefined4 *)(iVar11 + 0xa08 + param_1);
            iVar11 = iVar11 + 0xa08 + param_1;
            local_f4 = *(undefined4 *)(iVar11 + 4);
            local_f0 = *(undefined4 *)(iVar11 + 8);
            local_ec = *(undefined4 *)(iVar11 + 0xc);
            iVar11 = (piVar16[5] + piVar16[4] * 0xfb) * 0x94;
            local_e4 = *(undefined4 *)(iVar11 + 0xa0c + param_1);
            puVar2 = (undefined4 *)(iVar11 + 0xa08 + param_1);
            local_e8 = *puVar2;
            local_e0 = puVar2[2];
            local_dc = puVar2[3];
            pfVar10 = (float *)FUN_004fc860(local_10,&local_108);
            fVar3 = pfVar10[1];
            *pfVar15 = *pfVar10;
            fVar4 = pfVar10[2];
            fVar5 = pfVar10[3];
            pfVar15[1] = fVar3;
            pfVar15[2] = fVar4;
            pfVar15[3] = fVar5;
            iVar8 = iVar8 + 1;
            piVar16 = piVar16 + 8;
            pfVar15 = pfVar15 + 4;
          } while (iVar8 < 2);
          local_154 = 4;
          local_144 = 1;
          if (local_12c[2] * local_12c[6] +
              local_12c[1] * local_12c[5] + local_12c[0] * local_12c[4] <= 0.999) {
            local_154 = 3;
            local_144 = 2;
            iVar8 = 0;
            piVar16 = local_50 + 2;
            do {
              FUN_00501110(local_164,local_158,iVar8,piVar16 + -2,piVar16,piVar16 + 2);
              iVar8 = iVar8 + 1;
              piVar16 = piVar16 + 8;
            } while (iVar8 < 2);
            puVar1 = (uint *)(*(int *)(*piVar9 + local_164 * 4) + 4 + local_158 * 0x10);
            *puVar1 = *puVar1 | 1;
            if (*(int *)(&DAT_008e507c + param_1 + (local_164 * 0xfa + local_158) * 0x70) != 0) {
              puVar1 = (uint *)(*(int *)(*piVar9 + local_164 * 4) + 4 + local_158 * 0x10);
              *puVar1 = *puVar1 | 2;
            }
          }
          else {
            local_50[2] = local_164 + 1;
            local_50[5] = local_158 + 1;
            local_50[0] = local_164;
            local_50[1] = local_158;
            local_50[3] = local_158;
            local_50[6] = local_164;
            local_50[4] = local_50[2];
            local_50[7] = local_50[5];
          }
          if (local_144 != 0) {
            iVar8 = local_158 * 0x10;
            local_140 = iVar8 + 8;
            local_160 = local_50 + 1;
            local_15c = local_144;
            do {
              iVar14 = 0;
              local_74 = 0x3f800000;
              local_13c = 0.0;
              iVar11 = (*(int *)(local_168 + 0x18) - *(int *)(local_168 + 0x14)) / 0x88;
              local_6c = 0;
              local_68 = 0;
              local_70 = 0;
              local_54 = 0;
              local_90 = 0xffffffff;
              local_8c = 0xffffffff;
              local_88 = 0xffffffff;
              local_b4 = 0;
              local_d8 = local_154;
              if (local_154 != 0) {
                local_138 = local_160;
                do {
                  iVar13 = (local_138[-1] * 0xfb + *local_138) * 0x94;
                  pfVar15 = (float *)(iVar13 + 0xa08 + param_1);
                  if (*(int *)(iVar13 + 0xa1c + param_1) == -1) {
                    local_10c = 0x3f800000;
                    local_12c[1] = pfVar15[1];
                    local_12c[0] = *pfVar15;
                    pfVar15[5] = (float)((*(int *)(local_168 + 8) - *(int *)(local_168 + 4)) / 0x24)
                    ;
                    local_12c[2] = pfVar15[2];
                    local_12c[3] = pfVar15[3];
                    FUN_0050c890(local_12c);
                    iVar13 = *(int *)(&DAT_00fb5bf0 + param_1);
                    if (iVar13 == 0) {
                      uVar12 = 0;
                    }
                    else {
                      uVar12 = *(int *)(&DAT_00fb5bf8 + param_1) - iVar13 >> 4;
                    }
                    iVar6 = *(int *)(&DAT_00fb5bf4 + param_1);
                    if ((uint)(iVar6 - iVar13 >> 4) < uVar12) {
                      local_134 = local_134 & 0xffffff00;
                      FUN_004155e0(iVar6,1,local_12c,&DAT_00fb5bec + param_1,iVar8,local_134);
                      *(int *)(&DAT_00fb5bf4 + param_1) = iVar6 + 0x10;
                    }
                    else {
                      FUN_004157c0(iVar6,1,local_12c);
                    }
                  }
                  local_148 = 1.0;
                  iVar13 = 0xe;
                  pfVar10 = pfVar15 + 0x20;
                  piVar16 = (int *)(param_1 + 0x9d8);
                  do {
                    if ((-1 < *piVar16) && ((*(byte *)(&DAT_02d54144 + *piVar16 * 0x2c) & 2) != 0))
                    {
                      local_13c = local_148 * *pfVar10 + local_13c;
                    }
                    fVar3 = *pfVar10;
                    iVar13 = iVar13 + -1;
                    pfVar10 = pfVar10 + -1;
                    piVar16 = piVar16 + -0x2a;
                    local_148 = (1.0 - fVar3) * local_148;
                  } while (-1 < iVar13);
                  local_138 = local_138 + 2;
                  local_d4[iVar14] = pfVar15[5];
                  iVar14 = iVar14 + 1;
                } while (iVar14 < local_154);
              }
              uVar12 = local_70 | 0x10;
              if (1.5 < local_13c) {
                uVar12 = local_70 | 0x4010;
              }
              local_70 = uVar12;
              FUN_0050c920(&local_d8);
              fVar3 = local_d4[0];
              iVar14 = *(int *)(&DAT_00fb5c00 + param_1);
              if (iVar14 == 0) {
                uVar12 = 0;
              }
              else {
                uVar12 = *(int *)(&DAT_00fb5c08 + param_1) - iVar14 >> 2;
              }
              pfVar15 = *(float **)(&DAT_00fb5c04 + param_1);
              if ((uint)((int)pfVar15 - iVar14 >> 2) < uVar12) {
                *pfVar15 = local_d4[0];
                *(float **)(&DAT_00fb5c04 + param_1) = pfVar15 + 1;
              }
              else {
                FUN_00438900(pfVar15,1,local_d4);
              }
              iVar14 = *(int *)(&DAT_00fb5c00 + param_1);
              if (iVar14 == 0) {
                uVar12 = 0;
              }
              else {
                uVar12 = *(int *)(&DAT_00fb5c08 + param_1) - iVar14 >> 2;
              }
              puVar2 = *(undefined4 **)(&DAT_00fb5c04 + param_1);
              if ((uint)((int)puVar2 - iVar14 >> 2) < uVar12) {
                *puVar2 = local_d4[1];
                *(undefined4 **)(&DAT_00fb5c04 + param_1) = puVar2 + 1;
              }
              else {
                FUN_00438900(puVar2,1,local_d4 + 1);
              }
              fVar4 = local_d4[2];
              iVar14 = *(int *)(&DAT_00fb5c00 + param_1);
              if (iVar14 == 0) {
                uVar12 = 0;
              }
              else {
                uVar12 = *(int *)(&DAT_00fb5c08 + param_1) - iVar14 >> 2;
              }
              puVar2 = *(undefined4 **)(&DAT_00fb5c04 + param_1);
              if ((uint)((int)puVar2 - iVar14 >> 2) < uVar12) {
                *puVar2 = local_d4[2];
                *(undefined4 **)(&DAT_00fb5c04 + param_1) = puVar2 + 1;
              }
              else {
                FUN_00438900(puVar2,1,local_d4 + 2);
              }
              if (local_d8 == 4) {
                iVar14 = *(int *)(&DAT_00fb5c00 + param_1);
                if (iVar14 == 0) {
                  uVar12 = 0;
                }
                else {
                  uVar12 = *(int *)(&DAT_00fb5c08 + param_1) - iVar14 >> 2;
                }
                pfVar15 = *(float **)(&DAT_00fb5c04 + param_1);
                if ((uint)((int)pfVar15 - iVar14 >> 2) < uVar12) {
                  *pfVar15 = fVar3;
                  *(float **)(&DAT_00fb5c04 + param_1) = pfVar15 + 1;
                }
                else {
                  FUN_00438900(pfVar15,1,local_d4);
                }
                iVar14 = *(int *)(&DAT_00fb5c00 + param_1);
                if (iVar14 == 0) {
                  uVar12 = 0;
                }
                else {
                  uVar12 = *(int *)(&DAT_00fb5c08 + param_1) - iVar14 >> 2;
                }
                puVar2 = *(undefined4 **)(&DAT_00fb5c04 + param_1);
                if ((uint)((int)puVar2 - iVar14 >> 2) < uVar12) {
                  *puVar2 = fVar4;
                  *(undefined4 **)(&DAT_00fb5c04 + param_1) = puVar2 + 1;
                }
                else {
                  FUN_00438900(puVar2,1,local_d4 + 2);
                }
                iVar14 = *(int *)(&DAT_00fb5c00 + param_1);
                if (iVar14 == 0) {
                  uVar12 = 0;
                }
                else {
                  uVar12 = *(int *)(&DAT_00fb5c08 + param_1) - iVar14 >> 2;
                }
                puVar2 = *(undefined4 **)(&DAT_00fb5c04 + param_1);
                if ((uint)((int)puVar2 - iVar14 >> 2) < uVar12) {
                  *puVar2 = local_d4[3];
                  *(undefined4 **)(&DAT_00fb5c04 + param_1) = puVar2 + 1;
                }
                else {
                  FUN_00438900(puVar2,1,local_d4 + 3);
                }
              }
              *(int *)(local_140 + *(int *)(*piVar9 + local_164 * 4)) = iVar11;
              if (local_144 == 1) {
                *(int *)(*(int *)(*piVar9 + local_164 * 4) + 0xc + iVar8) = iVar11;
              }
              local_140 = local_140 + 4;
              local_160 = local_160 + 8;
              local_15c = local_15c + -1;
            } while (local_15c != 0);
          }
          local_164 = local_164 + 1;
        } while (local_164 < *(int *)(param_1 + 0x9f8));
      }
      local_158 = local_158 + 1;
    } while (local_158 < *(int *)(param_1 + 0x9fc));
  }
  FUN_0050d5a0();
  FUN_00502400();
  FUN_0050f170(local_168);
  iVar8 = *(int *)(&DAT_00f9203c + param_1);
  piVar16 = *(int **)(iVar8 + 100);
  if (piVar16 != (int *)0x0) {
    if (*piVar16 != 0) {
      iVar11 = 0;
      if (-1 < piVar16[5]) {
        do {
          FUN_00625b52(*(undefined4 *)(*piVar16 + iVar11 * 4));
          iVar11 = iVar11 + 1;
        } while (iVar11 <= piVar16[5]);
      }
      FUN_00625b52(*piVar16);
    }
    FUN_00624159(piVar16);
  }
  *(int **)(iVar8 + 100) = piVar9;
  FUN_005080c0(DAT_008b8270 != 0);
  *(int *)(&DAT_00fb5be8 + param_1) = local_168;
  return;
}

