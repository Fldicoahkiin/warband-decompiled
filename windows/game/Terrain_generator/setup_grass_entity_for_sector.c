// Terrain_generator::setup_grass_entity_for_sector(int, int)  Windows 0x5d4070

void __thiscall FUN_005d4070(int param_1,int param_2,int param_3)

{
  char cVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  uint uVar8;
  float *pfVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  int iVar14;
  int *piVar15;
  float *pfVar16;
  int local_e8;
  uint local_e4;
  uint local_e0;
  uint local_d4;
  int iStack_c0;
  int iStack_bc;
  float afStack_b0 [4];
  float fStack_a0;
  float fStack_9c;
  float fStack_98;
  float fStack_90;
  float fStack_8c;
  float fStack_88;
  int iStack_80;
  int iStack_7c;
  int iStack_78;
  int iStack_74;
  undefined1 auStack_70 [16];
  int aiStack_60 [5];
  int iStack_4c;
  int iStack_38;
  undefined1 auStack_30 [48];
  
  iVar5 = param_2 * 0x30 + param_3;
  iVar14 = 0;
  *(undefined4 *)(&DAT_00f95514 + iVar5 * 4 + param_1) = 1;
  local_e4 = 0;
  local_d4 = 0;
  local_e0 = 0;
  if (0 < *(int *)(&DAT_00f92864 + param_1)) {
    local_e8 = 0;
    do {
      if (*(int *)(&DAT_00f92868 + param_1) == 0) {
        uVar6 = FUN_00623e32(-(uint)((int)((ulonglong)*(uint *)(&DAT_00f9286c + param_1) * 0xa4 >>
                                          0x20) != 0) |
                             (uint)((ulonglong)*(uint *)(&DAT_00f9286c + param_1) * 0xa4));
        *(undefined4 *)(&DAT_00f92868 + param_1) = uVar6;
      }
      iVar10 = *(int *)(&DAT_00f92868 + param_1);
      iVar7 = FUN_00624870();
      if (iVar7 < 0) {
        iVar13 = 0;
      }
      else {
        iVar13 = *(int *)(&DAT_00fb4d18 + param_1) + -1;
        if (iVar7 < *(int *)(&DAT_00fb4d18 + param_1)) {
          iVar13 = iVar7;
        }
      }
      iVar7 = FUN_00624870();
      if (iVar7 < 0) {
        iVar7 = 0;
      }
      else if (*(int *)(&DAT_00fb4d1c + param_1) <= iVar7) {
        iVar7 = *(int *)(&DAT_00fb4d1c + param_1) + -1;
      }
      if ((iVar13 == param_2) && (iVar7 == param_3)) {
        iVar10 = **(int **)(*(int *)(*(int *)(*(int *)(iVar10 + local_e8) * 0xa8 + 0xa4 +
                                             DAT_008b8574) + 0x90 +
                                    ((int *)(iVar10 + local_e8))[0x19] * 0xbc) + 0x4c);
        cVar1 = *(char *)(iVar10 + 0x1e9);
        if (cVar1 == '\0') {
          iVar7 = FUN_0041ee90();
        }
        else {
          iVar7 = iVar10 + 0x198;
        }
        local_e4 = local_e4 + (*(int *)(iVar7 + 8) - *(int *)(iVar7 + 4)) / 0x48;
        if (cVar1 == '\0') {
          iVar7 = FUN_00417a40();
        }
        else {
          iVar7 = iVar10 + 0x1b8;
        }
        local_d4 = local_d4 + (*(int *)(iVar7 + 8) - *(int *)(iVar7 + 4)) / 0x18;
        if (*(char *)(iVar10 + 0x1e8) == '\0') {
          iVar10 = FUN_0041eef0();
        }
        else {
          iVar10 = iVar10 + 0x1d8;
        }
        local_e0 = local_e0 + (*(int *)(iVar10 + 8) - *(int *)(iVar10 + 4)) / 6;
      }
      local_e8 = local_e8 + 0xa4;
      iVar14 = iVar14 + 1;
    } while (iVar14 < *(int *)(&DAT_00f92864 + param_1));
  }
  iVar14 = *(int *)(&DAT_00f93114 + iVar5 * 4 + param_1);
  if (*(int *)(iVar14 + 0x10c) - *(int *)(iVar14 + 0x108) >> 2 != 0) {
    iVar10 = *(int *)(**(int **)(iVar14 + 0x108) + 0x1bc);
    uVar8 = 0;
    if (iVar10 != 0) {
      uVar8 = (*(int *)(**(int **)(iVar14 + 0x108) + 0x1c4) - iVar10) / 0x18;
    }
    if (uVar8 < local_d4) {
      FUN_0050c150(local_d4);
    }
    iVar14 = *(int *)(**(int **)(*(int *)(&DAT_00f93114 + iVar5 * 4 + param_1) + 0x108) + 0x19c);
    uVar8 = 0;
    if (iVar14 != 0) {
      uVar8 = (*(int *)(**(int **)(*(int *)(&DAT_00f93114 + iVar5 * 4 + param_1) + 0x108) + 0x1a4) -
              iVar14) / 0x48;
    }
    if (uVar8 < local_e4) {
      FUN_0050c060(local_e4);
    }
    iVar14 = *(int *)(**(int **)(*(int *)(&DAT_00f93114 + iVar5 * 4 + param_1) + 0x108) + 0x1dc);
    uVar8 = 0;
    if (iVar14 != 0) {
      uVar8 = (*(int *)(**(int **)(*(int *)(&DAT_00f93114 + iVar5 * 4 + param_1) + 0x108) + 0x1e4) -
              iVar14) / 6;
    }
    if (uVar8 < local_e0) {
      FUN_0050c240(local_e0);
    }
  }
  iStack_bc = 0;
  if (0 < *(int *)(&DAT_00f92864 + param_1)) {
    local_e4 = 0;
    do {
      if (*(int *)(&DAT_00f92868 + param_1) == 0) {
        uVar6 = FUN_00623e32(-(uint)((int)((ulonglong)*(uint *)(&DAT_00f9286c + param_1) * 0xa4 >>
                                          0x20) != 0) |
                             (uint)((ulonglong)*(uint *)(&DAT_00f9286c + param_1) * 0xa4));
        *(undefined4 *)(&DAT_00f92868 + param_1) = uVar6;
      }
      piVar15 = (int *)(*(int *)(&DAT_00f92868 + param_1) + local_e4);
      local_e8 = FUN_00624870();
      if (local_e8 < 0) {
        local_e8 = 0;
      }
      else if (*(int *)(&DAT_00fb4d18 + param_1) <= local_e8) {
        local_e8 = *(int *)(&DAT_00fb4d18 + param_1) + -1;
      }
      iVar14 = FUN_00624870();
      if (iVar14 < 0) {
        iVar14 = 0;
      }
      else if (*(int *)(&DAT_00fb4d1c + param_1) <= iVar14) {
        iVar14 = *(int *)(&DAT_00fb4d1c + param_1) + -1;
      }
      if (((local_e8 == param_2) && (iVar14 == param_3)) &&
         (*(int *)(*(int *)(&DAT_00f93114 + iVar5 * 4 + param_1) + 0x10c) -
          *(int *)(*(int *)(&DAT_00f93114 + iVar5 * 4 + param_1) + 0x108) >> 2 != 0)) {
        FUN_00569730(auStack_70,piVar15 + 0x11,0);
        uVar8 = FUN_0041ea90(auStack_70);
        FUN_00414630(aiStack_60);
        aiStack_60[0] = piVar15[0x15];
        iStack_4c = piVar15[0x16];
        iStack_38 = piVar15[0x17];
        pfVar9 = (float *)FUN_004177d0(auStack_30,aiStack_60);
        iStack_7c = piVar15[0x12];
        iStack_78 = piVar15[0x13];
        pfVar16 = afStack_b0;
        for (iVar10 = 0xc; iVar10 != 0; iVar10 = iVar10 + -1) {
          *pfVar16 = *pfVar9;
          pfVar9 = pfVar9 + 1;
          pfVar16 = pfVar16 + 1;
        }
        iStack_80 = piVar15[0x11];
        iStack_74 = piVar15[0x14];
        if ((*(uint *)(*piVar15 * 0xa8 + 0x90 + DAT_008b8574) & 0x200000) != 0) {
          uVar11 = DAT_0085f3a0 * 0x343fd + 0x269ec3;
          uVar12 = uVar11 * 0x343fd + 0x269ec3;
          DAT_0085f3a0 = uVar12 * 0x343fd + 0x269ec3;
          fVar2 = ((float)((DAT_0085f3a0 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0) * 1.5 + 0.5;
          fVar3 = ((float)((uVar12 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0) * 1.5 + 0.5;
          fVar4 = (float)((uVar11 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0 + 0.5;
          afStack_b0[0] = fVar2 * afStack_b0[0];
          afStack_b0[1] = afStack_b0[1] * fVar2;
          afStack_b0[2] = fVar2 * afStack_b0[2];
          fStack_a0 = fVar3 * fStack_a0;
          fStack_9c = fStack_9c * fVar3;
          fStack_98 = fVar3 * fStack_98;
          fStack_90 = fVar4 * fStack_90;
          fStack_8c = fStack_8c * fVar4;
          fStack_88 = fVar4 * fStack_88;
        }
        piVar15[0x27] = 1;
        iVar14 = **(int **)(*(int *)(&DAT_00f93114 + (local_e8 * 0x30 + iVar14) * 4 + param_1) +
                           0x108);
        piVar15[0x1b] = iVar14;
        iVar10 = *piVar15 * 0xa8;
        piVar15[0x1f] = (*(int *)(iVar14 + 0x1a0) - *(int *)(iVar14 + 0x19c)) / 0x48;
        iVar7 = piVar15[0x19] % *(int *)(iVar10 + 0x98 + DAT_008b8574);
        piVar15[0x19] = iVar7;
        uVar6 = **(undefined4 **)
                  (*(int *)(iVar7 * 0xbc + 0x90 + *(int *)(iVar10 + 0xa4 + DAT_008b8574)) + 0x4c);
        if ((*(uint *)(iVar10 + 0x90 + DAT_008b8574) & 0x20000) == 0) {
          FUN_0045dce0(uVar6,afStack_b0,0xffffffff,uVar8 | 0xff000000,0);
        }
        else {
          FUN_00512510(uVar6,afStack_b0,uVar8 | 0xff000000);
        }
        piVar15[0x23] = (*(int *)(iVar14 + 0x1a0) - *(int *)(iVar14 + 0x19c)) / 0x48;
      }
      local_e4 = local_e4 + 0xa4;
      iStack_bc = iStack_bc + 1;
    } while (iStack_bc < *(int *)(&DAT_00f92864 + param_1));
  }
  iVar14 = *(int *)(&DAT_00f93114 + iVar5 * 4 + param_1);
  if (*(int *)(iVar14 + 0x10c) - *(int *)(iVar14 + 0x108) >> 2 != 0) {
    iVar14 = **(int **)(iVar14 + 0x108);
    FUN_0041f2d0();
    (**(code **)(**(int **)(&DAT_00f93114 + iVar5 * 4 + param_1) + 0x10))();
    pfVar9 = (float *)FUN_00414630(auStack_30);
    pfVar16 = afStack_b0;
    for (iVar5 = 0xc; iVar5 != 0; iVar5 = iVar5 + -1) {
      *pfVar16 = *pfVar9;
      pfVar9 = pfVar9 + 1;
      pfVar16 = pfVar16 + 1;
    }
    iStack_80 = 0;
    iStack_78 = 0;
    iStack_74 = iStack_c0;
    iStack_7c = 0;
    pfVar9 = afStack_b0;
    pfVar16 = (float *)(iVar14 + 0x2ec);
    for (iVar5 = 0x10; iVar5 != 0; iVar5 = iVar5 + -1) {
      *pfVar16 = *pfVar9;
      pfVar9 = pfVar9 + 1;
      pfVar16 = pfVar16 + 1;
    }
    *(undefined4 *)(iVar14 + 0x2f8) = 0;
    *(undefined4 *)(iVar14 + 0x308) = 0;
    *(undefined4 *)(iVar14 + 0x318) = 0;
    *(undefined4 *)(iVar14 + 0x328) = 0x3f800000;
    if (*(int *)(iVar14 + 0x28c) != 0) {
      *(undefined4 *)(iVar14 + 0x28c) = 0;
      *(undefined1 *)(iVar14 + 0x375) = 0;
    }
    if (*(int *)(iVar14 + 0x264) != 0) {
      *(undefined4 *)(iVar14 + 0x264) = 0;
      *(undefined1 *)(iVar14 + 0x375) = 0;
    }
  }
  iVar5 = 0;
  if (((DAT_008b8270 == 0) || (DAT_0086196c != 2)) &&
     (piVar15 = (int *)(&DAT_00f92864 + param_1), 0 < *piVar15)) {
    do {
      if (*(int *)(&DAT_00f92868 + param_1) == 0) {
        uVar6 = FUN_00623e32(-(uint)((int)((ulonglong)*(uint *)(&DAT_00f9286c + param_1) * 0xa4 >>
                                          0x20) != 0) |
                             (uint)((ulonglong)*(uint *)(&DAT_00f9286c + param_1) * 0xa4));
        *(undefined4 *)(&DAT_00f92868 + param_1) = uVar6;
      }
      iVar14 = FUN_00624870();
      if (iVar14 < 0) {
        iVar10 = 0;
      }
      else {
        iVar10 = *(int *)(&DAT_00fb4d18 + param_1) + -1;
        if (iVar14 < *(int *)(&DAT_00fb4d18 + param_1)) {
          iVar10 = iVar14;
        }
      }
      iVar14 = FUN_00624870();
      if (iVar14 < 0) {
        iVar14 = 0;
      }
      else if (*(int *)(&DAT_00fb4d1c + param_1) <= iVar14) {
        iVar14 = *(int *)(&DAT_00fb4d1c + param_1) + -1;
      }
      if ((iVar10 == param_2) && (iVar14 == param_3)) {
        FUN_00505870(piVar15,iVar5,0);
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 < *piVar15);
  }
  return;
}

