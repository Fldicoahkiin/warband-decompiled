// Game::build_map_mesh()  Windows 0x5d1420

/* WARNING: Removing unreachable block (ram,0x005d14cc) */
/* WARNING: Removing unreachable block (ram,0x005d145e) */
/* WARNING: Removing unreachable block (ram,0x005d1495) */
/* WARNING: Removing unreachable block (ram,0x005d1503) */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_005d1420(float param_1)

{
  float *pfVar1;
  float *pfVar2;
  int iVar3;
  int iVar4;
  float fVar5;
  float fVar6;
  int *piVar7;
  int *piVar8;
  undefined4 uVar9;
  int *piVar10;
  uint uVar11;
  float *pfVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  uint *puVar17;
  undefined4 *puVar18;
  undefined4 unaff_EDI;
  uint uVar19;
  undefined4 *puVar20;
  bool bVar21;
  float10 fVar22;
  float10 fVar23;
  float fVar24;
  char cVar25;
  char cVar26;
  undefined4 *local_a58;
  float fStack_a54;
  int iStack_a50;
  float fStack_a4c;
  float fStack_a48;
  int *piStack_a44;
  undefined8 uStack_a40;
  float fStack_a38;
  float fStack_a34;
  float fStack_a30;
  float fStack_a2c;
  undefined4 *puStack_a28;
  int *piStack_a24;
  int iStack_a20;
  undefined4 *puStack_a1c;
  int iStack_a18;
  float fStack_a14;
  float fStack_a10;
  uint *puStack_a0c;
  undefined4 uStack_a08;
  uint uStack_a04;
  float fStack_a00;
  uint uStack_9fc;
  uint uStack_9f8;
  float fStack_9f4;
  float fStack_9f0;
  float fStack_9ec;
  float fStack_9e8;
  float fStack_9e4;
  int iStack_9e0;
  float fStack_9dc;
  float fStack_9d8;
  uint *puStack_9d4;
  undefined4 uStack_9d0;
  int iStack_9cc;
  float fStack_9c8;
  float fStack_9c4;
  float fStack_9c0;
  float local_9b8;
  undefined4 *local_9b4;
  float local_9b0 [4];
  float fStack_9a0;
  float fStack_99c;
  float fStack_998;
  float fStack_994;
  float fStack_990;
  uint uStack_988;
  int iStack_984;
  uint uStack_980;
  float fStack_97c;
  float fStack_978;
  float fStack_974;
  float fStack_970;
  float fStack_96c;
  float fStack_968;
  float local_964;
  uint uStack_960;
  int iStack_95c;
  uint uStack_958;
  float fStack_954;
  float local_950;
  uint uStack_94c;
  float fStack_948;
  float fStack_944;
  float fStack_940;
  uint uStack_93c;
  float fStack_938;
  float fStack_934;
  float fStack_930;
  float local_92c;
  int iStack_928;
  float fStack_924;
  float local_920;
  float local_91c;
  float local_918;
  float local_914;
  float fStack_910;
  undefined4 uStack_908;
  undefined4 uStack_904;
  int iStack_900;
  undefined4 uStack_8fc;
  float fStack_8f8;
  float fStack_8f4;
  float local_8f0;
  undefined4 local_8ec;
  float local_8e8;
  float local_8e4;
  float fStack_8e0;
  float fStack_8d8;
  float fStack_8d4;
  float fStack_8d0;
  float fStack_8c8;
  float fStack_8c4;
  float fStack_8c0;
  float fStack_8b8;
  float fStack_8b4;
  float fStack_8b0;
  float fStack_8a8;
  float fStack_8a4;
  uint *puStack_8a0;
  float fStack_898;
  float fStack_894;
  float fStack_890;
  float fStack_888;
  float fStack_884;
  float fStack_878;
  float fStack_874;
  float fStack_868;
  float fStack_864;
  float fStack_858;
  float fStack_854;
  undefined4 uStack_850;
  float fStack_848;
  float fStack_844;
  undefined4 uStack_840;
  float fStack_838;
  float fStack_834;
  undefined4 uStack_830;
  float fStack_828;
  float fStack_824;
  float fStack_820;
  undefined4 uStack_810;
  undefined4 uStack_80c;
  undefined4 auStack_778 [12];
  float fStack_748;
  float fStack_744;
  float fStack_740;
  uint uStack_73c;
  undefined4 auStack_738 [12];
  undefined4 uStack_708;
  undefined4 uStack_704;
  int aiStack_700 [66];
  undefined1 auStack_5f8 [144];
  undefined4 auStack_568 [10];
  int aiStack_540 [64];
  int aiStack_440 [64];
  int aiStack_340 [65];
  int aiStack_23c [142];
  
  piVar10 = aiStack_23c + 0x8e;
  if (DAT_00dd7fa0 != DAT_00dd7fa4) {
    DAT_00dd7fa4 = DAT_00dd7fa0;
  }
  if (DAT_00dd7fb0 != DAT_00dd7fb4) {
    DAT_00dd7fb4 = DAT_00dd7fb0;
  }
  if (DAT_00dd7fc0 != DAT_00dd7fc4) {
    DAT_00dd7fc4 = DAT_00dd7fc0;
  }
  if (DAT_00dd7fd0 != DAT_00dd7fd4) {
    DAT_00dd7fd4 = DAT_00dd7fd0;
  }
  iVar14 = *(int *)((int)param_1 + 0x140cc);
  local_950 = (_DAT_00a6f1c0 * 3.1415927) / 180.0;
  local_92c = (_DAT_00a6f1d0 * 3.1415927) / 180.0;
  local_9b8 = -*(float *)(iVar14 + 0x44);
  local_9b4 = (undefined4 *)-*(float *)(iVar14 + 0x48);
  local_9b0[0] = -*(float *)(iVar14 + 0x4c);
  local_964 = param_1;
  FUN_0040f340(&local_9b8);
  local_920 = *(float *)(DAT_00dd7f94 + 0x68);
  local_91c = *(float *)(DAT_00dd7f94 + 0x6c);
  iVar14 = *(int *)(DAT_00dd7f94 + 0xd0);
  local_918 = *(float *)(DAT_00dd7f94 + 0x70);
  iVar16 = **(int **)(DAT_00dd7f94 + 0xdc);
  local_914 = *(float *)(DAT_00dd7f94 + 0x74);
  local_8f0 = *(float *)(iVar16 + 4);
  local_8ec = *(undefined4 *)(iVar16 + 8);
  local_8e8 = *(float *)(iVar16 + 0xc);
  local_8e4 = *(float *)(iVar16 + 0x10);
  iVar13 = *(int *)(iVar14 + 8) - *(int *)(iVar14 + 4);
  iVar16 = iVar13 >> 0x1f;
  uVar19 = 0;
  if (iVar13 / 0x24 + iVar16 != iVar16) {
    iVar16 = 0;
    do {
      iVar13 = *(int *)(iVar14 + 4) + iVar16;
      local_a58 = (undefined4 *)
                  (*(float *)(iVar13 + 0x18) * local_9b0[0] +
                  *(float *)(iVar13 + 0x10) * local_9b8 +
                  *(float *)(*(int *)(iVar14 + 4) + 0x14 + iVar16) * (float)local_9b4);
      *(undefined4 **)(iVar13 + 0x20) = local_a58;
      if ((float)local_a58 < 0.0) {
        *(undefined4 *)(iVar13 + 0x20) = 0;
      }
      if (DAT_008b8270 != 0) {
        *(float *)(iVar13 + 0x20) = *(float *)(iVar13 + 0x20) * *(float *)(iVar13 + 0x20);
      }
      iVar14 = *(int *)(DAT_00dd7f94 + 0xd0);
      uVar19 = uVar19 + 1;
      iVar16 = iVar16 + 0x24;
    } while (uVar19 < (uint)((*(int *)(iVar14 + 8) - *(int *)(iVar14 + 4)) / 0x24));
  }
  puStack_9d4 = (uint *)FUN_00623e32();
  puStack_a0c = (uint *)FUN_00623e32();
  puStack_a28 = (undefined4 *)FUN_00623e32();
  iVar16 = *(int *)(*(int *)(DAT_00dd7f94 + 0xd0) + 8) - *(int *)(*(int *)(DAT_00dd7f94 + 0xd0) + 4)
  ;
  iVar14 = iVar16 >> 0x1f;
  uVar19 = 0;
  if (iVar16 / 0x24 + iVar14 != iVar14) {
    puVar18 = puStack_a28;
    do {
      *(undefined4 *)((int)puVar18 + ((int)puStack_a0c - (int)puStack_a28)) = 0;
      *puVar18 = 0x447a0000;
      uVar19 = uVar19 + 1;
      puVar18 = puVar18 + 1;
    } while (uVar19 < (uint)((*(int *)(*(int *)(DAT_00dd7f94 + 0xd0) + 8) -
                             *(int *)(*(int *)(DAT_00dd7f94 + 0xd0) + 4)) / 0x24));
  }
  iVar13 = *(int *)(*(int *)(DAT_00dd7f94 + 0xd0) + 0x18) -
           *(int *)(*(int *)(DAT_00dd7f94 + 0xd0) + 0x14);
  iVar14 = iVar13 >> 0x1f;
  uStack_a04 = 0;
  iVar16 = DAT_00dd7f94;
  if (iVar13 / 0x88 + iVar14 != iVar14) {
    iStack_a20 = 0;
    do {
      uStack_a40 = (double)((ulonglong)uStack_a40 & 0xffffffff00000000);
      do {
        piVar8 = (int *)(*(int *)(*(int *)(iVar16 + 0xd0) + 0x14) + iStack_a20);
        uVar19 = piVar8[9];
        uVar11 = uVar19 & 7;
        if (uVar19 == 8) {
          uVar11 = uVar19;
        }
        else if (uVar19 == 9) {
          uVar11 = uVar19;
        }
        else if (uVar19 == 0xf) {
          uVar11 = 0;
        }
        if ((undefined4 *)uVar11 == (undefined4 *)uStack_a40) {
          uVar19 = (uint)(&DAT_0085f3a8)[(int)(undefined4 *)uStack_a40 * 2];
          iVar14 = 0;
          piVar7 = piVar8;
          if (0 < *piVar8) {
            do {
              puStack_a0c[piVar7[1]] = puStack_a0c[piVar7[1]] | uVar19;
              iVar14 = iVar14 + 1;
              piVar7 = piVar7 + 1;
            } while (iVar14 < *piVar8);
            iVar16 = DAT_00dd7f94;
          }
        }
        iVar14 = (int)(undefined4 *)uStack_a40 + 1;
        uStack_a40 = (double)CONCAT44(uStack_a40._4_4_,iVar14);
      } while (iVar14 < 10);
      iStack_a20 = iStack_a20 + 0x88;
      uStack_a04 = uStack_a04 + 1;
    } while (uStack_a04 <
             (uint)((*(int *)(*(int *)(iVar16 + 0xd0) + 0x18) -
                    *(int *)(*(int *)(iVar16 + 0xd0) + 0x14)) / 0x88));
  }
  fVar6 = DAT_0085f3a8;
  uStack_9fc = 0xc7c35000;
  _DAT_00dd7f84 = -100000.0;
  uStack_9f8 = 0xc7c35000;
  fStack_a00 = (float)(DAT_0085f3e0 | DAT_0085f3e8);
  _DAT_00dd7f7c = 100000.0;
  _DAT_00dd7f80 = 100000.0;
  _DAT_00dd7f88 = -100000.0;
  iVar14 = *(int *)(iVar16 + 0xd0);
  fStack_990 = DAT_0085f3a8;
  iVar15 = *(int *)(iVar14 + 8) - *(int *)(iVar14 + 4);
  fStack_944 = DAT_0085f3f0;
  iVar13 = iVar15 >> 0x1f;
  uStack_960 = DAT_0085f410 | _DAT_0085f408 | (uint)DAT_0085f3f0 | _DAT_0085f400 | _DAT_0085f3d0 |
               DAT_0085f3c8 | DAT_0085f3b0 | DAT_0085f3c0 | DAT_0085f3b8 | DAT_0085f3f8;
  uVar19 = 0;
  if (iVar15 / 0x24 + iVar13 != iVar13) {
    local_a58 = (undefined4 *)((int)puStack_a28 - (int)puStack_a0c);
    iStack_a20 = 0;
    puVar17 = puStack_a0c;
    do {
      pfVar12 = (float *)(*(int *)(iVar14 + 4) + iStack_a20);
      if (*pfVar12 < _DAT_00dd7f7c) {
        _DAT_00dd7f7c = *pfVar12;
      }
      if (_DAT_00dd7f84 < *pfVar12) {
        _DAT_00dd7f84 = *pfVar12;
      }
      if (pfVar12[1] < _DAT_00dd7f80) {
        _DAT_00dd7f80 = pfVar12[1];
      }
      if (_DAT_00dd7f88 < pfVar12[1]) {
        _DAT_00dd7f88 = pfVar12[1];
      }
      if ((((uint)fVar6 & *puVar17) != 0) && ((uStack_960 & *puVar17) != 0)) {
        *(undefined4 *)((int)local_a58 + (int)puVar17) = 0;
        iVar16 = DAT_00dd7f94;
      }
      iVar14 = *(int *)(iVar16 + 0xd0);
      iStack_a20 = iStack_a20 + 0x24;
      uVar19 = uVar19 + 1;
      puVar17 = puVar17 + 1;
    } while (uVar19 < (uint)((*(int *)(iVar14 + 8) - *(int *)(iVar14 + 4)) / 0x24));
  }
  fStack_a4c = 1.4013e-44;
  do {
    iVar13 = *(int *)(*(int *)(iVar16 + 0xd0) + 0x28) - *(int *)(*(int *)(iVar16 + 0xd0) + 0x24);
    iVar14 = iVar13 >> 0x1f;
    fStack_9e8 = 0.0;
    if (iVar13 / 0x24 + iVar14 != iVar14) {
      iVar14 = 0;
      do {
        iVar13 = *(int *)(*(int *)(iVar16 + 0xd0) + 0x24);
        iVar15 = *(int *)(iVar13 + 0x10 + iVar14);
        iVar3 = *(int *)(DAT_00dd7f98 + 4);
        iVar4 = *(int *)(iVar13 + 0xc + iVar14);
        pfVar12 = (float *)(iVar3 + iVar15 * 0x24);
        iVar13 = iVar3 + iVar4 * 0x24;
        fStack_974 = *(float *)(iVar3 + iVar4 * 0x24) - *pfVar12;
        fStack_970 = *(float *)(iVar13 + 4) - pfVar12[1];
        fStack_96c = *(float *)(iVar13 + 8) - pfVar12[2];
        local_a58 = (undefined4 *)
                    (fStack_96c * fStack_96c + fStack_974 * fStack_974 + fStack_970 * fStack_970);
        fVar22 = (float10)FUN_00623ff0();
        local_a58 = (undefined4 *)(float)fVar22;
        if ((float)puStack_a28[iVar4] <= (float)local_a58 + (float)puStack_a28[iVar15]) {
          if ((float)local_a58 + (float)puStack_a28[iVar4] < (float)puStack_a28[iVar15]) {
            puStack_a28[iVar15] = (float)local_a58 + (float)puStack_a28[iVar4];
            iVar16 = DAT_00dd7f94;
          }
        }
        else {
          puStack_a28[iVar4] = (float)local_a58 + (float)puStack_a28[iVar15];
          iVar16 = DAT_00dd7f94;
        }
        fStack_9e8 = (float)((int)fStack_9e8 + 1);
        iVar14 = iVar14 + 0x24;
      } while ((uint)fStack_9e8 <
               (uint)((*(int *)(*(int *)(iVar16 + 0xd0) + 0x28) -
                      *(int *)(*(int *)(iVar16 + 0xd0) + 0x24)) / 0x24));
    }
    fStack_a4c = (float)((int)fStack_a4c + -1);
  } while (fStack_a4c != 0.0);
  FUN_00452e40(&uStack_810);
  piVar8 = aiStack_440;
  for (iVar14 = 0x40; iVar14 != 0; iVar14 = iVar14 + -1) {
    *piVar8 = 0;
    piVar8 = piVar8 + 1;
  }
  piVar8 = aiStack_340;
  for (iVar14 = 0x40; iVar14 != 0; iVar14 = iVar14 + -1) {
    *piVar8 = 0;
    piVar8 = piVar8 + 1;
  }
  piVar8 = aiStack_540;
  for (iVar14 = 0x40; iVar14 != 0; iVar14 = iVar14 + -1) {
    *piVar8 = 0;
    piVar8 = piVar8 + 1;
  }
  piVar8 = aiStack_700;
  for (iVar14 = 0x40; iVar14 != 0; iVar14 = iVar14 + -1) {
    *piVar8 = 0;
    piVar8 = piVar8 + 1;
  }
  if (0x40 < DAT_00a6f1f4) {
    DAT_00a6f1f4 = 0x40;
  }
  if (0x40 < DAT_00a6f1f8) {
    DAT_00a6f1f8 = 0x40;
  }
  if (0x40 < DAT_00a6f1fc) {
    DAT_00a6f1fc = 0x40;
  }
  if (0x40 < DAT_00a6f200) {
    DAT_00a6f200 = 0x40;
  }
  iVar14 = 0;
  if (0 < DAT_00a6f1f4) {
    do {
      FUN_00453000();
      FUN_00453220();
      iVar16 = FUN_0043d1e0(&uStack_810);
      aiStack_700[iVar14] = iVar16;
      iVar14 = iVar14 + 1;
    } while (iVar14 < DAT_00a6f1f4);
  }
  iVar14 = 0;
  if (0 < DAT_00a6f1f8) {
    do {
      FUN_00453000();
      FUN_00453220();
      iVar16 = FUN_0043c680();
      aiStack_540[iVar14] = iVar16;
      if ((aiStack_700[iVar14] == 0) && (DAT_008619a4 != 0)) {
        uVar9 = FUN_00452f30();
        FUN_00455e60("Warning: Unable to find map snow tree mesh %s",uVar9);
      }
      iVar14 = iVar14 + 1;
    } while (iVar14 < DAT_00a6f1f8);
  }
  iVar14 = 0;
  if (0 < DAT_00a6f1fc) {
    do {
      FUN_00453000();
      FUN_00453220();
      iVar16 = FUN_0043c680();
      aiStack_340[iVar14] = iVar16;
      if ((aiStack_700[iVar14] == 0) && (DAT_008619a4 != 0)) {
        uVar9 = FUN_00452f30();
        FUN_00455e60("Warning: Unable to find map steppe tree mesh %s",uVar9);
      }
      iVar14 = iVar14 + 1;
    } while (iVar14 < DAT_00a6f1fc);
  }
  cVar26 = (char)piVar10;
  cVar25 = (char)unaff_EDI;
  iVar14 = 0;
  if (0 < DAT_00a6f200) {
    do {
      FUN_00453000();
      FUN_00453220();
      iVar16 = FUN_0043c680();
      aiStack_440[iVar14] = iVar16;
      if ((aiStack_700[iVar14] == 0) && (DAT_008619a4 != 0)) {
        uVar9 = FUN_00452f30();
        FUN_00455e60("Warning: Unable to find map desert tree mesh %s",uVar9);
      }
      cVar26 = (char)piVar10;
      cVar25 = (char)unaff_EDI;
      iVar14 = iVar14 + 1;
    } while (iVar14 < DAT_00a6f200);
  }
  _DAT_00dd7f8c = _DAT_00dd7f84 - _DAT_00dd7f7c;
  _DAT_00dd7f90 = _DAT_00dd7f88 - _DAT_00dd7f80;
  fStack_97c = (_DAT_00dd7f8c + 5.0) * 0.125;
  fStack_978 = (_DAT_00dd7f90 + 5.0) * 0.125;
  local_a58 = (undefined4 *)(_DAT_00dd7f8c / fStack_97c);
  fStack_9f0 = _DAT_00dd7f8c;
  fStack_9ec = _DAT_00dd7f90;
  fVar22 = (float10)FUN_006256b0((double)(float)local_a58);
  local_a58 = (undefined4 *)(float)fVar22;
  DAT_00dd7f74 = FUN_00624870();
  local_a58 = (undefined4 *)(_DAT_00dd7f90 / fStack_978);
  fVar22 = (float10)FUN_006256b0((double)(float)local_a58);
  local_a58 = (undefined4 *)(float)fVar22;
  DAT_00dd7f78 = FUN_00624870();
  if (8 < DAT_00dd7f74) {
    FUN_00455da0("Map size too big in x axis!",cVar25);
  }
  if (8 < DAT_00dd7f78) {
    FUN_00455da0("Map size too big in x axis!",cVar26);
  }
  iVar13 = 0;
  iVar14 = DAT_00dd7f78;
  iVar16 = DAT_00dd7f74;
  if (0 < DAT_00dd7f78) {
    puVar18 = &DAT_00dd7d74;
    do {
      iVar15 = 0;
      if (0 < iVar16) {
        puVar20 = puVar18;
        do {
          piVar10 = (int *)FUN_0044b400(9);
          iStack_a50 = 0;
          *puVar20 = piVar10;
          (**(code **)(*piVar10 + 0x18))(&iStack_a50,1);
          iVar15 = iVar15 + 1;
          puVar20 = puVar20 + 8;
        } while (iVar15 < DAT_00dd7f74);
        iVar14 = DAT_00dd7f78;
        iVar16 = DAT_00dd7f74;
      }
      iVar13 = iVar13 + 1;
      puVar18 = puVar18 + 1;
    } while (iVar13 < iVar14);
  }
  iStack_a18 = 0;
  if (0 < iVar16) {
    fVar6 = _DAT_00dd7f7c;
    fVar5 = fStack_974;
    do {
      iStack_a50 = iStack_a18 + 1;
      local_9b8 = 0.0;
      fStack_954 = (float)iStack_a18 * fVar5 + fVar6;
      fStack_9f4 = (float)iStack_a50 * fVar5 + fVar6;
      if (0 < iVar14) {
        local_920 = fStack_9f4 + fStack_954;
        fStack_9e8 = local_920 * 0.5;
        do {
          fVar5 = local_9b8;
          fVar6 = (float)(int)local_9b8;
          local_9b8 = (float)((int)local_9b8 + 1);
          local_950 = _DAT_00dd7f80 + fStack_970 * fVar6;
          fStack_9f0 = fStack_970 * (float)(int)local_9b8 + _DAT_00dd7f80;
          iVar14 = FUN_00624936(0x378);
          if (iVar14 == 0) {
            local_9b4 = (undefined4 *)0x0;
          }
          else {
            local_9b4 = (undefined4 *)FUN_0041c030();
          }
          local_91c = fStack_9f0 + local_950;
          iStack_9e0 = (int)fVar5 + iStack_a18 * 8;
          fStack_9ec = 0.0;
          fStack_9e4 = local_91c * 0.5;
          do {
            fStack_a00 = fStack_9ec;
            if (fStack_9ec == 1.4013e-44) {
              fStack_a00 = 2.94273e-44;
            }
            else if (fStack_9ec == 1.54143e-44) {
              fStack_a00 = 3.08286e-44;
            }
            else if (fStack_9ec == 1.68156e-44) {
              fStack_a00 = 3.22299e-44;
            }
            uStack_94c = (uint)(&DAT_0085f3a8)[(int)fStack_9ec * 2];
            iVar14 = FUN_00624936(0x378);
            if (iVar14 == 0) {
              puStack_a1c = (undefined4 *)0x0;
            }
            else {
              puStack_a1c = (undefined4 *)FUN_0041c030();
            }
            iVar14 = (&DAT_00dd7d74)[iStack_9e0];
            uStack_810 = 0;
            if (iVar14 != 0) {
              *(float *)(iVar14 + 0x88) = fStack_9e8;
              *(float *)(iVar14 + 0x8c) = fStack_9e4;
              *(undefined4 *)(iVar14 + 0x90) = 0;
              *(undefined4 *)(iVar14 + 0x94) = uStack_80c;
            }
            iVar16 = *(int *)(*(int *)(DAT_00dd7f94 + 0xd0) + 8) -
                     *(int *)(*(int *)(DAT_00dd7f94 + 0xd0) + 4);
            iVar14 = iVar16 >> 0x1f;
            uVar19 = 0;
            if (iVar16 / 0x24 + iVar14 != iVar14) {
              do {
                *(undefined4 *)(iStack_9cc + uVar19 * 4) = 0xffffffff;
                uVar19 = uVar19 + 1;
              } while (uVar19 < (uint)((*(int *)(*(int *)(DAT_00dd7f94 + 0xd0) + 8) -
                                       *(int *)(*(int *)(DAT_00dd7f94 + 0xd0) + 4)) / 0x24));
            }
            iVar16 = *(int *)(*(int *)(DAT_00dd7f94 + 0xd0) + 0x18) -
                     *(int *)(*(int *)(DAT_00dd7f94 + 0xd0) + 0x14);
            iVar14 = iVar16 >> 0x1f;
            uStack_9fc = 0;
            if (iVar16 / 0x88 + iVar14 != iVar14) {
              uVar19 = DAT_0085f3a0;
              iVar14 = DAT_00dd7f94;
              do {
                piVar10 = (int *)(uStack_9fc * 0x88 + *(int *)(*(int *)(iVar14 + 0xd0) + 0x14));
                iVar16 = piVar10[1];
                pfVar12 = (float *)(*(int *)(*(int *)(iVar14 + 0xd0) + 4) + iVar16 * 0x24);
                piStack_a24 = piVar10;
                if (fStack_954 <= *pfVar12) {
                  if (*pfVar12 < fStack_9f4) {
                    if (local_950 <= pfVar12[1]) {
                      if (pfVar12[1] < fStack_9f0) {
                        iVar13 = *piVar10;
                        iVar15 = 0;
                        piVar8 = piVar10;
                        if (0 < iVar13) {
                          do {
                            (&uStack_980)[iVar15] = *(uint *)(uStack_a04 + piVar8[1] * 4);
                            iVar15 = iVar15 + 1;
                            piVar8 = piVar8 + 1;
                          } while (iVar15 < iVar13);
                          iVar14 = DAT_00dd7f94;
                        }
                        if (fStack_a00 == 0.0) {
                          if (piVar10[9] != 0) {
                            bVar21 = piVar10[9] == 0xf;
LAB_005d22cf:
                            if (!bVar21) goto LAB_005d32b2;
                          }
LAB_005d22d9:
                          fStack_a38 = 0.0;
                          if (0 < iVar13) {
                            piStack_a44 = piVar10 + 1;
                            do {
                              piVar8 = piStack_a44;
                              iVar16 = *piStack_a44;
                              if (*(int *)(iStack_9cc + iVar16 * 4) == -1) {
                                iVar13 = *(int *)(*(int *)(iVar14 + 0xd0) + 4);
                                iStack_928 = iVar16 * 0x24;
                                fStack_a14 = *(float *)(iVar13 + iStack_928);
                                iVar13 = iVar13 + iStack_928;
                                fStack_a10 = *(float *)(iVar13 + 4);
                                puStack_a0c = *(uint **)(iVar13 + 8);
                                uStack_a08 = *(undefined4 *)(iVar13 + 0xc);
                                iStack_928 = *(int *)(*(int *)(iVar14 + 0xd0) + 4) + 0x10 +
                                             iStack_928;
                                if (fStack_a00 == 3.22299e-44) {
                                  uVar19 = *(uint *)(uStack_a04 + iVar16 * 4);
                                  if (((uStack_988 & uVar19) == 0) || ((uStack_958 & uVar19) == 0))
                                  {
                                    FUN_0057dbe0(iVar16,uStack_9fc,aiStack_23c + 1,&iStack_984);
                                    iVar14 = 0;
                                    if (0 < iStack_984) {
                                      piVar10 = aiStack_23c + iStack_984;
                                      iVar16 = iStack_984;
                                      do {
                                        uVar19 = *(uint *)(uStack_a04 + aiStack_23c[iVar14 + 1] * 4)
                                        ;
                                        if (((uStack_988 & uVar19) == 0) ||
                                           ((uStack_958 & uVar19) == 0)) {
                                          iVar16 = iVar16 + -1;
                                          aiStack_23c[iVar14 + 1] = *piVar10;
                                          piVar10 = piVar10 + -1;
                                        }
                                        else {
                                          iVar14 = iVar14 + 1;
                                        }
                                      } while (iVar14 < iVar16);
                                      iStack_984 = iVar16;
                                      if (0 < iVar16) {
                                        iVar14 = 0;
                                        fStack_9dc = 0.0;
                                        fStack_9d8 = 0.0;
                                        puStack_9d4 = (uint *)0x0;
                                        if (0 < iVar16) {
                                          iVar13 = *(int *)(*(int *)(DAT_00dd7f94 + 0xd0) + 4);
                                          do {
                                            fStack_8f8 = fStack_a14 -
                                                         *(float *)(iVar13 + aiStack_23c[iVar14 + 1]
                                                                             * 0x24);
                                            pfVar12 = (float *)(iVar13 + aiStack_23c[iVar14 + 1] *
                                                                         0x24);
                                            fStack_8f4 = fStack_a10 - pfVar12[1];
                                            local_8f0 = (float)puStack_a0c - pfVar12[2];
                                            fVar24 = FUN_0040f340(&fStack_8f8);
                                            puVar17 = puStack_a0c;
                                            fVar6 = fStack_a14;
                                            fVar5 = fStack_a10;
                                            if (0.25 < fVar24) {
                                              fStack_8d8 = fStack_8f8 * 0.25;
                                              fStack_8d4 = fStack_8f4 * 0.25;
                                              fStack_8d0 = local_8f0 * 0.25;
                                              fStack_8a8 = fStack_8f8 * 0.25 + *pfVar12;
                                              fStack_8a4 = fStack_8f4 * 0.25 + pfVar12[1];
                                              puStack_8a0 = (uint *)(local_8f0 * 0.25 + pfVar12[2]);
                                              puVar17 = puStack_8a0;
                                              fVar6 = fStack_8a8;
                                              fVar5 = fStack_8a4;
                                            }
                                            fStack_9d8 = fVar5 + fStack_9d8;
                                            fStack_9dc = fVar6 + fStack_9dc;
                                            puStack_9d4 = (uint *)((float)puVar17 +
                                                                  (float)puStack_9d4);
                                            iVar14 = iVar14 + 1;
                                          } while (iVar14 < iVar16);
                                        }
                                        fStack_a54 = 1.0 / (float)iStack_984;
                                        fStack_a14 = fStack_a54 * fStack_9dc;
                                        fStack_a10 = fStack_9d8 * fStack_a54;
                                        uStack_a08 = uStack_9d0;
                                        puStack_a0c = (uint *)(fStack_a54 * (float)puStack_9d4);
                                        piVar8 = piStack_a44;
                                        fStack_9dc = fStack_a14;
                                        fStack_9d8 = fStack_a10;
                                        puStack_9d4 = puStack_a0c;
                                      }
                                    }
                                    puStack_a0c = (uint *)((float)puStack_a0c + 0.03);
                                  }
                                  else {
                                    puStack_a0c = (uint *)((float)puStack_a0c + 0.01);
                                  }
                                }
                                fStack_828 = fStack_a14 - fStack_9e8;
                                fStack_824 = fStack_a10 - fStack_9e4;
                                fStack_820 = (float)puStack_a0c - 0.0;
                                local_a58 = (undefined4 *)FUN_0041c5c0(&fStack_828);
                                fVar6 = fStack_a00;
                                fStack_a4c = fStack_a14 * 0.1;
                                fStack_a48 = fStack_a10 * 0.1;
                                if (fStack_a00 == 0.0) {
                                  fStack_9a0 = fStack_a14;
                                  fStack_99c = fStack_a10;
                                  fStack_a54 = fStack_a10 * fStack_a10 + fStack_a14 * fStack_a14;
                                  fVar22 = (float10)FUN_00623ff0();
                                  fStack_a54 = (float)fVar22;
                                  if (fStack_a54 <= 0.0) {
                                    fStack_9a0 = 0.0;
                                    fStack_99c = 1.0;
                                  }
                                  else {
                                    fStack_9a0 = fStack_a14 / fStack_a54;
                                    fStack_99c = fStack_99c / fStack_a54;
                                  }
                                  fStack_a48 = fStack_a54 * 0.1;
                                  fVar22 = (float10)FUN_00629b1a();
                                  fStack_a54 = (float)fVar22;
                                  fStack_a4c = _DAT_00a6f1c4 * 0.017453292 + fStack_a54;
                                  if (fStack_a4c < -3.1415927) {
                                    do {
                                      fStack_a4c = fStack_a4c + 6.2831855;
                                    } while (fStack_a4c < -3.1415927);
                                  }
                                  if (3.1415927 < fStack_a4c) {
                                    do {
                                      fStack_a4c = fStack_a4c - 6.2831855;
                                    } while (3.1415927 < fStack_a4c);
                                    fStack_a4c = fStack_a4c * 10.0;
                                  }
                                  else {
                                    fStack_a4c = fStack_a4c * 10.0;
                                  }
                                }
                                else {
                                  if (fStack_a00 == 1.12104e-44) {
                                    uStack_a40 = (double)fStack_924;
                                    fVar22 = (float10)fcos((float10)fStack_924);
                                    fVar23 = (float10)fsin((float10)fStack_924);
                                    *(double *)PTR_DAT_0085e1a4 = (double)fVar22;
                                    *(double *)PTR_DAT_0085e1a0 = (double)fVar23;
                                    piStack_a44 = (int *)(float)*(double *)PTR_DAT_0085e1a0;
                                    fStack_a54 = (float)*(double *)PTR_DAT_0085e1a4 * fStack_a4c -
                                                 (float)piStack_a44 * fStack_a48;
                                    fStack_a48 = fStack_a4c * (float)piStack_a44 +
                                                 (float)*(double *)PTR_DAT_0085e1a4 * fStack_a48;
                                    FUN_004263e0(0x40c00000,0x3f333333,3,0,&fStack_a14,&fStack_878);
                                    fStack_930 = fStack_878 * 0.5;
                                    local_92c = fStack_874 * 0.5;
                                    fStack_a4c = fStack_930 + fStack_a54;
                                    fStack_a48 = local_92c + fStack_a48;
                                    fVar5 = 0.4;
                                  }
                                  else if (fStack_a00 == 3.08286e-44) {
                                    uStack_a40 = (double)fStack_948;
                                    fVar22 = (float10)fcos((float10)fStack_948);
                                    fVar23 = (float10)fsin((float10)fStack_948);
                                    *(double *)PTR_DAT_0085e1a4 = (double)fVar22;
                                    *(double *)PTR_DAT_0085e1a0 = (double)fVar23;
                                    piStack_a44 = (int *)(float)*(double *)PTR_DAT_0085e1a0;
                                    fStack_a54 = (float)*(double *)PTR_DAT_0085e1a4 * fStack_a4c -
                                                 (float)piStack_a44 * fStack_a48;
                                    fStack_a48 = fStack_a4c * (float)piStack_a44 +
                                                 (float)*(double *)PTR_DAT_0085e1a4 * fStack_a48;
                                    FUN_004263e0(0x40c00000,0x3f333333,3,0,&fStack_a14,&fStack_888);
                                    fStack_944 = fStack_888 * 0.7;
                                    fStack_940 = fStack_884 * 0.7;
                                    fStack_a4c = fStack_944 + fStack_a54;
                                    fStack_a48 = fStack_940 + fStack_a48;
                                    fVar5 = 2.3;
                                  }
                                  else if (fStack_a00 == 3.22299e-44) {
                                    uStack_a40 = (double)fStack_948;
                                    fVar22 = (float10)fcos((float10)fStack_948);
                                    fVar23 = (float10)fsin((float10)fStack_948);
                                    *(double *)PTR_DAT_0085e1a4 = (double)fVar22;
                                    *(double *)PTR_DAT_0085e1a0 = (double)fVar23;
                                    piStack_a44 = (int *)(float)*(double *)PTR_DAT_0085e1a0;
                                    fStack_a54 = (float)*(double *)PTR_DAT_0085e1a4 * fStack_a4c -
                                                 (float)piStack_a44 * fStack_a48;
                                    fStack_a48 = fStack_a4c * (float)piStack_a44 +
                                                 (float)*(double *)PTR_DAT_0085e1a4 * fStack_a48;
                                    FUN_004263e0(0x40c00000,0x3f333333,3,0,&fStack_a14,&fStack_868);
                                    fStack_938 = fStack_868 * 0.3;
                                    fStack_934 = fStack_864 * 0.3;
                                    fStack_a4c = fStack_938 + fStack_a54;
                                    fStack_a48 = fStack_934 + fStack_a48;
                                    fVar5 = 5.3;
                                  }
                                  else {
                                    if (fStack_a00 != 2.8026e-45) goto LAB_005d2c33;
                                    fVar5 = 0.6;
                                  }
                                  fStack_a4c = fStack_a4c * fVar5;
                                  fStack_a48 = fVar5 * fStack_a48;
                                }
LAB_005d2c33:
                                piStack_a44 = (int *)(*(float *)(*(int *)(*(int *)(DAT_00dd7f94 +
                                                                                  0xd0) + 4) + 0x20
                                                                + *piVar8 * 0x24) * 1.3 + 0.1);
                                if (1.0 < (float)piStack_a44) {
                                  piStack_a44 = (int *)0x3f800000;
                                }
                                fStack_858 = fStack_a14;
                                fStack_854 = fStack_a10;
                                uStack_850 = 0x45d4d000;
                                FUN_004263e0(0x41100000,0x3f19999a,4,0,&fStack_858,local_9b0);
                                fStack_a54 = local_9b0[0] * 0.5;
                                fStack_838 = fStack_a14;
                                fStack_834 = fStack_a10;
                                uStack_830 = 0x45365000;
                                FUN_004263e0(0x40e00000,0x3f19999a,4,0,&fStack_838,local_9b0);
                                fStack_848 = fStack_a14;
                                fStack_844 = fStack_a10;
                                uStack_840 = 0xc4654000;
                                uStack_a40._0_4_ = (undefined4 *)(local_9b0[0] * 2.1);
                                FUN_004263e0(0x40800000,0x3f19999a,4,0,&fStack_848,local_9b0);
                                iVar14 = DAT_008b8270;
                                fStack_a34 = (float)piStack_a44 * (fStack_a54 + 0.86);
                                fStack_a30 = ((float)(undefined4 *)uStack_a40 + 0.89) *
                                             (float)piStack_a44;
                                uStack_a40._0_4_ = (undefined4 *)(local_9b0[0] * 0.6);
                                fStack_a2c = ((float)(undefined4 *)uStack_a40 + 0.87) *
                                             (float)piStack_a44;
                                if (DAT_008b8270 == 0) {
                                  iVar16 = *(int *)(*(int *)(DAT_00dd7f94 + 0xd0) + 4);
                                  pfVar12 = (float *)(iVar16 + 0x20 + *piVar8 * 0x24);
                                  fStack_8c8 = *(float *)(iVar16 + 0x20 + *piVar8 * 0x24) *
                                               local_8e8;
                                  fStack_8c4 = local_8e4 * *pfVar12;
                                  fStack_8c0 = fStack_8e0 * *pfVar12;
                                  fStack_8b8 = fStack_8c8 * 1.1;
                                  fStack_8b4 = fStack_8c4 * 1.1;
                                  fStack_8b0 = fStack_8c0 * 1.1;
                                  fStack_898 = fStack_8b8 + local_918;
                                  fStack_894 = local_914 + fStack_8b4;
                                  fStack_890 = fStack_910 + fStack_8b0;
                                  fStack_a34 = fStack_a34 * fStack_898;
                                  fStack_a30 = fStack_894 * fStack_a30;
                                  fStack_a2c = fStack_890 * fStack_a2c;
                                }
                                puVar18 = (undefined4 *)0x3f800000;
                                puStack_a28 = (undefined4 *)0x3f800000;
                                if (fStack_9ec == 0.0) {
                                  fVar22 = (float10)FUN_00623ff0();
                                  if (iVar14 != 0) {
                                    piStack_a44 = (int *)(float)fVar22;
                                    if (5.0 <= (float)piStack_a44) {
                                      piStack_a44 = (int *)0x40a00000;
                                    }
                                    uStack_a40._0_4_ =
                                         (undefined4 *)((6.0 - (float)piStack_a44) / 6.0);
                                    fStack_a34 = (float)(undefined4 *)uStack_a40 * fStack_a34;
                                    fStack_a30 = fStack_a30 * (float)(undefined4 *)uStack_a40;
                                    fStack_a2c = (float)(undefined4 *)uStack_a40 * fStack_a2c;
                                    goto LAB_005d31b9;
                                  }
                                  piStack_a44 = (int *)(float)fVar22;
                                  if (5.0 <= (float)piStack_a44) {
                                    piStack_a44 = (int *)0x40a00000;
                                  }
                                  uStack_a40._0_4_ =
                                       (undefined4 *)((8.0 - (float)piStack_a44) * 0.125);
                                  fStack_a34 = (float)(undefined4 *)uStack_a40 * fStack_a34;
                                  fStack_a30 = fStack_a30 * (float)(undefined4 *)uStack_a40;
                                  fStack_a2c = (float)(undefined4 *)uStack_a40 * fStack_a2c;
LAB_005d31bd:
                                  fVar22 = (float10)FUN_00623ff0();
                                  fStack_a34 = (float)fVar22;
                                  uStack_a40._0_4_ = (undefined4 *)fStack_a34;
                                  fVar22 = (float10)FUN_00623ff0();
                                  fStack_a30 = (float)fVar22;
                                  uStack_a40._0_4_ = (undefined4 *)fStack_a30;
                                  fVar22 = (float10)FUN_00623ff0();
                                  fStack_a2c = (float)fVar22;
                                }
                                else {
                                  if (fVar6 == 1.12104e-44) {
                                    if (((&uStack_980)[(int)fStack_a38] & uStack_9f8) == 0) {
                                      puStack_a28 = (undefined4 *)0x0;
                                    }
                                    fStack_a34 = fStack_a34 * 0.7;
                                    fStack_a30 = fStack_a30 * 0.7;
                                    fStack_a2c = fStack_a2c * 0.7;
                                  }
                                  else if (fVar6 == 2.94273e-44) {
                                    pfVar12 = (float *)(iStack_a20 + *piVar8 * 4);
                                    if (0.01 < *(float *)(iStack_a20 + *piVar8 * 4)) {
                                      fStack_a34 = fStack_a34 * 0.85;
                                      fStack_a30 = fStack_a30 * 0.85;
                                      fStack_a2c = fStack_a2c * 0.85;
                                    }
                                    uStack_a40._0_4_ = (undefined4 *)(1.0 - *pfVar12 / 1.5);
                                    if ((float)(undefined4 *)uStack_a40 <= 0.0) {
                                      puStack_a28 = (undefined4 *)0x0;
                                    }
                                    else {
                                      puStack_a28 = (undefined4 *)uStack_a40;
                                    }
                                    if ((piStack_a24[9] == 0) &&
                                       (puVar18 = (undefined4 *)0x0, 0.01 < *pfVar12)) {
LAB_005d30a9:
                                      puStack_a28 = puVar18;
                                    }
                                  }
                                  else if (fVar6 == 3.08286e-44) {
                                    if (*(float *)(*piVar8 * 4 + iStack_a20) <= 0.01) {
                                      if ((*(uint *)(*piVar8 * 4 + uStack_a04) & uStack_9f8) == 0)
                                      goto LAB_005d30a9;
                                      puStack_a28 = (undefined4 *)0x0;
                                    }
                                    else {
                                      puStack_a28 = (undefined4 *)0x0;
                                    }
                                  }
                                  else if (fVar6 == 3.22299e-44) {
                                    if (*(float *)(*piVar8 * 4 + iStack_a20) <= 0.01) {
                                      if ((*(uint *)(*piVar8 * 4 + uStack_a04) & uStack_9f8) == 0)
                                      goto LAB_005d30a9;
                                      puStack_a28 = (undefined4 *)0x0;
                                    }
                                    else {
                                      puStack_a28 = (undefined4 *)0x0;
                                    }
                                  }
                                  else {
                                    if ((uStack_94c & (&uStack_980)[(int)fStack_a38]) == 0) {
                                      puStack_a28 = (undefined4 *)0x0;
                                    }
                                    if (fVar6 == 5.60519e-45) {
                                      fStack_a34 = 0.9;
                                      fStack_a30 = 0.9;
                                      fStack_a2c = 0.9;
                                    }
                                    else if ((uStack_9f8 & (&uStack_980)[(int)fStack_a38]) != 0) {
                                      fStack_a34 = fStack_a34 * 0.65;
                                      fStack_a30 = fStack_a30 * 0.85;
                                      fStack_a2c = fStack_a2c * 0.7;
                                    }
                                  }
LAB_005d31b9:
                                  if (iVar14 == 0) goto LAB_005d31bd;
                                }
                                uStack_a40 = (double)((ulonglong)uStack_a40._4_4_ << 0x20);
                                fStack_a54 = (float)FUN_0041ea90(&fStack_a34);
                                uVar9 = FUN_0041c680(local_a58,&fStack_a4c,&fStack_a54,iStack_928,
                                                     &uStack_a40);
                                *(undefined4 *)(iStack_9cc + *piVar8 * 4) = uVar9;
                                piVar10 = piStack_a24;
                                iVar14 = DAT_00dd7f94;
                              }
                              fStack_a38 = (float)((int)fStack_a38 + 1);
                              piStack_a44 = piVar8 + 1;
                            } while ((int)fStack_a38 < *piVar10);
                          }
                          FUN_0041bca0();
                          uVar19 = DAT_0085f3a0;
                          iVar14 = DAT_00dd7f94;
                        }
                        else {
                          if (fStack_a00 == 1.12104e-44) {
                            iVar16 = piVar10[9];
                            if ((iVar16 != 8) && (iVar16 != 7)) {
                              uVar11 = uStack_9f8;
                              if (iVar16 != 0) goto LAB_005d32b2;
joined_r0x005d2414:
                              if (((uStack_980 & uVar11) == 0) && (((uint)fStack_97c & uVar11) == 0)
                                 ) {
                                if (((uint)fStack_978 & uVar11) == 0) goto LAB_005d32b2;
                              }
                            }
                            goto LAB_005d22d9;
                          }
                          if (fStack_a00 == 2.94273e-44) {
                            iVar15 = piVar10[9];
                            if (0 < iVar15) {
                              if (iVar15 != 8) {
                                if (iVar15 != 0xf) {
                                  if (iVar15 != 7) {
                                    if (iVar15 != 1) {
                                      if ((1.51 <= *(float *)(iStack_a20 + iVar16 * 4)) &&
                                         (1.51 <= *(float *)(iStack_a20 + piVar10[2] * 4))) {
                                        bVar21 = *(float *)(iStack_a20 + piVar10[3] * 4) < 1.51;
                                        goto LAB_005d22cf;
                                      }
                                      goto LAB_005d22d9;
                                    }
                                  }
                                }
                              }
                            }
                          }
                          else if ((fStack_a00 == 3.08286e-44) || (fStack_a00 == 3.22299e-44)) {
                            if ((piVar10[9] == 0) &&
                               (((*(float *)(iStack_a20 + iVar16 * 4) < 0.01 ||
                                 (*(float *)(iStack_a20 + piVar10[2] * 4) < 0.01)) ||
                                (*(float *)(iStack_a20 + piVar10[3] * 4) < 0.01))))
                            goto LAB_005d22d9;
                          }
                          else if (fStack_a00 != 9.80909e-45) {
                            if (fStack_a00 != 2.10195e-44) {
                              iVar16 = piVar10[9];
                              if (fStack_a00 == 1.26117e-44) {
                                uVar11 = uStack_93c;
                                if (iVar16 != 8) {
joined_r0x005d2524:
                                  if (iVar16 != 0) goto joined_r0x005d2414;
                                }
                              }
                              else if (iVar16 != 8) {
                                uVar11 = uStack_94c;
                                if (iVar16 != 7) goto joined_r0x005d2524;
                              }
                            }
                          }
                        }
LAB_005d32b2:
                        if (fStack_9ec == 0.0) {
                          iVar16 = piStack_a24[9];
                          if (iVar16 == 0xb) {
LAB_005d32df:
                            if (iVar16 == 0xc) goto LAB_005d32e4;
                            if (iVar16 == 10) {
                              if (DAT_00a6f1fc < 2) {
                                iVar16 = aiStack_340[2];
                              }
                              else {
                                uVar19 = uVar19 * 0x343fd + 0x269ec3;
                                iVar16 = aiStack_340
                                         [(int)((longlong)(ulonglong)(uVar19 >> 0x10 & 0x7fff) %
                                               (longlong)DAT_00a6f1fc) + 2];
                                DAT_0085f3a0 = uVar19;
                              }
                            }
                            else if (iVar16 == 0xd) {
                              if (DAT_00a6f200 < 2) {
                                iVar16 = aiStack_440[2];
                              }
                              else {
                                uVar19 = uVar19 * 0x343fd + 0x269ec3;
                                iVar16 = aiStack_440
                                         [(int)((longlong)(ulonglong)(uVar19 >> 0x10 & 0x7fff) %
                                               (longlong)DAT_00a6f200) + 2];
                                DAT_0085f3a0 = uVar19;
                              }
                            }
                            else {
                              if (DAT_00a6f1f4 < 2) {
                                iVar16 = 0;
                              }
                              else {
                                uVar19 = uVar19 * 0x343fd + 0x269ec3;
                                iVar16 = (int)((longlong)(ulonglong)(uVar19 >> 0x10 & 0x7fff) %
                                              (longlong)DAT_00a6f1f4);
                                DAT_0085f3a0 = uVar19;
                              }
                              iVar16 = aiStack_700[iVar16 + 2];
                            }
                          }
                          else {
                            if (iVar16 != 0xc) {
                              if (iVar16 != 10) {
                                if (iVar16 != 0xd) goto LAB_005d3801;
                              }
                              goto LAB_005d32df;
                            }
LAB_005d32e4:
                            if (DAT_00a6f1f8 < 2) {
                              iVar16 = aiStack_540[2];
                            }
                            else {
                              uVar19 = uVar19 * 0x343fd + 0x269ec3;
                              iVar16 = aiStack_540
                                       [(int)((longlong)(ulonglong)(uVar19 >> 0x10 & 0x7fff) %
                                             (longlong)DAT_00a6f1f8) + 2];
                              DAT_0085f3a0 = uVar19;
                            }
                          }
                          if (iVar16 == 0) {
                            iVar16 = aiStack_700[2];
                            if (aiStack_700[2] == 0) goto LAB_005d3801;
                          }
                          uStack_908 = 0;
                          uStack_904 = 0;
                          iStack_900 = 0;
                          puVar18 = (undefined4 *)FUN_00414630(auStack_568);
                          puVar20 = auStack_738;
                          for (iVar14 = 0xc; iVar14 != 0; iVar14 = iVar14 + -1) {
                            *puVar20 = *puVar18;
                            puVar18 = puVar18 + 1;
                            puVar20 = puVar20 + 1;
                          }
                          aiStack_700[0] = iStack_900;
                          DAT_0085f3a0 = uVar19 * 0x343fd + 0x269ec3;
                          uStack_708 = uStack_908;
                          aiStack_700[1] = uStack_8fc;
                          uStack_704 = uStack_904;
                          puVar18 = auStack_738;
                          puVar20 = auStack_778;
                          for (iVar14 = 0x10; iVar14 != 0; iVar14 = iVar14 + -1) {
                            *puVar20 = *puVar18;
                            puVar18 = puVar18 + 1;
                            puVar20 = puVar20 + 1;
                          }
                          local_a58 = (undefined4 *)
                                      (((float)((DAT_0085f3a0 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0)
                                      * 6.2831855);
                          FUN_00423f10(auStack_778,(float *)&local_a58);
                          uVar19 = DAT_0085f3a0 * 0x343fd + 0x269ec3;
                          pfVar12 = (float *)(*(int *)(*(int *)(DAT_00dd7f94 + 0xd0) + 4) +
                                             piStack_a24[1] * 0x24);
                          fVar6 = (float)((uVar19 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0 + 0.2;
                          uVar19 = uVar19 * 0x343fd + 0x269ec3;
                          DAT_0085f3a0 = uVar19 * 0x343fd + 0x269ec3;
                          pfVar1 = (float *)(*(int *)(*(int *)(DAT_00dd7f94 + 0xd0) + 4) +
                                            piStack_a24[2] * 0x24);
                          fVar5 = (float)((uVar19 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0 + 0.2;
                          pfVar2 = (float *)(*(int *)(*(int *)(DAT_00dd7f94 + 0xd0) + 4) +
                                            piStack_a24[3] * 0x24);
                          fStack_a38 = (float)((DAT_0085f3a0 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0 +
                                       0.2;
                          fStack_998 = fStack_a38 * *pfVar2;
                          fStack_994 = pfVar2[1] * fStack_a38;
                          fStack_990 = pfVar2[2] * fStack_a38;
                          piStack_a24 = (int *)(fStack_a38 + fVar5 + fVar6 + 0.0);
                          local_a58 = (undefined4 *)(1.0 / (float)piStack_a24);
                          fStack_9c8 = (float)local_a58 *
                                       (fStack_998 + fVar5 * *pfVar1 + fVar6 * *pfVar12 + 0.0);
                          fStack_9c4 = (fStack_994 + pfVar1[1] * fVar5 + pfVar12[1] * fVar6 + 0.0) *
                                       (float)local_a58;
                          fStack_9c0 = (float)local_a58 *
                                       (fStack_990 + pfVar1[2] * fVar5 + pfVar12[2] * fVar6 + 0.0);
                          fStack_96c = fStack_9c8 - fStack_9e8;
                          fStack_968 = fStack_9c4 - fStack_9e4;
                          uStack_73c = uStack_960;
                          local_964 = fStack_9c0 - 0.0;
                          fStack_748 = fStack_96c;
                          fStack_744 = fStack_968;
                          fStack_740 = local_964;
                          FUN_0045dce0(iVar16,auStack_778,0xffffffff,0xffffffff,0);
                          uVar19 = DAT_0085f3a0;
                          iVar14 = DAT_00dd7f94;
                        }
                      }
                    }
                  }
                }
LAB_005d3801:
                uStack_9fc = uStack_9fc + 1;
              } while (uStack_9fc <
                       (uint)((*(int *)(*(int *)(iVar14 + 0xd0) + 0x18) -
                              *(int *)(*(int *)(iVar14 + 0xd0) + 0x14)) / 0x88));
            }
            puVar18 = puStack_a1c;
            iVar14 = (int)(puStack_a1c[0x78] - puStack_a1c[0x77]) >> 0x1f;
            if ((int)(puStack_a1c[0x78] - puStack_a1c[0x77]) / 6 + iVar14 == iVar14) {
              if (puStack_a1c != (undefined4 *)0x0) {
                (**(code **)*puStack_a1c)(1);
              }
            }
            else {
              uVar9 = FUN_0057cfd0(fStack_a00);
              puVar18[0x4d] = uVar9;
              FUN_00421ba0();
              puVar20 = puStack_a1c;
              iVar14 = (int)fStack_9ec + -6;
              if (puVar18[0x4d] != 0) {
                puVar17 = (uint *)(puVar18[0x4d] + 0xa4);
                *puVar17 = *puVar17 & 0xf0ffffff;
                if (iVar14 < 0) {
                  iVar14 = (int)fStack_9ec + 10;
                }
                *(uint *)(puVar18[0x4d] + 0xa4) = *(uint *)(puVar18[0x4d] + 0xa4) | iVar14 << 0x18;
                *(undefined1 *)((int)puVar18 + 0x375) = 0;
              }
              puStack_a1c[0x96] = 0x17fff;
              FUN_0041f2d0();
              piVar10 = (int *)(&DAT_00dd7d74)[iStack_9e0];
              iVar14 = piVar10[0x42];
              local_a58 = puVar20;
              if (iVar14 == 0) {
                uVar19 = 0;
              }
              else {
                uVar19 = piVar10[0x44] - iVar14 >> 2;
              }
              pfVar12 = (float *)piVar10[0x43];
              if ((uint)((int)pfVar12 - iVar14 >> 2) < uVar19) {
                *pfVar12 = (float)puVar20;
                piVar10[0x43] = (int)(pfVar12 + 1);
              }
              else {
                FUN_00438900();
              }
              (**(code **)(*piVar10 + 0x10))();
              if (fStack_a00 == 0.0) {
                uVar19 = 0;
                if (DAT_00dd7fa0 != (float *)0x0) {
                  uVar19 = DAT_00dd7fa8 - (int)DAT_00dd7fa0 >> 2;
                }
                if ((uint)((int)DAT_00dd7fa4 - (int)DAT_00dd7fa0 >> 2) < uVar19) {
                  *DAT_00dd7fa4 = (float)puVar20;
                  DAT_00dd7fa4 = DAT_00dd7fa4 + 1;
                }
                else {
                  FUN_00438900();
                }
              }
              else if (fStack_a00 == 1.12104e-44) {
                if (DAT_00dd7fb0 == (float *)0x0) {
                  uVar19 = 0;
                }
                else {
                  uVar19 = DAT_00dd7fb8 - (int)DAT_00dd7fb0 >> 2;
                }
                if ((uint)((int)DAT_00dd7fb4 - (int)DAT_00dd7fb0 >> 2) < uVar19) {
                  *DAT_00dd7fb4 = (float)puVar20;
                  DAT_00dd7fb4 = DAT_00dd7fb4 + 1;
                }
                else {
                  FUN_00438900();
                }
              }
              else if (fStack_a00 == 3.08286e-44) {
                if (DAT_00dd7fc0 == (float *)0x0) {
                  uVar19 = 0;
                }
                else {
                  uVar19 = DAT_00dd7fc8 - (int)DAT_00dd7fc0 >> 2;
                }
                if ((uint)((int)DAT_00dd7fc4 - (int)DAT_00dd7fc0 >> 2) < uVar19) {
                  *DAT_00dd7fc4 = (float)puVar20;
                  DAT_00dd7fc4 = DAT_00dd7fc4 + 1;
                }
                else {
                  FUN_00438900();
                }
              }
              else if (fStack_a00 == 3.22299e-44) {
                if (DAT_00dd7fd0 == (float *)0x0) {
                  uVar19 = 0;
                }
                else {
                  uVar19 = DAT_00dd7fd8 - (int)DAT_00dd7fd0 >> 2;
                }
                if ((uint)((int)DAT_00dd7fd4 - (int)DAT_00dd7fd0 >> 2) < uVar19) {
                  *DAT_00dd7fd4 = (float)puVar20;
                  DAT_00dd7fd4 = DAT_00dd7fd4 + 1;
                }
                else {
                  FUN_00438900();
                }
              }
            }
            puVar18 = local_9b4;
            iVar14 = iStack_9e0;
            fStack_9ec = (float)((int)fStack_9ec + 1);
          } while ((int)fStack_9ec < 0xd);
          iVar16 = (int)(local_9b4[0x78] - local_9b4[0x77]) >> 0x1f;
          if (((int)(local_9b4[0x78] - local_9b4[0x77]) / 6 + iVar16 == iVar16) ||
             ((&DAT_00dd7d74)[iStack_9e0] == 0)) {
            if (local_9b4 != (undefined4 *)0x0) {
              (**(code **)*local_9b4)(1);
            }
          }
          else {
            FUN_00452e60("map_trees");
            uVar9 = FUN_0043d050(auStack_5f8);
            puVar18[0x4d] = uVar9;
            FUN_00452ed0();
            if (puVar18[0x4d] != 0) {
              puVar17 = (uint *)(puVar18[0x4d] + 0xa4);
              *puVar17 = *puVar17 & 0xf0ffffff;
              *(uint *)(puVar18[0x4d] + 0xa4) = *(uint *)(puVar18[0x4d] + 0xa4) | 0x2000000;
              *(undefined1 *)((int)puVar18 + 0x375) = 0;
            }
            puVar18[0x96] = 0x1ffff;
            FUN_0041f2d0();
            piVar10 = (int *)(&DAT_00dd7d74)[iVar14];
            iVar14 = piVar10[0x42];
            local_a58 = puVar18;
            if (iVar14 == 0) {
              uVar19 = 0;
            }
            else {
              uVar19 = piVar10[0x44] - iVar14 >> 2;
            }
            pfVar12 = (float *)piVar10[0x43];
            if ((uint)((int)pfVar12 - iVar14 >> 2) < uVar19) {
              *pfVar12 = (float)puVar18;
              piVar10[0x43] = (int)(pfVar12 + 1);
            }
            else {
              FUN_00438900();
            }
            (**(code **)(*piVar10 + 0x10))();
            iVar14 = *(int *)(iStack_95c + 0x13c);
            if (iVar14 == 0) {
              uVar19 = 0;
            }
            else {
              uVar19 = *(int *)(iStack_95c + 0x144) - iVar14 >> 2;
            }
            pfVar12 = *(float **)(iStack_95c + 0x140);
            if ((uint)((int)pfVar12 - iVar14 >> 2) < uVar19) {
              *pfVar12 = (float)puVar18;
              *(float **)(iStack_95c + 0x140) = pfVar12 + 1;
            }
            else {
              FUN_00438900();
            }
          }
        } while ((int)local_9b8 < DAT_00dd7f78);
        iVar14 = DAT_00dd7f78;
        iVar16 = DAT_00dd7f74;
        fVar5 = fStack_974;
        fVar6 = _DAT_00dd7f7c;
      }
      iStack_a18 = iStack_a50;
    } while (iStack_a50 < iVar16);
  }
  if (iStack_9cc != 0) {
    FUN_00625b52(iStack_9cc);
  }
  if (uStack_a04 != 0) {
    FUN_00625b52(uStack_a04);
  }
  if (iStack_a20 != 0) {
    FUN_00625b52(iStack_a20);
  }
  FUN_00452ed0();
  return;
}

