// Party_window::build_party_skills_board()  Windows 0x5e1710

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_005e1710(int param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  uint uVar5;
  int iVar6;
  char *pcVar7;
  int iVar8;
  char *pcVar9;
  int iVar10;
  int iVar11;
  float fVar12;
  int iVar13;
  int iVar14;
  double dVar15;
  undefined1 *puVar16;
  float fVar17;
  int iVar18;
  undefined4 uStack_380;
  float fVar19;
  int iStack_378;
  float fStack_374;
  float fStack_370;
  int iStack_368;
  float fStack_364;
  float fStack_360;
  undefined1 *puStack_35c;
  float local_358;
  float fStack_354;
  undefined1 *puStack_350;
  float fStack_34c;
  float local_348;
  float fStack_344;
  undefined1 auStack_340 [4];
  undefined1 auStack_33c [4];
  float fStack_338;
  float local_334;
  undefined1 auStack_330 [8];
  undefined1 local_328 [112];
  undefined1 auStack_2b8 [8];
  undefined1 auStack_2b0 [24];
  undefined1 local_298 [120];
  undefined1 auStack_220 [540];
  
  local_358 = 0.0;
  local_334 = (float)param_1;
  iVar2 = FUN_00624936(0x378);
  if (iVar2 == 0) {
    uVar3 = 0;
  }
  else {
    FUN_00452e60("_skills");
    uVar3 = FUN_004544a0(local_298,local_328);
    uVar3 = FUN_0059ad90(uVar3);
  }
  *(undefined4 *)(param_1 + 0x1c0) = uVar3;
  if (iVar2 != 0) {
    FUN_00452ed0();
    FUN_00452ed0();
  }
  FUN_00452e60("party_bo_skills");
  FUN_00457160();
  FUN_00452e60(&DAT_007c0dd8);
  puVar16 = local_328;
  (**(code **)(**(int **)(param_1 + 0x1c0) + 200))(&local_348,puVar16);
  FUN_00452ed0();
  iVar2 = FUN_00624936(0x2d0);
  if (iVar2 == 0) {
    piVar4 = (int *)0x0;
  }
  else {
    piVar4 = (int *)FUN_004593b0();
  }
  fStack_360 = (float)piVar4[0x68] - *(float *)(*(int *)(param_1 + 0x1c0) + 0x1a0);
  fStack_338 = (float)piVar4[0x67] - *(float *)(*(int *)(param_1 + 0x1c0) + 0x19c);
  local_334 = fStack_360;
  FUN_00456bf0(&fStack_338);
  FUN_00452e60("ui_party_skills");
  iVar2 = *piVar4;
  uVar3 = FUN_0045b0b0(auStack_330);
  (**(code **)(iVar2 + 200))(&puStack_350,uVar3);
  FUN_00452ed0();
  (**(code **)(**(int **)(param_1 + 0x1c0) + 0xf0))(piVar4);
  iVar2 = DAT_008b82a0;
  uVar5 = *(uint *)(DAT_008b82a0 + 0x6cc);
  if (*(uint *)(DAT_008b82a0 + 0x140c4) <= uVar5) {
    FUN_00455da0("Hash vector failed at index %d",(char)uVar5);
  }
  uVar5 = FUN_004a1f70(uVar5);
  iVar2 = (uVar5 & 0xf) * 0x5d28 + *(int *)(*(int *)(iVar2 + 0x140b8) + ((int)uVar5 >> 4) * 4);
  FUN_00452e60("party_bo_skills_t_y");
  fStack_364 = 0.0;
  iVar6 = FUN_00456e80(auStack_33c);
  if (-1 < iVar6) {
    pcVar7 = (char *)FUN_00452f30();
    dVar15 = _atof(pcVar7);
    fStack_364 = (float)dVar15;
  }
  FUN_00452ed0();
  FUN_00452e60("party_bo_skills_t_y_a");
  fStack_370 = 0.0;
  iVar6 = FUN_00456e80(auStack_33c);
  if (-1 < iVar6) {
    pcVar7 = (char *)FUN_00452f30();
    dVar15 = _atof(pcVar7);
    fStack_370 = (float)dVar15;
  }
  FUN_00452ed0();
  FUN_00452e60("party_bo_skills_t_y_a_short");
  fStack_354 = 0.0;
  iVar6 = FUN_00456e80(auStack_33c);
  if (-1 < iVar6) {
    pcVar7 = (char *)FUN_00452f30();
    dVar15 = _atof(pcVar7);
    fStack_354 = (float)dVar15;
  }
  FUN_00452ed0();
  FUN_00452e60("party_bo_skills_t_x");
  fStack_344 = 0.0;
  iVar6 = FUN_00456e80(auStack_33c);
  if (-1 < iVar6) {
    pcVar7 = (char *)FUN_00452f30();
    dVar15 = _atof(pcVar7);
    fStack_344 = (float)dVar15;
  }
  FUN_00452ed0();
  FUN_00452e60("party_bo_skills_t_x_deep");
  iVar6 = FUN_00456e80(auStack_33c);
  if (-1 < iVar6) {
    pcVar7 = (char *)FUN_00452f30();
    _atof(pcVar7);
  }
  FUN_00452ed0();
  iVar6 = *(int *)(iVar2 + 0x250);
  fVar17 = 0.0;
  fVar19 = 0.0;
  if (0 < iVar6) {
    iVar18 = *(int *)(iVar2 + 0x244);
    uStack_380 = 0;
    iVar11 = DAT_008b82a0;
    do {
      if (((*(byte *)(uStack_380 + 8 + iVar18) & 1) == 0) &&
         (iVar13 = *(int *)(iVar11 + 0x140f0),
         (*(uint *)(*(int *)(uStack_380 + 4 + iVar18) * 0xfc8 + 0x248 + iVar13) & 0x10) != 0)) {
        puStack_350 = (undefined1 *)0x0;
        fVar17 = fStack_370 + fVar17;
        do {
          if (((uint)(&DAT_02da35a0)[(int)puStack_350 * 0x71] >> 4 & 1) != 0) {
            fVar12 = 0.0;
            iStack_378 = 0;
            fStack_374 = -NAN;
            if (0 < iVar6) {
              iVar14 = 0;
              do {
                iVar6 = *(int *)(iVar2 + 0x244) + iVar14;
                if ((*(byte *)(iVar6 + 8) & 1) == 0) {
                  if ((*(uint *)(*(int *)(iVar6 + 4) * 0xfc8 + 0x248 + iVar13) & 0x10) != 0) {
                    iVar8 = FUN_0048b5d0(iVar14 + 4 + iVar18,&puStack_350,1);
                    iVar13 = *(int *)(DAT_008b82a0 + 0x140f0);
                    iVar18 = *(int *)(iVar2 + 0x244);
                    iVar6 = *(int *)(iVar14 + 4 + iVar18);
                    if (iVar6 == *(int *)(DAT_008b82a0 + 0x6e0)) {
                      if (*(float *)(iVar6 * 0xfc8 + 0x2b8 + iVar13) < _DAT_00a6f1b8)
                      goto LAB_005e1bc6;
                    }
                    else if (*(float *)(iVar6 * 0xfc8 + 0x2b8 + iVar13) < _DAT_00a6f1b4) {
LAB_005e1bc6:
                      iVar8 = 0;
                    }
                    iVar11 = DAT_008b82a0;
                    if (iStack_378 < iVar8) {
                      iStack_378 = iVar8;
                      fStack_374 = fVar12;
                    }
                  }
                }
                iVar6 = *(int *)(iVar2 + 0x250);
                fVar12 = (float)((int)fVar12 + 1);
                iVar14 = iVar14 + 0x20;
              } while ((int)fVar12 < iVar6);
            }
            if (fStack_374 == fVar19) {
              fVar17 = fStack_354 + fVar17;
            }
          }
          puStack_350 = puStack_350 + 1;
        } while ((int)puStack_350 < 0x2a);
      }
      iVar6 = *(int *)(iVar2 + 0x250);
      uStack_380 = uStack_380 + 0x20;
      fVar19 = (float)((int)fVar19 + 1);
    } while ((int)fVar19 < iVar6);
  }
  fVar19 = local_348;
  fStack_360 = fStack_370 + fVar17;
  fStack_364 = (float)(*(int **)((int)local_348 + 0x1c0))[0x6b];
  (**(code **)(**(int **)((int)local_348 + 0x1c0) + 0x74))(&fStack_364);
  uStack_380 = 0;
  if (0 < *(int *)(iVar2 + 0x250)) {
    iVar18 = 0;
    iVar6 = DAT_008b82a0;
    do {
      iVar11 = iVar18 + *(int *)(iVar2 + 0x244);
      if ((*(byte *)(iVar11 + 8) & 1) == 0) {
        if ((*(uint *)(*(int *)(iVar11 + 4) * 0xfc8 + 0x248 + *(int *)(iVar6 + 0x140f0)) & 0x10) !=
            0) {
          pcVar7 = (char *)(*(int *)(iVar11 + 4) * 0xfc8 + *(int *)(iVar6 + 0x140f0));
          if ((*pcVar7 != '\0') ||
             (pcVar9 = (char *)FUN_004a5860(pcVar7 + 0x1b4), pcVar9 == (char *)0x0)) {
            pcVar9 = pcVar7 + 4;
          }
          FUN_004536e0(pcVar9);
          FUN_004535d0();
          uVar3 = FUN_00452f30();
          FUN_00404380(auStack_220,0x200,&DAT_0081c6d4,uVar3);
          FUN_00452e60(auStack_220);
          fStack_354 = local_348;
          puStack_350 = puVar16;
          (**(code **)(**(int **)((int)fVar19 + 0x1c0) + 0xd4))(auStack_2b0,&fStack_354);
          FUN_00452ed0();
          puVar16 = (undefined1 *)((float)puVar16 - fStack_374);
          iVar11 = 0;
          iVar6 = DAT_008b82a0;
          do {
            if (((uint)(&DAT_02da35a0)[iVar11 * 0x71] >> 4 & 1) != 0) {
              iVar13 = 0;
              iStack_368 = 0;
              iStack_378 = -1;
              if (0 < *(int *)(iVar2 + 0x250)) {
                iVar14 = 0;
                iVar8 = 0;
                do {
                  iVar10 = *(int *)(iVar2 + 0x244) + iVar14;
                  if ((*(byte *)(iVar10 + 8) & 1) == 0) {
                    if ((*(uint *)(*(int *)(iVar10 + 4) * 0xfc8 + 0x248 + *(int *)(iVar6 + 0x140f0))
                        & 0x10) != 0) {
                      iVar13 = iVar14 + *(int *)(iVar2 + 0x244);
                      iVar10 = FUN_0048b5d0(iVar13 + 4,auStack_340 + -0x48,
                                            *(int *)(iVar13 + 4) == *(int *)(iVar6 + 0x6e0));
                      iVar6 = *(int *)(iVar14 + 4 + *(int *)(iVar2 + 0x244));
                      if (iVar6 == *(int *)(DAT_008b82a0 + 0x6e0)) {
                        if (*(float *)(*(int *)(DAT_008b82a0 + 0x140f0) + 0x2b8 + iVar6 * 0xfc8) <
                            _DAT_00a6f1b8) goto LAB_005e1e96;
                      }
                      else if (*(float *)(*(int *)(DAT_008b82a0 + 0x140f0) + 0x2b8 + iVar6 * 0xfc8)
                               < _DAT_00a6f1b4) {
LAB_005e1e96:
                        iVar10 = 0;
                      }
                      iVar6 = DAT_008b82a0;
                      iVar13 = iStack_368;
                      if (iStack_368 < iVar10) {
                        iVar13 = iVar10;
                        iStack_378 = iVar8;
                        iStack_368 = iVar10;
                      }
                    }
                  }
                  iVar8 = iVar8 + 1;
                  iVar14 = iVar14 + 0x20;
                } while (iVar8 < *(int *)(iVar2 + 0x250));
              }
              if (iStack_378 == uStack_380) {
                iVar6 = FUN_0055b430(iVar11);
                if (iVar6 == iVar13) {
                  FUN_004a5860(&DAT_02da3500 + iVar11 * 0x1c4);
                  uVar3 = FUN_00452f30(iVar13);
                  FUN_00404380(auStack_220,0x200,"%s (%d)",uVar3);
                }
                else {
                  FUN_004a5860(&DAT_02da3500 + iVar11 * 0x1c4);
                  uVar3 = FUN_00452f30(iVar13,iVar6 - iVar13);
                  FUN_00404380(auStack_220,0x200,"%s (%d)(+%d)",uVar3);
                }
                FUN_00452e60(auStack_220);
                fStack_360 = fStack_370;
                puStack_35c = puVar16;
                (**(code **)(**(int **)((int)fStack_34c + 0x1c0) + 0xd4))(auStack_2b0,&fStack_360);
                FUN_00452ed0();
                puVar16 = (undefined1 *)((float)puVar16 - local_358);
                iVar6 = DAT_008b82a0;
              }
            }
            iVar11 = iVar11 + 1;
          } while (iVar11 < 0x2a);
          FUN_00452ed0();
          fVar19 = fStack_34c;
          iVar6 = DAT_008b82a0;
        }
      }
      uStack_380 = uStack_380 + 1;
      iVar18 = iVar18 + 0x20;
    } while (uStack_380 < *(int *)(iVar2 + 0x250));
  }
  FUN_00452e60("party_s_skills");
  uVar3 = FUN_0057bfa0(*(undefined4 *)((int)fVar19 + 0x13c),auStack_2b0);
  FUN_00452ed0();
  FUN_00452e60("party_sc_skills");
  uVar3 = FUN_005dd3c0(*(undefined4 *)((int)fVar19 + 0x1c0),auStack_340,uVar3);
  *(undefined4 *)((int)fVar19 + 0x1c4) = uVar3;
  FUN_00452ed0();
  piVar4 = *(int **)((int)fVar19 + 0x1c4);
  if (*(float *)(*(int *)((int)fVar19 + 0x1c0) + 0x1b0) <= (float)piVar4[0x6c]) {
    fVar17 = (float)piVar4[0x6c] - *(float *)(*(int *)((int)fVar19 + 0x1c0) + 0x1b0);
  }
  else {
    fVar17 = 0.0;
  }
  piVar4[0x69] = piVar4[0x67];
  piVar4[0x6a] = (int)(fVar17 + (float)piVar4[0x68]);
  if ((int *)piVar4[0xaa] == (int *)0x0) {
    piVar4[0x67] = piVar4[0x67];
    piVar4[0x68] = (int)(fVar17 + (float)piVar4[0x68]);
  }
  else {
    (**(code **)(*(int *)piVar4[0xaa] + 0x6c))(piVar4);
  }
  (**(code **)(*piVar4 + 0x70))();
  piVar4 = *(int **)((int)fVar19 + 0x1c4);
  piVar1 = *(int **)((int)fVar19 + 0x1c0);
  if ((float)piVar4[0x6c] < (float)(*(int **)((int)fVar19 + 0x1c0))[0x6c]) {
    piVar1 = piVar4;
  }
  fStack_360 = (float)piVar4[0x6b];
  puStack_35c = (undefined1 *)piVar1[0x6c];
  (**(code **)(*piVar4 + 0x74))(&fStack_360);
  FUN_00456fd0();
  (**(code **)(**(int **)((int)fVar19 + 0x13c) + 0xf0))(*(undefined4 *)((int)fVar19 + 0x1c4));
  iVar2 = FUN_00624936(0x2d0);
  if (iVar2 == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = FUN_004593b0();
  }
  *(undefined4 *)((int)fVar19 + 0x19c) = uVar3;
  FUN_00452e60("party_t_party_skills");
  FUN_00457160();
  FUN_00452e60("ui_party_skills");
  iVar2 = **(int **)((int)fVar19 + 0x19c);
  uVar3 = FUN_0045b0b0(auStack_2b8);
  (**(code **)(iVar2 + 200))(&iStack_368,uVar3);
  FUN_00452ed0();
  (**(code **)(**(int **)((int)fVar19 + 0x13c) + 0xf0))(*(undefined4 *)((int)fVar19 + 0x19c));
  return;
}

