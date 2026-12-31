// Terrain_generator::build_flora_meshes_for_set(Placed_flora_set&)  Windows 0x5164d0

void __thiscall FUN_005164d0(int param_1,int *param_2)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  char *pcVar4;
  uint uVar5;
  int *piVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  undefined4 *puVar10;
  uint uVar11;
  int *piVar12;
  undefined1 *puVar13;
  undefined1 *puVar14;
  int *local_3b8;
  uint local_3b4;
  int *local_3ac;
  undefined4 *puStack_3a8;
  int local_3a4;
  int *local_3a0;
  char cStack_399;
  int *local_398;
  undefined4 uStack_394;
  undefined1 *puStack_390;
  undefined1 *puStack_38c;
  int iStack_388;
  int local_380;
  undefined4 *local_37c;
  int local_378;
  int iStack_374;
  int iStack_370;
  int iStack_36c;
  int iStack_368;
  int iStack_360;
  int iStack_35c;
  undefined4 uStack_358;
  int aiStack_354 [12];
  int iStack_324;
  int iStack_320;
  int iStack_31c;
  int iStack_318;
  int aiStack_314 [5];
  int iStack_300;
  int iStack_2ec;
  undefined1 auStack_2e4 [144];
  undefined1 auStack_254 [48];
  undefined1 auStack_224 [144];
  undefined1 auStack_194 [4];
  int local_190 [100];
  
  iVar8 = 0x18;
  piVar2 = local_190 + 1;
  do {
    piVar2[-1] = 0;
    *piVar2 = 0;
    piVar2[1] = 0;
    piVar2 = piVar2 + 4;
    iVar8 = iVar8 + -1;
  } while (-1 < iVar8);
  local_380 = 0;
  local_37c = (undefined4 *)0x0;
  local_378 = 0;
  local_3a0 = (int *)0x0;
  if (0 < *param_2) {
    do {
      if (param_2[1] == 0) {
        iVar8 = FUN_00623e32(-(uint)((int)((ulonglong)(uint)param_2[2] * 0xa4 >> 0x20) != 0) |
                             (uint)((ulonglong)(uint)param_2[2] * 0xa4));
        param_2[1] = iVar8;
      }
      piVar12 = (int *)((int)local_3a0 * 0xa4 + param_2[1]);
      puVar10 = (undefined4 *)(*piVar12 * 0xa8 + DAT_008b8574);
      puStack_3a8 = puVar10;
      FUN_00414630(aiStack_314);
      aiStack_314[0] = piVar12[0x15];
      iStack_300 = piVar12[0x16];
      iStack_2ec = piVar12[0x17];
      piVar2 = (int *)FUN_004177d0(auStack_254,aiStack_314);
      iStack_31c = piVar12[0x13];
      iStack_324 = piVar12[0x11];
      piVar6 = aiStack_354;
      for (iVar8 = 0xc; iVar8 != 0; iVar8 = iVar8 + -1) {
        *piVar6 = *piVar2;
        piVar2 = piVar2 + 1;
        piVar6 = piVar6 + 1;
      }
      piVar12[0x19] = piVar12[0x19] + puVar10[0x26] * 100;
      iStack_318 = piVar12[0x14];
      local_398 = (int *)(piVar12[0x19] % (int)puVar10[0x26]);
      iStack_320 = piVar12[0x12];
      iVar9 = 0;
      local_3b8 = (int *)(&DAT_00fb4d20 + param_1);
      iStack_360 = 0;
      iStack_35c = 0;
      uStack_358 = 0;
      piVar12[0x19] = (int)local_398;
      iVar8 = *(int *)(&DAT_00f9310c + param_1);
      piVar2 = piVar12;
      do {
        piVar2 = piVar2 + 1;
        iVar3 = *piVar2 / iVar8;
        if (iVar3 < 0) {
          iVar3 = 0;
        }
        else if (*local_3b8 <= iVar3) {
          iVar3 = *local_3b8 + -1;
        }
        local_3b8 = local_3b8 + 1;
        aiStack_354[iVar9 + -0xe] = iVar3;
        iVar9 = iVar9 + 1;
      } while (iVar9 < 2);
      iVar8 = (int)local_398 * 0xbc + puVar10[0x29];
      if (0 < *(int *)(iVar8 + 0xc)) {
        iVar9 = *(int *)(iVar8 + 0x90);
        iVar8 = *(int *)(iVar9 + 0x98) + -1;
        uStack_394 = puStack_3a8[0x25];
        if (((((puStack_3a8[0x24] & 0x80000) == 0) && (DAT_008b8270 != 0)) &&
            ((puStack_3a8[0x24] & 0x680000) != 0)) && (0 < iVar8)) {
          local_3a4 = iVar8 * 0x10 + 0x48 + iVar9;
          if ((char)piVar12[0x28] == '\0') {
            iVar8 = FUN_0044b490(9);
            local_398 = (int *)FUN_004d93f0(0);
            FUN_004e34f0(local_398);
            piVar2 = aiStack_354;
            piVar6 = (int *)(iVar8 + 0x58);
            for (iVar9 = 0x10; iVar9 != 0; iVar9 = iVar9 + -1) {
              *piVar6 = *piVar2;
              piVar2 = piVar2 + 1;
              piVar6 = piVar6 + 1;
            }
            iStack_374 = piVar12[0x15];
            iStack_370 = piVar12[0x16];
            iStack_36c = piVar12[0x17];
            *(int *)(iVar8 + 0x140) = iStack_374;
            *(int *)(iVar8 + 0x144) = iStack_370;
            *(int *)(iVar8 + 0x148) = iStack_36c;
            *(int *)(iVar8 + 0x14c) = iStack_368;
            FUN_005021c0(&DAT_00811368);
          }
          iVar8 = *(int *)(local_3a4 + 4);
          local_3b8 = (int *)0x0;
          if (*(int *)(local_3a4 + 8) - iVar8 >> 2 != 0) {
            do {
              iVar8 = *(int *)(iVar8 + (int)local_3b8 * 4);
              FUN_00452e60("nt_low_material");
              FUN_00453740(*(int *)(iVar8 + 0x134) + 4);
              iVar9 = 0;
              uVar11 = (int)local_37c - local_380 >> 2;
              local_3b4 = 0;
              if (uVar11 == 0) {
LAB_00516816:
                iVar9 = FUN_00624936(0x378);
                if (iVar9 == 0) {
                  piVar2 = (int *)0x0;
                }
                else {
                  piVar2 = (int *)FUN_0041c030();
                }
                piVar2[0x96] = 0xffff;
                local_3ac = piVar2;
                cStack_399 = FUN_00453050("flora_shader");
                pcVar4 = "tree_billboards_flora";
                if (cStack_399 == '\0') {
                  pcVar4 = "tree_billboards_bark";
                }
                FUN_00452e60(pcVar4);
                iVar3 = FUN_004429d0(auStack_2e4,auStack_224,
                                     (uint)(cStack_399 != '\0') * 4 + 0x4002000);
                *(undefined4 *)(iVar3 + 0x150) = *(undefined4 *)(*(int *)(iVar8 + 0x134) + 0x150);
                *(undefined4 *)(iVar3 + 0x154) = *(undefined4 *)(*(int *)(iVar8 + 0x134) + 0x154);
                *(undefined4 *)(iVar3 + 0x158) = *(undefined4 *)(*(int *)(iVar8 + 0x134) + 0x158);
                *(undefined4 *)(iVar3 + 0x15c) = *(undefined4 *)(*(int *)(iVar8 + 0x134) + 0x15c);
                *(undefined4 *)(iVar3 + 0x160) = *(undefined4 *)(*(int *)(iVar8 + 0x134) + 0x160);
                iVar9 = *(int *)(iVar8 + 0x134);
                *(undefined4 *)(iVar3 + 0x138) = *(undefined4 *)(iVar9 + 0x138);
                *(undefined4 *)(iVar3 + 0x13c) = *(undefined4 *)(iVar9 + 0x13c);
                *(undefined4 *)(iVar3 + 0x140) = *(undefined4 *)(iVar9 + 0x140);
                *(undefined4 *)(iVar3 + 0x144) = *(undefined4 *)(iVar9 + 0x144);
                *(undefined4 *)(iVar3 + 0x148) = *(undefined4 *)(*(int *)(iVar8 + 0x134) + 0x148);
                FUN_00419c10(iVar3);
                FUN_00452fb0(auStack_2e4);
                piVar2[0x54] = 0;
                if (piVar2[0x99] != 0) {
                  piVar2[0x99] = 0;
                  *(undefined1 *)((int)piVar2 + 0x375) = 0;
                }
                uVar5 = 0;
                if (piVar2[0xa3] != 0) {
                  piVar2[0xa3] = 0;
                  *(undefined1 *)((int)piVar2 + 0x375) = 0;
                }
                if (local_380 != 0) {
                  uVar5 = local_378 - local_380 >> 2;
                }
                if (uVar11 < uVar5) {
                  *local_37c = piVar2;
                  local_37c = local_37c + 1;
                }
                else {
                  FUN_00438900(local_37c,1,&local_3ac);
                }
                FUN_00452ed0();
              }
              else {
                do {
                  cVar1 = FUN_00453140(auStack_2e4);
                  if (cVar1 != '\0') {
                    iVar9 = *(int *)(local_380 + local_3b4 * 4);
                  }
                  local_3b4 = local_3b4 + 1;
                } while (local_3b4 < uVar11);
                if (iVar9 == 0) goto LAB_00516816;
              }
              iVar9 = local_3a4;
              FUN_0045dce0(*(undefined4 *)(*(int *)(local_3a4 + 4) + (int)local_3b8 * 4),aiStack_354
                           ,0xffffffff,0xffffffff,0);
              FUN_00452ed0();
              iVar8 = *(int *)(iVar9 + 4);
              local_3b8 = (int *)((int)local_3b8 + 1);
            } while (local_3b8 < (uint)(*(int *)(iVar9 + 8) - iVar8 >> 2));
          }
        }
        else {
          FUN_00438bf0(iVar9 + 0x48);
        }
      }
      local_398 = (int *)(iStack_35c - iStack_360 >> 2);
      piVar12[0x27] = 0;
      local_3ac = (int *)0x0;
      if (local_398 != (int *)0x0) {
        iVar8 = iStack_388 + (int)puStack_38c * 5;
        puStack_390 = auStack_194 + iVar8 * 0x10;
        piVar2 = local_190 + iVar8 * 4;
        puVar13 = puStack_390;
        do {
          iVar8 = *(int *)(iStack_360 + (int)local_3ac * 4);
          uVar11 = 0xffffffff;
          uVar5 = 0;
          do {
            if ((uint)(*(int *)(puVar13 + 8) - *(int *)(puVar13 + 4) >> 2) <= uVar5) {
              if (uVar11 == 0xffffffff) goto LAB_00516b01;
              break;
            }
            if (*(int *)(iVar8 + 0x134) == *(int *)(*(int *)(*piVar2 + uVar5 * 4) + 0x134)) {
              uVar11 = uVar5;
            }
            uVar5 = uVar5 + 1;
          } while (uVar11 == 0xffffffff);
          iVar9 = *(int *)(*piVar2 + uVar11 * 4);
          puVar14 = puVar13;
          if (32000 < (uint)((*(int *)(iVar9 + 0x1a0) - *(int *)(iVar9 + 0x19c)) / 0x48)) {
LAB_00516b01:
            iVar9 = FUN_00624936(0x378);
            if (iVar9 == 0) {
              local_3a4 = 0;
            }
            else {
              local_3a4 = FUN_0041c030();
            }
            puVar14 = puStack_390;
            *(undefined4 *)(local_3a4 + 0x134) = *(undefined4 *)(iVar8 + 0x134);
            *(undefined4 *)(local_3a4 + 600) = 0x1ffff;
            if (*(int *)(local_3a4 + 0x28c) != 0) {
              *(undefined4 *)(local_3a4 + 0x28c) = 0;
              *(undefined1 *)(local_3a4 + 0x375) = 0;
            }
            if (*(int *)(local_3a4 + 0x264) != 0) {
              *(undefined4 *)(local_3a4 + 0x264) = 0;
              *(undefined1 *)(local_3a4 + 0x375) = 0;
            }
            iVar9 = *(int *)(puVar13 + 4);
            uVar11 = *(int *)(puVar13 + 8) - *(int *)(puVar13 + 4) >> 2;
            if (iVar9 == 0) {
              uVar5 = 0;
            }
            else {
              uVar5 = *(int *)(puVar13 + 0xc) - iVar9 >> 2;
            }
            piVar6 = *(int **)(puVar13 + 8);
            if ((uint)((int)piVar6 - iVar9 >> 2) < uVar5) {
              *piVar6 = local_3a4;
              *(int **)(puStack_390 + 8) = piVar6 + 1;
            }
            else {
              FUN_00438900(piVar6,1,&local_3a4);
            }
          }
          if (piVar12[0x27] < 4) {
            piVar6 = (int *)(*piVar2 + uVar11 * 4);
            piVar12[piVar12[0x27] + 0x1b] = *piVar6;
            iVar9 = *piVar6;
            piVar12[piVar12[0x27] + 0x1f] =
                 (*(int *)(iVar9 + 0x1a0) - *(int *)(iVar9 + 0x19c)) / 0x48;
          }
          iVar9 = *piVar2;
          if ((puStack_3a8[0x24] & 0x20000) == 0) {
            FUN_0045dce0(iVar8,aiStack_354,0xffffffff,0xffffffff,0);
          }
          else {
            FUN_00512510(iVar8,aiStack_354,0xffffffff);
          }
          if (piVar12[0x27] < 4) {
            iVar8 = *(int *)(iVar9 + uVar11 * 4);
            piVar12[piVar12[0x27] + 0x23] =
                 (*(int *)(iVar8 + 0x1a0) - *(int *)(iVar8 + 0x19c)) / 0x48;
            piVar12[0x27] = piVar12[0x27] + 1;
          }
          local_3ac = (int *)((int)local_3ac + 1);
          puVar13 = puVar14;
        } while (local_3ac < local_398);
      }
      if (iStack_360 != 0) {
        FUN_00624159(iStack_360);
      }
      local_3a0 = (int *)((int)local_3a0 + 1);
      iStack_360 = 0;
      iStack_35c = 0;
      uStack_358 = 0;
    } while ((int)local_3a0 < *param_2);
  }
  local_3b4 = 0;
  if (0 < *(int *)(&DAT_00fb4d24 + param_1)) {
    local_398 = local_190;
    local_3ac = (int *)(&DAT_00fb4d28 + param_1);
    do {
      local_3a4 = 0;
      if (0 < *(int *)(&DAT_00fb4d20 + param_1)) {
        local_3a0 = local_3ac;
        local_3b8 = local_398;
        do {
          puStack_390 = (undefined1 *)0x0;
          puStack_38c = (undefined1 *)(local_3b8[1] - *local_3b8 >> 2);
          if (puStack_38c != (undefined1 *)0x0) {
            piVar2 = (int *)*local_3b8;
            do {
              if ((DAT_008b8270 == 0) && ((*(byte *)(*(int *)(*piVar2 + 0x134) + 0xa4) & 0x40) == 0)
                 ) {
                iStack_374 = 0;
                iStack_370 = 0;
                iStack_36c = 0;
                piVar6 = (int *)FUN_00414630(auStack_254);
                piVar12 = aiStack_354;
                for (iVar8 = 0xc; iVar8 != 0; iVar8 = iVar8 + -1) {
                  *piVar12 = *piVar6;
                  piVar6 = piVar6 + 1;
                  piVar12 = piVar12 + 1;
                }
                iStack_324 = iStack_374;
                iStack_320 = iStack_370;
                iStack_31c = iStack_36c;
                iStack_318 = iStack_368;
                FUN_005130b0(*piVar2,aiStack_354,1);
              }
              FUN_0041f2d0();
              puStack_3a8 = (undefined4 *)*piVar2;
              piVar6 = (int *)*local_3a0;
              iVar8 = piVar6[0x42];
              if (iVar8 == 0) {
                uVar11 = 0;
              }
              else {
                uVar11 = piVar6[0x44] - iVar8 >> 2;
              }
              puVar10 = (undefined4 *)piVar6[0x43];
              if ((uint)((int)puVar10 - iVar8 >> 2) < uVar11) {
                *puVar10 = puStack_3a8;
                piVar6[0x43] = (int)(puVar10 + 1);
              }
              else {
                FUN_00438900(puVar10,1,&puStack_3a8);
              }
              (**(code **)(*piVar6 + 0x10))();
              puStack_390 = puStack_390 + 1;
              piVar2 = piVar2 + 1;
            } while (puStack_390 < puStack_38c);
          }
          local_3a0 = local_3a0 + 5;
          local_3a4 = local_3a4 + 1;
          local_3b8 = local_3b8 + 0x14;
        } while (local_3a4 < *(int *)(&DAT_00fb4d20 + param_1));
      }
      local_3ac = local_3ac + 1;
      local_3b4 = local_3b4 + 1;
      local_398 = local_398 + 4;
    } while ((int)local_3b4 < *(int *)(&DAT_00fb4d24 + param_1));
  }
  if (DAT_008b8270 == 0) {
    iVar8 = local_380;
  }
  else {
    *(undefined4 *)(&DAT_00fb4d8c + param_1) = 0;
    uVar7 = FUN_0044b400(9);
    iVar8 = local_380;
    *(undefined4 *)(&DAT_00fb4d8c + param_1) = uVar7;
    *(undefined4 *)(*(int *)(&DAT_00f9203c + param_1) + 0x90) = uVar7;
    puStack_38c = (undefined1 *)((int)local_37c - local_380 >> 2);
    puVar13 = (undefined1 *)0x0;
    if (puStack_38c != (undefined1 *)0x0) {
      do {
        FUN_0041f2d0();
        iVar9 = *(int *)(iVar8 + (int)puVar13 * 4);
        if (*(int *)(iVar9 + 0x28c) != 0) {
          *(undefined4 *)(iVar9 + 0x28c) = 0;
          *(undefined1 *)(iVar9 + 0x375) = 0;
        }
        iVar9 = *(int *)(iVar8 + (int)puVar13 * 4);
        if (*(int *)(iVar9 + 0x264) != 0) {
          *(undefined4 *)(iVar9 + 0x264) = 0;
          *(undefined1 *)(iVar9 + 0x375) = 0;
        }
        iVar9 = *(int *)(iVar8 + (int)puVar13 * 4);
        *(undefined4 *)(iVar9 + 0x32c) = 10;
        *(undefined1 *)(iVar9 + 0x375) = 0;
        piVar2 = *(int **)(&DAT_00fb4d8c + param_1);
        iVar9 = piVar2[0x42];
        local_398 = *(int **)(iVar8 + (int)puVar13 * 4);
        if (iVar9 == 0) {
          uVar11 = 0;
        }
        else {
          uVar11 = piVar2[0x44] - iVar9 >> 2;
        }
        puStack_3a8 = (undefined4 *)piVar2[0x43];
        if ((uint)((int)puStack_3a8 - iVar9 >> 2) < uVar11) {
          *puStack_3a8 = local_398;
          piVar2[0x43] = (int)(puStack_3a8 + 1);
        }
        else {
          FUN_00438900(puStack_3a8,1,&local_398);
        }
        (**(code **)(*piVar2 + 0x10))();
        puVar13 = puVar13 + 1;
      } while (puVar13 < puStack_38c);
    }
    puStack_38c = (undefined1 *)0x461c4000;
    (**(code **)(**(int **)(&DAT_00fb4d8c + param_1) + 0x18))(&puStack_38c,1);
  }
  if (iVar8 != 0) {
    FUN_00624159(iVar8);
  }
  iVar8 = 0x18;
  puVar10 = (undefined4 *)register0x00000010;
  do {
    if (puVar10[-4] != 0) {
      FUN_00624159(puVar10[-4]);
    }
    iVar8 = iVar8 + -1;
    puVar10[-4] = 0;
    puVar10[-3] = 0;
    puVar10[-2] = 0;
    puVar10 = puVar10 + -4;
  } while (-1 < iVar8);
  return;
}

