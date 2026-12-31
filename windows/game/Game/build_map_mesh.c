// Game::build_map_mesh()  Windows 0x5d1420

/* WARNING: Removing unreachable block (ram,0x005d14cc) */
/* WARNING: Removing unreachable block (ram,0x005d145e) */
/* WARNING: Removing unreachable block (ram,0x005d1495) */
/* WARNING: Removing unreachable block (ram,0x005d1503) */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_005d1420(int param_1)

{
  float *pfVar1;
  float *pfVar2;
  float fVar3;
  int iVar4;
  int iVar5;
  longlong lVar6;
  float fVar7;
  int *piVar8;
  undefined4 uVar9;
  float fVar10;
  float *pfVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  uint *puVar16;
  undefined4 *puVar17;
  int *piVar18;
  uint uVar19;
  uint uVar20;
  undefined4 *puVar21;
  bool bVar22;
  float10 fVar23;
  float10 fVar24;
  undefined4 *puStack_a60;
  float fStack_a5c;
  float local_a58;
  float fStack_a54;
  float fStack_a50;
  int *piStack_a4c;
  undefined8 uStack_a48;
  float fStack_a40;
  float fStack_a3c;
  float fStack_a38;
  float fStack_a34;
  float fStack_a30;
  int *piStack_a2c;
  undefined4 *puStack_a28;
  undefined4 *puStack_a24;
  float fStack_a20;
  float fStack_a1c;
  float fStack_a18;
  float fStack_a14;
  undefined4 uStack_a10;
  uint *puStack_a0c;
  int iStack_a08;
  uint uStack_a04;
  uint uStack_a00;
  float fStack_9fc;
  float fStack_9f8;
  int iStack_9f4;
  float fStack_9f0;
  float fStack_9ec;
  uint uStack_9e8;
  float fStack_9e4;
  float fStack_9e0;
  float fStack_9dc;
  undefined4 uStack_9d8;
  int iStack_9d4;
  float fStack_9d0;
  float fStack_9cc;
  float fStack_9c8;
  int iStack_9c0;
  undefined4 *puStack_9bc;
  float local_9b8;
  float local_9b4;
  float local_9b0;
  float fStack_9a8;
  float fStack_9a4;
  float fStack_9a0;
  float fStack_99c;
  float fStack_998;
  uint uStack_990;
  int iStack_98c;
  uint auStack_988 [3];
  float fStack_97c;
  float fStack_978;
  float fStack_974;
  float fStack_970;
  float fStack_96c;
  undefined4 uStack_968;
  int local_964;
  uint uStack_960;
  float fStack_95c;
  float fStack_958;
  uint uStack_954;
  float local_950;
  float fStack_94c;
  float fStack_948;
  uint uStack_944;
  float fStack_940;
  float fStack_93c;
  float fStack_938;
  float fStack_934;
  int iStack_930;
  float local_92c;
  float fStack_928;
  float fStack_924;
  float local_920;
  float local_91c;
  float local_918;
  undefined4 local_914;
  undefined4 uStack_910;
  undefined4 uStack_90c;
  undefined4 uStack_908;
  undefined4 uStack_904;
  float fStack_900;
  float fStack_8fc;
  float fStack_8f8;
  float local_8f0;
  float local_8ec;
  float local_8e8;
  undefined4 local_8e4;
  float fStack_8e0;
  float fStack_8dc;
  float fStack_8d8;
  float fStack_8d0;
  float fStack_8cc;
  float fStack_8c8;
  float fStack_8c0;
  float fStack_8bc;
  float fStack_8b8;
  float fStack_8b0;
  float fStack_8ac;
  float fStack_8a8;
  float fStack_8a0;
  float fStack_89c;
  float fStack_898;
  float fStack_890;
  float fStack_88c;
  float fStack_880;
  float fStack_87c;
  float fStack_870;
  float fStack_86c;
  float fStack_860;
  float fStack_85c;
  undefined4 uStack_858;
  float fStack_850;
  float fStack_84c;
  undefined4 uStack_848;
  float fStack_840;
  float fStack_83c;
  undefined4 uStack_838;
  float fStack_830;
  float fStack_82c;
  float fStack_828;
  undefined4 uStack_818;
  undefined4 uStack_814;
  undefined4 auStack_780 [12];
  float fStack_750;
  float fStack_74c;
  float fStack_748;
  undefined4 uStack_744;
  undefined4 auStack_740 [12];
  undefined4 uStack_710;
  undefined4 uStack_70c;
  undefined4 uStack_708;
  undefined4 uStack_704;
  int aiStack_700 [112];
  int aiStack_540 [64];
  int aiStack_440 [64];
  int aiStack_340 [63];
  int aiStack_244 [144];
  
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
  iVar13 = *(int *)(param_1 + 0x140cc);
  local_950 = (_DAT_00a6f1c0 * 3.1415927) / 180.0;
  local_92c = (_DAT_00a6f1d0 * 3.1415927) / 180.0;
  local_9b8 = -*(float *)(iVar13 + 0x44);
  local_9b4 = -*(float *)(iVar13 + 0x48);
  local_9b0 = -*(float *)(iVar13 + 0x4c);
  local_964 = param_1;
  FUN_0040f340();
  local_920 = *(float *)(DAT_00dd7f94 + 0x68);
  local_91c = *(float *)(DAT_00dd7f94 + 0x6c);
  iVar13 = *(int *)(DAT_00dd7f94 + 0xd0);
  local_918 = *(float *)(DAT_00dd7f94 + 0x70);
  iVar15 = **(int **)(DAT_00dd7f94 + 0xdc);
  local_914 = *(undefined4 *)(DAT_00dd7f94 + 0x74);
  local_8f0 = *(float *)(iVar15 + 4);
  local_8ec = *(float *)(iVar15 + 8);
  local_8e8 = *(float *)(iVar15 + 0xc);
  local_8e4 = *(undefined4 *)(iVar15 + 0x10);
  iVar12 = *(int *)(iVar13 + 8) - *(int *)(iVar13 + 4);
  iVar15 = iVar12 >> 0x1f;
  uVar19 = 0;
  if (iVar12 / 0x24 + iVar15 != iVar15) {
    iVar15 = 0;
    do {
      iVar12 = *(int *)(iVar13 + 4) + iVar15;
      local_a58 = *(float *)(iVar12 + 0x18) * local_9b0 +
                  *(float *)(iVar12 + 0x10) * local_9b8 +
                  *(float *)(*(int *)(iVar13 + 4) + 0x14 + iVar15) * local_9b4;
      *(float *)(iVar12 + 0x20) = local_a58;
      if (local_a58 < 0.0) {
        *(undefined4 *)(iVar12 + 0x20) = 0;
      }
      if (DAT_008b8270 != 0) {
        *(float *)(iVar12 + 0x20) = *(float *)(iVar12 + 0x20) * *(float *)(iVar12 + 0x20);
      }
      iVar13 = *(int *)(DAT_00dd7f94 + 0xd0);
      uVar19 = uVar19 + 1;
      iVar15 = iVar15 + 0x24;
    } while (uVar19 < (uint)((*(int *)(iVar13 + 8) - *(int *)(iVar13 + 4)) / 0x24));
  }
  iStack_9d4 = FUN_00623e32();
  lVar6 = (ulonglong)
          (uint)((*(int *)(*(int *)(DAT_00dd7f94 + 0xd0) + 8) -
                 *(int *)(*(int *)(DAT_00dd7f94 + 0xd0) + 4)) / 0x24) * 4;
  puStack_a0c = (uint *)FUN_00623e32(-(uint)((int)((ulonglong)lVar6 >> 0x20) != 0) | (uint)lVar6);
  lVar6 = (ulonglong)
          (uint)((*(int *)(*(int *)(DAT_00dd7f94 + 0xd0) + 8) -
                 *(int *)(*(int *)(DAT_00dd7f94 + 0xd0) + 4)) / 0x24) * 4;
  puStack_a28 = (undefined4 *)
                FUN_00623e32(-(uint)((int)((ulonglong)lVar6 >> 0x20) != 0) | (uint)lVar6);
  iVar15 = *(int *)(*(int *)(DAT_00dd7f94 + 0xd0) + 8) - *(int *)(*(int *)(DAT_00dd7f94 + 0xd0) + 4)
  ;
  iVar13 = iVar15 >> 0x1f;
  uVar19 = 0;
  if (iVar15 / 0x24 + iVar13 != iVar13) {
    puVar17 = puStack_a28;
    do {
      *(undefined4 *)((int)puVar17 + ((int)puStack_a0c - (int)puStack_a28)) = 0;
      *puVar17 = 0x447a0000;
      uVar19 = uVar19 + 1;
      puVar17 = puVar17 + 1;
    } while (uVar19 < (uint)((*(int *)(*(int *)(DAT_00dd7f94 + 0xd0) + 8) -
                             *(int *)(*(int *)(DAT_00dd7f94 + 0xd0) + 4)) / 0x24));
  }
  iVar12 = *(int *)(*(int *)(DAT_00dd7f94 + 0xd0) + 0x18) -
           *(int *)(*(int *)(DAT_00dd7f94 + 0xd0) + 0x14);
  iVar13 = iVar12 >> 0x1f;
  uStack_a04 = 0;
  iVar15 = DAT_00dd7f94;
  if (iVar12 / 0x88 + iVar13 != iVar13) {
    fStack_a20 = 0.0;
    do {
      fStack_a40 = 0.0;
      do {
        piVar8 = (int *)(*(int *)(*(int *)(iVar15 + 0xd0) + 0x14) + (int)fStack_a20);
        fVar3 = (float)piVar8[9];
        fVar10 = (float)((uint)fVar3 & 7);
        if (fVar3 == 1.12104e-44) {
          fVar10 = fVar3;
        }
        else if (fVar3 == 1.26117e-44) {
          fVar10 = fVar3;
        }
        else if (fVar3 == 2.10195e-44) {
          fVar10 = 0.0;
        }
        if (fVar10 == fStack_a40) {
          uVar19 = (&DAT_0085f3a8)[(int)fStack_a40 * 2];
          iVar13 = 0;
          piVar18 = piVar8;
          if (0 < *piVar8) {
            do {
              puStack_a0c[piVar18[1]] = puStack_a0c[piVar18[1]] | uVar19;
              iVar13 = iVar13 + 1;
              piVar18 = piVar18 + 1;
            } while (iVar13 < *piVar8);
            iVar15 = DAT_00dd7f94;
          }
        }
        fStack_a40 = (float)((int)fStack_a40 + 1);
      } while ((int)fStack_a40 < 10);
      fStack_a20 = (float)((int)fStack_a20 + 0x88);
      uStack_a04 = uStack_a04 + 1;
    } while (uStack_a04 <
             (uint)((*(int *)(*(int *)(iVar15 + 0xd0) + 0x18) -
                    *(int *)(*(int *)(iVar15 + 0xd0) + 0x14)) / 0x88));
  }
  uVar19 = DAT_0085f3a8;
  fStack_9fc = -100000.0;
  _DAT_00dd7f84 = -100000.0;
  fStack_9f8 = -100000.0;
  uStack_a00 = DAT_0085f3e0 | DAT_0085f3e8;
  _DAT_00dd7f7c = 100000.0;
  _DAT_00dd7f80 = 100000.0;
  _DAT_00dd7f88 = -100000.0;
  iVar13 = *(int *)(iVar15 + 0xd0);
  uStack_990 = DAT_0085f3a8;
  iVar14 = *(int *)(iVar13 + 8) - *(int *)(iVar13 + 4);
  uStack_944 = DAT_0085f3f0;
  iVar12 = iVar14 >> 0x1f;
  uStack_960 = DAT_0085f410 | _DAT_0085f408 | DAT_0085f3f0 | _DAT_0085f400 | _DAT_0085f3d0 |
               DAT_0085f3c8 | DAT_0085f3b0 | DAT_0085f3c0 | DAT_0085f3b8 | DAT_0085f3f8;
  uVar20 = 0;
  if (iVar14 / 0x24 + iVar12 != iVar12) {
    local_a58 = (float)((int)puStack_a28 - (int)puStack_a0c);
    fStack_a20 = 0.0;
    puVar16 = puStack_a0c;
    do {
      pfVar11 = (float *)(*(int *)(iVar13 + 4) + (int)fStack_a20);
      if (*pfVar11 < _DAT_00dd7f7c) {
        _DAT_00dd7f7c = *pfVar11;
      }
      if (_DAT_00dd7f84 < *pfVar11) {
        _DAT_00dd7f84 = *pfVar11;
      }
      if (pfVar11[1] < _DAT_00dd7f80) {
        _DAT_00dd7f80 = pfVar11[1];
      }
      if (_DAT_00dd7f88 < pfVar11[1]) {
        _DAT_00dd7f88 = pfVar11[1];
      }
      if (((uVar19 & *puVar16) != 0) && ((uStack_960 & *puVar16) != 0)) {
        *(undefined4 *)((int)local_a58 + (int)puVar16) = 0;
        iVar15 = DAT_00dd7f94;
      }
      iVar13 = *(int *)(iVar15 + 0xd0);
      fStack_a20 = (float)((int)fStack_a20 + 0x24);
      uVar20 = uVar20 + 1;
      puVar16 = puVar16 + 1;
    } while (uVar20 < (uint)((*(int *)(iVar13 + 8) - *(int *)(iVar13 + 4)) / 0x24));
  }
  piStack_a4c = (int *)0xa;
  do {
    iVar12 = *(int *)(*(int *)(iVar15 + 0xd0) + 0x28) - *(int *)(*(int *)(iVar15 + 0xd0) + 0x24);
    iVar13 = iVar12 >> 0x1f;
    uStack_9e8 = 0;
    if (iVar12 / 0x24 + iVar13 != iVar13) {
      iVar13 = 0;
      do {
        iVar12 = *(int *)(*(int *)(iVar15 + 0xd0) + 0x24);
        iVar14 = *(int *)(iVar12 + 0x10 + iVar13);
        iVar4 = *(int *)(DAT_00dd7f98 + 4);
        iVar5 = *(int *)(iVar12 + 0xc + iVar13);
        pfVar11 = (float *)(iVar4 + iVar14 * 0x24);
        iVar12 = iVar4 + iVar5 * 0x24;
        fStack_974 = *(float *)(iVar4 + iVar5 * 0x24) - *pfVar11;
        fStack_970 = *(float *)(iVar12 + 4) - pfVar11[1];
        fStack_96c = *(float *)(iVar12 + 8) - pfVar11[2];
        local_a58 = fStack_96c * fStack_96c + fStack_974 * fStack_974 + fStack_970 * fStack_970;
        fVar23 = (float10)FUN_00623ff0();
        local_a58 = (float)fVar23;
        if ((float)puStack_a28[iVar5] <= local_a58 + (float)puStack_a28[iVar14]) {
          if (local_a58 + (float)puStack_a28[iVar5] < (float)puStack_a28[iVar14]) {
            puStack_a28[iVar14] = local_a58 + (float)puStack_a28[iVar5];
            iVar15 = DAT_00dd7f94;
          }
        }
        else {
          puStack_a28[iVar5] = local_a58 + (float)puStack_a28[iVar14];
          iVar15 = DAT_00dd7f94;
        }
        uStack_9e8 = uStack_9e8 + 1;
        iVar13 = iVar13 + 0x24;
      } while (uStack_9e8 <
               (uint)((*(int *)(*(int *)(iVar15 + 0xd0) + 0x28) -
                      *(int *)(*(int *)(iVar15 + 0xd0) + 0x24)) / 0x24));
    }
    piStack_a4c = (int *)((int)piStack_a4c + -1);
  } while (piStack_a4c != (int *)0x0);
  FUN_00452e40();
  piVar8 = aiStack_440;
  for (iVar13 = 0x40; iVar13 != 0; iVar13 = iVar13 + -1) {
    *piVar8 = 0;
    piVar8 = piVar8 + 1;
  }
  piVar8 = aiStack_340;
  for (iVar13 = 0x40; iVar13 != 0; iVar13 = iVar13 + -1) {
    *piVar8 = 0;
    piVar8 = piVar8 + 1;
  }
  piVar8 = aiStack_540;
  for (iVar13 = 0x40; iVar13 != 0; iVar13 = iVar13 + -1) {
    *piVar8 = 0;
    piVar8 = piVar8 + 1;
  }
  piVar8 = aiStack_700;
  for (iVar13 = 0x40; iVar13 != 0; iVar13 = iVar13 + -1) {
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
  iVar13 = 0;
  if (0 < DAT_00a6f1f4) {
    do {
      FUN_00453000();
      FUN_00453220();
      iVar15 = FUN_0043d1e0();
      aiStack_700[iVar13] = iVar15;
      iVar13 = iVar13 + 1;
    } while (iVar13 < DAT_00a6f1f4);
  }
  iVar13 = 0;
  if (0 < DAT_00a6f1f8) {
    do {
      FUN_00453000();
      FUN_00453220();
      iVar15 = FUN_0043c680();
      aiStack_540[iVar13] = iVar15;
      if ((aiStack_700[iVar13] == 0) && (DAT_008619a4 != 0)) {
        uVar9 = FUN_00452f30();
        FUN_00455e60("Warning: Unable to find map snow tree mesh %s",uVar9);
      }
      iVar13 = iVar13 + 1;
    } while (iVar13 < DAT_00a6f1f8);
  }
  iVar13 = 0;
  if (0 < DAT_00a6f1fc) {
    do {
      FUN_00453000();
      FUN_00453220();
      iVar15 = FUN_0043c680();
      aiStack_340[iVar13] = iVar15;
      if ((aiStack_700[iVar13] == 0) && (DAT_008619a4 != 0)) {
        uVar9 = FUN_00452f30();
        FUN_00455e60("Warning: Unable to find map steppe tree mesh %s",uVar9);
      }
      iVar13 = iVar13 + 1;
    } while (iVar13 < DAT_00a6f1fc);
  }
  iVar13 = 0;
  if (0 < DAT_00a6f200) {
    do {
      FUN_00453000();
      FUN_00453220();
      iVar15 = FUN_0043c680();
      aiStack_440[iVar13] = iVar15;
      if ((aiStack_700[iVar13] == 0) && (DAT_008619a4 != 0)) {
        uVar9 = FUN_00452f30();
        FUN_00455e60("Warning: Unable to find map desert tree mesh %s",uVar9);
      }
      iVar13 = iVar13 + 1;
    } while (iVar13 < DAT_00a6f200);
  }
  _DAT_00dd7f8c = _DAT_00dd7f84 - _DAT_00dd7f7c;
  _DAT_00dd7f90 = _DAT_00dd7f88 - _DAT_00dd7f80;
  fStack_97c = (_DAT_00dd7f8c + 5.0) * 0.125;
  fStack_978 = (_DAT_00dd7f90 + 5.0) * 0.125;
  local_a58 = _DAT_00dd7f8c / fStack_97c;
  fStack_9f0 = _DAT_00dd7f8c;
  fStack_9ec = _DAT_00dd7f90;
  fVar23 = (float10)FUN_006256b0((double)local_a58);
  local_a58 = (float)fVar23;
  DAT_00dd7f74 = FUN_00624870();
  local_a58 = _DAT_00dd7f90 / fStack_978;
  fVar23 = (float10)FUN_006256b0((double)local_a58);
  local_a58 = (float)fVar23;
  DAT_00dd7f78 = FUN_00624870();
  if (8 < DAT_00dd7f74) {
    FUN_00455da0();
  }
  if (8 < DAT_00dd7f78) {
    FUN_00455da0();
  }
  iVar12 = 0;
  iVar13 = DAT_00dd7f78;
  iVar15 = DAT_00dd7f74;
  if (0 < DAT_00dd7f78) {
    puVar17 = &DAT_00dd7d74;
    do {
      iVar14 = 0;
      if (0 < iVar15) {
        puVar21 = puVar17;
        do {
          piVar8 = (int *)FUN_0044b400();
          local_a58 = 0.0;
          *puVar21 = piVar8;
          (**(code **)(*piVar8 + 0x18))(&local_a58,1);
          iVar14 = iVar14 + 1;
          puVar21 = puVar21 + 8;
        } while (iVar14 < DAT_00dd7f74);
        iVar13 = DAT_00dd7f78;
        iVar15 = DAT_00dd7f74;
      }
      iVar12 = iVar12 + 1;
      puVar17 = puVar17 + 1;
    } while (iVar12 < iVar13);
  }
  fStack_a20 = 0.0;
  if (0 < iVar15) {
    fVar3 = _DAT_00dd7f7c;
    fVar10 = fStack_97c;
    do {
      local_a58 = (float)((int)fStack_a20 + 1);
      iStack_9c0 = 0;
      fStack_95c = (float)(int)fStack_a20 * fVar10 + fVar3;
      fStack_9fc = (float)(int)local_a58 * fVar10 + fVar3;
      if (0 < iVar13) {
        fStack_928 = fStack_9fc + fStack_95c;
        fStack_9f0 = fStack_928 * 0.5;
        do {
          iVar13 = iStack_9c0;
          fVar3 = (float)iStack_9c0;
          iStack_9c0 = iStack_9c0 + 1;
          fStack_958 = _DAT_00dd7f80 + fStack_978 * fVar3;
          fStack_9f8 = fStack_978 * (float)iStack_9c0 + _DAT_00dd7f80;
          iVar15 = FUN_00624936();
          if (iVar15 == 0) {
            puStack_9bc = (undefined4 *)0x0;
          }
          else {
            puStack_9bc = (undefined4 *)FUN_0041c030();
          }
          fStack_924 = fStack_9f8 + fStack_958;
          uStack_9e8 = iVar13 + (int)fStack_a20 * 8;
          iStack_9f4 = 0;
          fStack_9ec = fStack_924 * 0.5;
          do {
            iStack_a08 = iStack_9f4;
            if (iStack_9f4 == 10) {
              iStack_a08 = 0x15;
            }
            else if (iStack_9f4 == 0xb) {
              iStack_a08 = 0x16;
            }
            else if (iStack_9f4 == 0xc) {
              iStack_a08 = 0x17;
            }
            uStack_954 = (&DAT_0085f3a8)[iStack_9f4 * 2];
            iVar13 = FUN_00624936();
            if (iVar13 == 0) {
              puStack_a24 = (undefined4 *)0x0;
            }
            else {
              puStack_a24 = (undefined4 *)FUN_0041c030();
            }
            iVar13 = (&DAT_00dd7d74)[uStack_9e8];
            uStack_818 = 0;
            if (iVar13 != 0) {
              *(float *)(iVar13 + 0x88) = fStack_9f0;
              *(float *)(iVar13 + 0x8c) = fStack_9ec;
              *(undefined4 *)(iVar13 + 0x90) = 0;
              *(undefined4 *)(iVar13 + 0x94) = uStack_814;
            }
            iVar15 = *(int *)(*(int *)(DAT_00dd7f94 + 0xd0) + 8) -
                     *(int *)(*(int *)(DAT_00dd7f94 + 0xd0) + 4);
            iVar13 = iVar15 >> 0x1f;
            uVar19 = 0;
            if (iVar15 / 0x24 + iVar13 != iVar13) {
              do {
                *(undefined4 *)(iStack_9d4 + uVar19 * 4) = 0xffffffff;
                uVar19 = uVar19 + 1;
              } while (uVar19 < (uint)((*(int *)(*(int *)(DAT_00dd7f94 + 0xd0) + 8) -
                                       *(int *)(*(int *)(DAT_00dd7f94 + 0xd0) + 4)) / 0x24));
            }
            iVar15 = *(int *)(*(int *)(DAT_00dd7f94 + 0xd0) + 0x18) -
                     *(int *)(*(int *)(DAT_00dd7f94 + 0xd0) + 0x14);
            iVar13 = iVar15 >> 0x1f;
            uStack_a04 = 0;
            if (iVar15 / 0x88 + iVar13 != iVar13) {
              uVar19 = DAT_0085f3a0;
              iVar13 = DAT_00dd7f94;
              do {
                piVar8 = (int *)(uStack_a04 * 0x88 + *(int *)(*(int *)(iVar13 + 0xd0) + 0x14));
                iVar15 = piVar8[1];
                pfVar11 = (float *)(*(int *)(*(int *)(iVar13 + 0xd0) + 4) + iVar15 * 0x24);
                piStack_a2c = piVar8;
                if (fStack_95c <= *pfVar11) {
                  if (*pfVar11 < fStack_9fc) {
                    if (fStack_958 <= pfVar11[1]) {
                      if (pfVar11[1] < fStack_9f8) {
                        iVar12 = *piVar8;
                        iVar14 = 0;
                        piVar18 = piVar8;
                        if (0 < iVar12) {
                          do {
                            auStack_988[iVar14] = puStack_a0c[piVar18[1]];
                            iVar14 = iVar14 + 1;
                            piVar18 = piVar18 + 1;
                          } while (iVar14 < iVar12);
                          iVar13 = DAT_00dd7f94;
                        }
                        if (iStack_a08 == 0) {
                          if (piVar8[9] != 0) {
                            bVar22 = piVar8[9] == 0xf;
LAB_005d22cf:
                            if (!bVar22) goto LAB_005d32b2;
                          }
LAB_005d22d9:
                          fStack_a40 = 0.0;
                          if (0 < iVar12) {
                            piStack_a4c = piVar8 + 1;
                            do {
                              piVar18 = piStack_a4c;
                              iVar15 = *piStack_a4c;
                              if (*(int *)(iStack_9d4 + iVar15 * 4) == -1) {
                                iVar12 = *(int *)(*(int *)(iVar13 + 0xd0) + 4);
                                iStack_930 = iVar15 * 0x24;
                                fStack_a1c = *(float *)(iVar12 + iStack_930);
                                iVar12 = iVar12 + iStack_930;
                                fStack_a18 = *(float *)(iVar12 + 4);
                                fStack_a14 = *(float *)(iVar12 + 8);
                                uStack_a10 = *(undefined4 *)(iVar12 + 0xc);
                                iStack_930 = *(int *)(*(int *)(iVar13 + 0xd0) + 4) + 0x10 +
                                             iStack_930;
                                if (iStack_a08 == 0x17) {
                                  if (((uStack_990 & puStack_a0c[iVar15]) == 0) ||
                                     ((uStack_960 & puStack_a0c[iVar15]) == 0)) {
                                    FUN_0057dbe0(iVar15,uStack_a04,aiStack_244 + 1,&iStack_98c);
                                    iVar13 = 0;
                                    if (0 < iStack_98c) {
                                      piVar8 = aiStack_244 + iStack_98c;
                                      iVar15 = iStack_98c;
                                      do {
                                        if (((uStack_990 & puStack_a0c[aiStack_244[iVar13 + 1]]) ==
                                             0) || ((uStack_960 &
                                                    puStack_a0c[aiStack_244[iVar13 + 1]]) == 0)) {
                                          iVar15 = iVar15 + -1;
                                          aiStack_244[iVar13 + 1] = *piVar8;
                                          piVar8 = piVar8 + -1;
                                        }
                                        else {
                                          iVar13 = iVar13 + 1;
                                        }
                                      } while (iVar13 < iVar15);
                                      iStack_98c = iVar15;
                                      if (0 < iVar15) {
                                        iVar13 = 0;
                                        fStack_9e4 = 0.0;
                                        fStack_9e0 = 0.0;
                                        fStack_9dc = 0.0;
                                        if (0 < iVar15) {
                                          iVar12 = *(int *)(*(int *)(DAT_00dd7f94 + 0xd0) + 4);
                                          do {
                                            fStack_900 = fStack_a1c -
                                                         *(float *)(iVar12 + aiStack_244[iVar13 + 1]
                                                                             * 0x24);
                                            pfVar11 = (float *)(iVar12 + aiStack_244[iVar13 + 1] *
                                                                         0x24);
                                            fStack_8fc = fStack_a18 - pfVar11[1];
                                            fStack_8f8 = fStack_a14 - pfVar11[2];
                                            fVar23 = (float10)FUN_0040f340();
                                            fVar3 = fStack_a14;
                                            fVar10 = fStack_a1c;
                                            fVar7 = fStack_a18;
                                            if ((float10)0.25 < fVar23) {
                                              fStack_8e0 = fStack_900 * 0.25;
                                              fStack_8dc = fStack_8fc * 0.25;
                                              fStack_8d8 = fStack_8f8 * 0.25;
                                              fStack_8b0 = fStack_900 * 0.25 + *pfVar11;
                                              fStack_8ac = fStack_8fc * 0.25 + pfVar11[1];
                                              fStack_8a8 = fStack_8f8 * 0.25 + pfVar11[2];
                                              fVar3 = fStack_8a8;
                                              fVar10 = fStack_8b0;
                                              fVar7 = fStack_8ac;
                                            }
                                            fStack_9e0 = fVar7 + fStack_9e0;
                                            fStack_9e4 = fVar10 + fStack_9e4;
                                            fStack_9dc = fVar3 + fStack_9dc;
                                            iVar13 = iVar13 + 1;
                                          } while (iVar13 < iVar15);
                                        }
                                        fStack_a5c = 1.0 / (float)iStack_98c;
                                        fStack_a1c = fStack_a5c * fStack_9e4;
                                        fStack_a18 = fStack_9e0 * fStack_a5c;
                                        uStack_a10 = uStack_9d8;
                                        fStack_a14 = fStack_a5c * fStack_9dc;
                                        piVar18 = piStack_a4c;
                                        fStack_9e4 = fStack_a1c;
                                        fStack_9e0 = fStack_a18;
                                        fStack_9dc = fStack_a14;
                                      }
                                    }
                                    fStack_a14 = fStack_a14 + 0.03;
                                  }
                                  else {
                                    fStack_a14 = fStack_a14 + 0.01;
                                  }
                                }
                                fStack_830 = fStack_a1c - fStack_9f0;
                                fStack_82c = fStack_a18 - fStack_9ec;
                                fStack_828 = fStack_a14 - 0.0;
                                puStack_a60 = (undefined4 *)FUN_0041c5c0();
                                iVar13 = iStack_a08;
                                fStack_a54 = fStack_a1c * 0.1;
                                fStack_a50 = fStack_a18 * 0.1;
                                if (iStack_a08 == 0) {
                                  fStack_9a8 = fStack_a1c;
                                  fStack_9a4 = fStack_a18;
                                  fStack_a5c = fStack_a18 * fStack_a18 + fStack_a1c * fStack_a1c;
                                  fVar23 = (float10)FUN_00623ff0();
                                  fStack_a5c = (float)fVar23;
                                  if (fStack_a5c <= 0.0) {
                                    fStack_9a8 = 0.0;
                                    fStack_9a4 = 1.0;
                                  }
                                  else {
                                    fStack_9a8 = fStack_a1c / fStack_a5c;
                                    fStack_9a4 = fStack_9a4 / fStack_a5c;
                                  }
                                  fStack_a50 = fStack_a5c * 0.1;
                                  fVar23 = (float10)FUN_00629b1a();
                                  fStack_a5c = (float)fVar23;
                                  fStack_a54 = _DAT_00a6f1c4 * 0.017453292 + fStack_a5c;
                                  if (fStack_a54 < -3.1415927) {
                                    do {
                                      fStack_a54 = fStack_a54 + 6.2831855;
                                    } while (fStack_a54 < -3.1415927);
                                  }
                                  if (3.1415927 < fStack_a54) {
                                    do {
                                      fStack_a54 = fStack_a54 - 6.2831855;
                                    } while (3.1415927 < fStack_a54);
                                    fStack_a54 = fStack_a54 * 10.0;
                                  }
                                  else {
                                    fStack_a54 = fStack_a54 * 10.0;
                                  }
                                }
                                else {
                                  if (iStack_a08 == 8) {
                                    uStack_a48 = (double)local_92c;
                                    fVar23 = (float10)fcos((float10)local_92c);
                                    fVar24 = (float10)fsin((float10)local_92c);
                                    *(double *)PTR_DAT_0085e1a4 = (double)fVar23;
                                    *(double *)PTR_DAT_0085e1a0 = (double)fVar24;
                                    piStack_a4c = (int *)(float)*(double *)PTR_DAT_0085e1a0;
                                    fStack_a5c = (float)*(double *)PTR_DAT_0085e1a4 * fStack_a54 -
                                                 (float)piStack_a4c * fStack_a50;
                                    fStack_a50 = fStack_a54 * (float)piStack_a4c +
                                                 (float)*(double *)PTR_DAT_0085e1a4 * fStack_a50;
                                    FUN_004263e0(0x40c00000,0x3f333333,3,0,&fStack_a1c);
                                    fStack_938 = fStack_880 * 0.5;
                                    fStack_934 = fStack_87c * 0.5;
                                    fStack_a54 = fStack_938 + fStack_a5c;
                                    fStack_a50 = fStack_934 + fStack_a50;
                                    fVar3 = 0.4;
                                  }
                                  else if (iStack_a08 == 0x16) {
                                    uStack_a48 = (double)local_950;
                                    fVar23 = (float10)fcos((float10)local_950);
                                    fVar24 = (float10)fsin((float10)local_950);
                                    *(double *)PTR_DAT_0085e1a4 = (double)fVar23;
                                    *(double *)PTR_DAT_0085e1a0 = (double)fVar24;
                                    piStack_a4c = (int *)(float)*(double *)PTR_DAT_0085e1a0;
                                    fStack_a5c = (float)*(double *)PTR_DAT_0085e1a4 * fStack_a54 -
                                                 (float)piStack_a4c * fStack_a50;
                                    fStack_a50 = fStack_a54 * (float)piStack_a4c +
                                                 (float)*(double *)PTR_DAT_0085e1a4 * fStack_a50;
                                    FUN_004263e0(0x40c00000,0x3f333333,3,0,&fStack_a1c);
                                    fStack_94c = fStack_890 * 0.7;
                                    fStack_948 = fStack_88c * 0.7;
                                    fStack_a54 = fStack_94c + fStack_a5c;
                                    fStack_a50 = fStack_948 + fStack_a50;
                                    fVar3 = 2.3;
                                  }
                                  else if (iStack_a08 == 0x17) {
                                    uStack_a48 = (double)local_950;
                                    fVar23 = (float10)fcos((float10)local_950);
                                    fVar24 = (float10)fsin((float10)local_950);
                                    *(double *)PTR_DAT_0085e1a4 = (double)fVar23;
                                    *(double *)PTR_DAT_0085e1a0 = (double)fVar24;
                                    piStack_a4c = (int *)(float)*(double *)PTR_DAT_0085e1a0;
                                    fStack_a5c = (float)*(double *)PTR_DAT_0085e1a4 * fStack_a54 -
                                                 (float)piStack_a4c * fStack_a50;
                                    fStack_a50 = fStack_a54 * (float)piStack_a4c +
                                                 (float)*(double *)PTR_DAT_0085e1a4 * fStack_a50;
                                    FUN_004263e0(0x40c00000,0x3f333333,3,0,&fStack_a1c);
                                    fStack_940 = fStack_870 * 0.3;
                                    fStack_93c = fStack_86c * 0.3;
                                    fStack_a54 = fStack_940 + fStack_a5c;
                                    fStack_a50 = fStack_93c + fStack_a50;
                                    fVar3 = 5.3;
                                  }
                                  else {
                                    if (iStack_a08 != 2) goto LAB_005d2c33;
                                    fVar3 = 0.6;
                                  }
                                  fStack_a54 = fStack_a54 * fVar3;
                                  fStack_a50 = fVar3 * fStack_a50;
                                }
LAB_005d2c33:
                                piStack_a4c = (int *)(*(float *)(*(int *)(*(int *)(DAT_00dd7f94 +
                                                                                  0xd0) + 4) + 0x20
                                                                + *piVar18 * 0x24) * 1.3 + 0.1);
                                if (1.0 < (float)piStack_a4c) {
                                  piStack_a4c = (int *)0x3f800000;
                                }
                                fStack_860 = fStack_a1c;
                                fStack_85c = fStack_a18;
                                uStack_858 = 0x45d4d000;
                                FUN_004263e0(0x41100000,0x3f19999a,4,0,&fStack_860);
                                fStack_a5c = local_9b8 * 0.5;
                                fStack_840 = fStack_a1c;
                                fStack_83c = fStack_a18;
                                uStack_838 = 0x45365000;
                                FUN_004263e0(0x40e00000,0x3f19999a,4,0,&fStack_840);
                                fStack_850 = fStack_a1c;
                                fStack_84c = fStack_a18;
                                uStack_848 = 0xc4654000;
                                uStack_a48._0_4_ = local_9b8 * 2.1;
                                FUN_004263e0(0x40800000,0x3f19999a,4,0,&fStack_850);
                                iVar15 = DAT_008b8270;
                                fStack_a3c = (float)piStack_a4c * (fStack_a5c + 0.86);
                                fStack_a38 = ((float)uStack_a48 + 0.89) * (float)piStack_a4c;
                                uStack_a48._0_4_ = local_9b8 * 0.6;
                                fStack_a34 = ((float)uStack_a48 + 0.87) * (float)piStack_a4c;
                                if (DAT_008b8270 == 0) {
                                  iVar12 = *(int *)(*(int *)(DAT_00dd7f94 + 0xd0) + 4);
                                  pfVar11 = (float *)(iVar12 + 0x20 + *piVar18 * 0x24);
                                  fStack_8d0 = *(float *)(iVar12 + 0x20 + *piVar18 * 0x24) *
                                               local_8f0;
                                  fStack_8cc = local_8ec * *pfVar11;
                                  fStack_8c8 = local_8e8 * *pfVar11;
                                  fStack_8c0 = fStack_8d0 * 1.1;
                                  fStack_8bc = fStack_8cc * 1.1;
                                  fStack_8b8 = fStack_8c8 * 1.1;
                                  fStack_8a0 = fStack_8c0 + local_920;
                                  fStack_89c = local_91c + fStack_8bc;
                                  fStack_898 = local_918 + fStack_8b8;
                                  fStack_a3c = fStack_a3c * fStack_8a0;
                                  fStack_a38 = fStack_89c * fStack_a38;
                                  fStack_a34 = fStack_898 * fStack_a34;
                                }
                                fVar3 = 1.0;
                                fStack_a30 = 1.0;
                                if (iStack_9f4 == 0) {
                                  fVar23 = (float10)FUN_00623ff0();
                                  if (iVar15 != 0) {
                                    piStack_a4c = (int *)(float)fVar23;
                                    if (5.0 <= (float)piStack_a4c) {
                                      piStack_a4c = (int *)0x40a00000;
                                    }
                                    uStack_a48._0_4_ = (6.0 - (float)piStack_a4c) / 6.0;
                                    fStack_a3c = (float)uStack_a48 * fStack_a3c;
                                    fStack_a38 = fStack_a38 * (float)uStack_a48;
                                    fStack_a34 = (float)uStack_a48 * fStack_a34;
                                    goto LAB_005d31b9;
                                  }
                                  piStack_a4c = (int *)(float)fVar23;
                                  if (5.0 <= (float)piStack_a4c) {
                                    piStack_a4c = (int *)0x40a00000;
                                  }
                                  uStack_a48._0_4_ = (8.0 - (float)piStack_a4c) * 0.125;
                                  fStack_a3c = (float)uStack_a48 * fStack_a3c;
                                  fStack_a38 = fStack_a38 * (float)uStack_a48;
                                  fStack_a34 = (float)uStack_a48 * fStack_a34;
LAB_005d31bd:
                                  fVar23 = (float10)FUN_00623ff0();
                                  fStack_a3c = (float)fVar23;
                                  uStack_a48._0_4_ = fStack_a3c;
                                  fVar23 = (float10)FUN_00623ff0();
                                  fStack_a38 = (float)fVar23;
                                  uStack_a48._0_4_ = fStack_a38;
                                  fVar23 = (float10)FUN_00623ff0();
                                  fStack_a34 = (float)fVar23;
                                }
                                else {
                                  if (iVar13 == 8) {
                                    if ((auStack_988[(int)fStack_a40] & uStack_a00) == 0) {
                                      fStack_a30 = 0.0;
                                    }
                                    fStack_a3c = fStack_a3c * 0.7;
                                    fStack_a38 = fStack_a38 * 0.7;
                                    fStack_a34 = fStack_a34 * 0.7;
                                  }
                                  else if (iVar13 == 0x15) {
                                    if (0.01 < (float)puStack_a28[*piVar18]) {
                                      fStack_a3c = fStack_a3c * 0.85;
                                      fStack_a38 = fStack_a38 * 0.85;
                                      fStack_a34 = fStack_a34 * 0.85;
                                    }
                                    uStack_a48._0_4_ = 1.0 - (float)puStack_a28[*piVar18] / 1.5;
                                    if ((float)uStack_a48 <= 0.0) {
                                      fStack_a30 = 0.0;
                                    }
                                    else {
                                      fStack_a30 = (float)uStack_a48;
                                    }
                                    if ((piStack_a2c[9] == 0) &&
                                       (fVar3 = 0.0, 0.01 < (float)puStack_a28[*piVar18])) {
LAB_005d30a9:
                                      fStack_a30 = fVar3;
                                    }
                                  }
                                  else if (iVar13 == 0x16) {
                                    if ((float)puStack_a28[*piVar18] <= 0.01) {
                                      if ((puStack_a0c[*piVar18] & uStack_a00) == 0)
                                      goto LAB_005d30a9;
                                      fStack_a30 = 0.0;
                                    }
                                    else {
                                      fStack_a30 = 0.0;
                                    }
                                  }
                                  else if (iVar13 == 0x17) {
                                    if ((float)puStack_a28[*piVar18] <= 0.01) {
                                      if ((puStack_a0c[*piVar18] & uStack_a00) == 0)
                                      goto LAB_005d30a9;
                                      fStack_a30 = 0.0;
                                    }
                                    else {
                                      fStack_a30 = 0.0;
                                    }
                                  }
                                  else {
                                    if ((uStack_954 & auStack_988[(int)fStack_a40]) == 0) {
                                      fStack_a30 = 0.0;
                                    }
                                    if (iVar13 == 4) {
                                      fStack_a3c = 0.9;
                                      fStack_a38 = 0.9;
                                      fStack_a34 = 0.9;
                                    }
                                    else if ((uStack_a00 & auStack_988[(int)fStack_a40]) != 0) {
                                      fStack_a3c = fStack_a3c * 0.65;
                                      fStack_a38 = fStack_a38 * 0.85;
                                      fStack_a34 = fStack_a34 * 0.7;
                                    }
                                  }
LAB_005d31b9:
                                  if (iVar15 == 0) goto LAB_005d31bd;
                                }
                                uStack_a48 = (double)((ulonglong)uStack_a48._4_4_ << 0x20);
                                fStack_a5c = (float)FUN_0041ea90();
                                uVar9 = FUN_0041c680(puStack_a60,&fStack_a54,&fStack_a5c,iStack_930,
                                                     &uStack_a48);
                                *(undefined4 *)(iStack_9d4 + *piVar18 * 4) = uVar9;
                                piVar8 = piStack_a2c;
                                iVar13 = DAT_00dd7f94;
                              }
                              fStack_a40 = (float)((int)fStack_a40 + 1);
                              piStack_a4c = piVar18 + 1;
                            } while ((int)fStack_a40 < *piVar8);
                          }
                          FUN_0041bca0(*(undefined4 *)(iStack_9d4 + piStack_a2c[1] * 4),
                                       *(undefined4 *)(iStack_9d4 + piStack_a2c[2] * 4),
                                       *(undefined4 *)(iStack_9d4 + piStack_a2c[3] * 4));
                          uVar19 = DAT_0085f3a0;
                          iVar13 = DAT_00dd7f94;
                        }
                        else {
                          if (iStack_a08 == 8) {
                            iVar15 = piVar8[9];
                            if ((iVar15 != 8) && (iVar15 != 7)) {
                              uVar20 = uStack_a00;
                              if (iVar15 != 0) goto LAB_005d32b2;
joined_r0x005d2414:
                              if (((auStack_988[0] & uVar20) == 0) &&
                                 ((auStack_988[1] & uVar20) == 0)) {
                                if ((auStack_988[2] & uVar20) == 0) goto LAB_005d32b2;
                              }
                            }
                            goto LAB_005d22d9;
                          }
                          if (iStack_a08 == 0x15) {
                            iVar14 = piVar8[9];
                            if (0 < iVar14) {
                              if (iVar14 != 8) {
                                if (iVar14 != 0xf) {
                                  if (iVar14 != 7) {
                                    if (iVar14 != 1) {
                                      if ((1.51 <= (float)puStack_a28[iVar15]) &&
                                         (1.51 <= (float)puStack_a28[piVar8[2]])) {
                                        bVar22 = (float)puStack_a28[piVar8[3]] < 1.51;
                                        goto LAB_005d22cf;
                                      }
                                      goto LAB_005d22d9;
                                    }
                                  }
                                }
                              }
                            }
                          }
                          else if ((iStack_a08 == 0x16) || (iStack_a08 == 0x17)) {
                            if ((piVar8[9] == 0) &&
                               ((((float)puStack_a28[iVar15] < 0.01 ||
                                 ((float)puStack_a28[piVar8[2]] < 0.01)) ||
                                ((float)puStack_a28[piVar8[3]] < 0.01)))) goto LAB_005d22d9;
                          }
                          else if (iStack_a08 != 7) {
                            if (iStack_a08 != 0xf) {
                              iVar15 = piVar8[9];
                              if (iStack_a08 == 9) {
                                uVar20 = uStack_944;
                                if (iVar15 != 8) {
joined_r0x005d2524:
                                  if (iVar15 != 0) goto joined_r0x005d2414;
                                }
                              }
                              else if (iVar15 != 8) {
                                uVar20 = uStack_954;
                                if (iVar15 != 7) goto joined_r0x005d2524;
                              }
                            }
                          }
                        }
LAB_005d32b2:
                        if (iStack_9f4 == 0) {
                          iVar15 = piStack_a2c[9];
                          if (iVar15 == 0xb) {
LAB_005d32df:
                            if (iVar15 == 0xc) goto LAB_005d32e4;
                            if (iVar15 == 10) {
                              if (DAT_00a6f1fc < 2) {
                                iVar15 = aiStack_340[0];
                              }
                              else {
                                uVar19 = uVar19 * 0x343fd + 0x269ec3;
                                iVar15 = aiStack_340
                                         [(int)((longlong)(ulonglong)(uVar19 >> 0x10 & 0x7fff) %
                                               (longlong)DAT_00a6f1fc)];
                                DAT_0085f3a0 = uVar19;
                              }
                            }
                            else if (iVar15 == 0xd) {
                              if (DAT_00a6f200 < 2) {
                                iVar15 = aiStack_440[0];
                              }
                              else {
                                uVar19 = uVar19 * 0x343fd + 0x269ec3;
                                iVar15 = aiStack_440
                                         [(int)((longlong)(ulonglong)(uVar19 >> 0x10 & 0x7fff) %
                                               (longlong)DAT_00a6f200)];
                                DAT_0085f3a0 = uVar19;
                              }
                            }
                            else {
                              if (DAT_00a6f1f4 < 2) {
                                iVar15 = 0;
                              }
                              else {
                                uVar19 = uVar19 * 0x343fd + 0x269ec3;
                                iVar15 = (int)((longlong)(ulonglong)(uVar19 >> 0x10 & 0x7fff) %
                                              (longlong)DAT_00a6f1f4);
                                DAT_0085f3a0 = uVar19;
                              }
                              iVar15 = aiStack_700[iVar15];
                            }
                          }
                          else {
                            if (iVar15 != 0xc) {
                              if (iVar15 != 10) {
                                if (iVar15 != 0xd) goto LAB_005d3801;
                              }
                              goto LAB_005d32df;
                            }
LAB_005d32e4:
                            if (DAT_00a6f1f8 < 2) {
                              iVar15 = aiStack_540[0];
                            }
                            else {
                              uVar19 = uVar19 * 0x343fd + 0x269ec3;
                              iVar15 = aiStack_540
                                       [(int)((longlong)(ulonglong)(uVar19 >> 0x10 & 0x7fff) %
                                             (longlong)DAT_00a6f1f8)];
                              DAT_0085f3a0 = uVar19;
                            }
                          }
                          if (iVar15 == 0) {
                            iVar15 = aiStack_700[0];
                            if (aiStack_700[0] == 0) goto LAB_005d3801;
                          }
                          uStack_910 = 0;
                          uStack_90c = 0;
                          uStack_908 = 0;
                          puVar17 = (undefined4 *)FUN_00414630();
                          puVar21 = auStack_740;
                          for (iVar13 = 0xc; iVar13 != 0; iVar13 = iVar13 + -1) {
                            *puVar21 = *puVar17;
                            puVar17 = puVar17 + 1;
                            puVar21 = puVar21 + 1;
                          }
                          uStack_708 = uStack_908;
                          DAT_0085f3a0 = uVar19 * 0x343fd + 0x269ec3;
                          uStack_710 = uStack_910;
                          uStack_704 = uStack_904;
                          uStack_70c = uStack_90c;
                          puVar17 = auStack_740;
                          puVar21 = auStack_780;
                          for (iVar13 = 0x10; iVar13 != 0; iVar13 = iVar13 + -1) {
                            *puVar21 = *puVar17;
                            puVar17 = puVar17 + 1;
                            puVar21 = puVar21 + 1;
                          }
                          puStack_a60 = (undefined4 *)
                                        (((float)((DAT_0085f3a0 >> 0x10 & 0x7fff) % 0x3dc9) /
                                         15817.0) * 6.2831855);
                          FUN_00423f10();
                          uVar19 = DAT_0085f3a0 * 0x343fd + 0x269ec3;
                          pfVar11 = (float *)(*(int *)(*(int *)(DAT_00dd7f94 + 0xd0) + 4) +
                                             piStack_a2c[1] * 0x24);
                          fVar3 = (float)((uVar19 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0 + 0.2;
                          uVar19 = uVar19 * 0x343fd + 0x269ec3;
                          DAT_0085f3a0 = uVar19 * 0x343fd + 0x269ec3;
                          pfVar1 = (float *)(*(int *)(*(int *)(DAT_00dd7f94 + 0xd0) + 4) +
                                            piStack_a2c[2] * 0x24);
                          fVar10 = (float)((uVar19 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0 + 0.2;
                          pfVar2 = (float *)(*(int *)(*(int *)(DAT_00dd7f94 + 0xd0) + 4) +
                                            piStack_a2c[3] * 0x24);
                          fStack_a40 = (float)((DAT_0085f3a0 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0 +
                                       0.2;
                          fStack_9a0 = fStack_a40 * *pfVar2;
                          fStack_99c = pfVar2[1] * fStack_a40;
                          fStack_998 = pfVar2[2] * fStack_a40;
                          piStack_a2c = (int *)(fStack_a40 + fVar10 + fVar3 + 0.0);
                          puStack_a60 = (undefined4 *)(1.0 / (float)piStack_a2c);
                          fStack_9d0 = (float)puStack_a60 *
                                       (fStack_9a0 + fVar10 * *pfVar1 + fVar3 * *pfVar11 + 0.0);
                          fStack_9cc = (fStack_99c + pfVar1[1] * fVar10 + pfVar11[1] * fVar3 + 0.0)
                                       * (float)puStack_a60;
                          fStack_9c8 = (float)puStack_a60 *
                                       (fStack_998 + pfVar1[2] * fVar10 + pfVar11[2] * fVar3 + 0.0);
                          fStack_974 = fStack_9d0 - fStack_9f0;
                          fStack_970 = fStack_9cc - fStack_9ec;
                          uStack_744 = uStack_968;
                          fStack_96c = fStack_9c8 - 0.0;
                          fStack_750 = fStack_974;
                          fStack_74c = fStack_970;
                          fStack_748 = fStack_96c;
                          FUN_0045dce0(iVar15,auStack_780,0xffffffff,0xffffffff,0);
                          uVar19 = DAT_0085f3a0;
                          iVar13 = DAT_00dd7f94;
                        }
                      }
                    }
                  }
                }
LAB_005d3801:
                uStack_a04 = uStack_a04 + 1;
              } while (uStack_a04 <
                       (uint)((*(int *)(*(int *)(iVar13 + 0xd0) + 0x18) -
                              *(int *)(*(int *)(iVar13 + 0xd0) + 0x14)) / 0x88));
            }
            puVar17 = puStack_a24;
            iVar13 = (int)(puStack_a24[0x78] - puStack_a24[0x77]) >> 0x1f;
            if ((int)(puStack_a24[0x78] - puStack_a24[0x77]) / 6 + iVar13 == iVar13) {
              if (puStack_a24 != (undefined4 *)0x0) {
                (**(code **)*puStack_a24)();
              }
            }
            else {
              uVar9 = FUN_0057cfd0();
              puVar17[0x4d] = uVar9;
              FUN_00421ba0();
              puVar21 = puStack_a24;
              iVar13 = iStack_9f4 + -6;
              if (puVar17[0x4d] != 0) {
                puVar16 = (uint *)(puVar17[0x4d] + 0xa4);
                *puVar16 = *puVar16 & 0xf0ffffff;
                if (iVar13 < 0) {
                  iVar13 = iStack_9f4 + 10;
                }
                *(uint *)(puVar17[0x4d] + 0xa4) = *(uint *)(puVar17[0x4d] + 0xa4) | iVar13 << 0x18;
                *(undefined1 *)((int)puVar17 + 0x375) = 0;
              }
              puStack_a24[0x96] = 0x17fff;
              FUN_0041f2d0();
              piVar8 = (int *)(&DAT_00dd7d74)[uStack_9e8];
              iVar13 = piVar8[0x42];
              puStack_a60 = puVar21;
              if (iVar13 == 0) {
                uVar19 = 0;
              }
              else {
                uVar19 = piVar8[0x44] - iVar13 >> 2;
              }
              puVar17 = (undefined4 *)piVar8[0x43];
              if ((uint)((int)puVar17 - iVar13 >> 2) < uVar19) {
                *puVar17 = puVar21;
                piVar8[0x43] = (int)(puVar17 + 1);
              }
              else {
                FUN_00438900(puVar17,1,&puStack_a60);
              }
              (**(code **)(*piVar8 + 0x10))();
              if (iStack_a08 == 0) {
                uVar19 = 0;
                if (DAT_00dd7fa0 != (undefined4 *)0x0) {
                  uVar19 = DAT_00dd7fa8 - (int)DAT_00dd7fa0 >> 2;
                }
                if ((uint)((int)DAT_00dd7fa4 - (int)DAT_00dd7fa0 >> 2) < uVar19) {
                  *DAT_00dd7fa4 = puVar21;
                  DAT_00dd7fa4 = DAT_00dd7fa4 + 1;
                }
                else {
                  FUN_00438900(DAT_00dd7fa4,1,&puStack_a24);
                }
              }
              else if (iStack_a08 == 8) {
                if (DAT_00dd7fb0 == (undefined4 *)0x0) {
                  uVar19 = 0;
                }
                else {
                  uVar19 = DAT_00dd7fb8 - (int)DAT_00dd7fb0 >> 2;
                }
                if ((uint)((int)DAT_00dd7fb4 - (int)DAT_00dd7fb0 >> 2) < uVar19) {
                  *DAT_00dd7fb4 = puVar21;
                  DAT_00dd7fb4 = DAT_00dd7fb4 + 1;
                }
                else {
                  FUN_00438900(DAT_00dd7fb4,1,&puStack_a24);
                }
              }
              else if (iStack_a08 == 0x16) {
                if (DAT_00dd7fc0 == (undefined4 *)0x0) {
                  uVar19 = 0;
                }
                else {
                  uVar19 = DAT_00dd7fc8 - (int)DAT_00dd7fc0 >> 2;
                }
                if ((uint)((int)DAT_00dd7fc4 - (int)DAT_00dd7fc0 >> 2) < uVar19) {
                  *DAT_00dd7fc4 = puVar21;
                  DAT_00dd7fc4 = DAT_00dd7fc4 + 1;
                }
                else {
                  FUN_00438900(DAT_00dd7fc4,1,&puStack_a24);
                }
              }
              else if (iStack_a08 == 0x17) {
                if (DAT_00dd7fd0 == (undefined4 *)0x0) {
                  uVar19 = 0;
                }
                else {
                  uVar19 = DAT_00dd7fd8 - (int)DAT_00dd7fd0 >> 2;
                }
                if ((uint)((int)DAT_00dd7fd4 - (int)DAT_00dd7fd0 >> 2) < uVar19) {
                  *DAT_00dd7fd4 = puVar21;
                  DAT_00dd7fd4 = DAT_00dd7fd4 + 1;
                }
                else {
                  FUN_00438900(DAT_00dd7fd4,1,&puStack_a24);
                }
              }
            }
            puVar17 = puStack_9bc;
            uVar19 = uStack_9e8;
            iStack_9f4 = iStack_9f4 + 1;
          } while (iStack_9f4 < 0xd);
          iVar13 = (int)(puStack_9bc[0x78] - puStack_9bc[0x77]) >> 0x1f;
          if (((int)(puStack_9bc[0x78] - puStack_9bc[0x77]) / 6 + iVar13 == iVar13) ||
             ((&DAT_00dd7d74)[uStack_9e8] == 0)) {
            if (puStack_9bc != (undefined4 *)0x0) {
              (**(code **)*puStack_9bc)();
            }
          }
          else {
            FUN_00452e60();
            uVar9 = FUN_0043d050();
            puVar17[0x4d] = uVar9;
            FUN_00452ed0();
            if (puVar17[0x4d] != 0) {
              puVar16 = (uint *)(puVar17[0x4d] + 0xa4);
              *puVar16 = *puVar16 & 0xf0ffffff;
              *(uint *)(puVar17[0x4d] + 0xa4) = *(uint *)(puVar17[0x4d] + 0xa4) | 0x2000000;
              *(undefined1 *)((int)puVar17 + 0x375) = 0;
            }
            puVar17[0x96] = 0x1ffff;
            FUN_0041f2d0();
            piVar8 = (int *)(&DAT_00dd7d74)[uVar19];
            iVar13 = piVar8[0x42];
            puStack_a60 = puVar17;
            if (iVar13 == 0) {
              uVar19 = 0;
            }
            else {
              uVar19 = piVar8[0x44] - iVar13 >> 2;
            }
            puVar21 = (undefined4 *)piVar8[0x43];
            if ((uint)((int)puVar21 - iVar13 >> 2) < uVar19) {
              *puVar21 = puVar17;
              piVar8[0x43] = (int)(puVar21 + 1);
            }
            else {
              FUN_00438900(puVar21,1,&puStack_a60);
            }
            (**(code **)(*piVar8 + 0x10))();
            iVar13 = *(int *)(local_964 + 0x13c);
            if (iVar13 == 0) {
              uVar19 = 0;
            }
            else {
              uVar19 = *(int *)(local_964 + 0x144) - iVar13 >> 2;
            }
            puVar21 = *(undefined4 **)(local_964 + 0x140);
            if ((uint)((int)puVar21 - iVar13 >> 2) < uVar19) {
              *puVar21 = puVar17;
              *(undefined4 **)(local_964 + 0x140) = puVar21 + 1;
            }
            else {
              FUN_00438900(puVar21,1,&puStack_9bc);
            }
          }
        } while (iStack_9c0 < DAT_00dd7f78);
        iVar13 = DAT_00dd7f78;
        iVar15 = DAT_00dd7f74;
        fVar10 = fStack_97c;
        fVar3 = _DAT_00dd7f7c;
      }
      fStack_a20 = local_a58;
    } while ((int)local_a58 < iVar15);
  }
  if (iStack_9d4 != 0) {
    FUN_00625b52();
  }
  if (puStack_a0c != (uint *)0x0) {
    FUN_00625b52();
  }
  if (puStack_a28 != (undefined4 *)0x0) {
    FUN_00625b52();
  }
  FUN_00452ed0();
  return;
}

