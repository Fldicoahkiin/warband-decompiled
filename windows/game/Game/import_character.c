// Game::import_character(rglIni_file&)  Windows 0x583910

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_00583910(int param_1,undefined4 *param_2)

{
  bool bVar1;
  char cVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 *puVar8;
  float *pfVar9;
  int iVar10;
  float10 fVar11;
  float10 extraout_ST0;
  float10 fVar12;
  float10 extraout_ST0_00;
  char *_Format;
  float local_3a0;
  undefined4 *local_39c;
  int local_398 [3];
  undefined4 *local_38c;
  int local_388;
  int local_384;
  undefined4 local_380 [36];
  undefined4 local_2f0 [36];
  undefined4 local_260 [36];
  undefined4 local_1d0 [115];
  
  iVar10 = *(int *)(param_1 + 0x6e0) * 0xfc8 + *(int *)(param_1 + 0x140f0);
  iVar5 = param_2[0x48000];
  local_398[2] = iVar10;
  local_384 = iVar5;
  FUN_00452e40(local_380);
  FUN_00452e40(local_2f0);
  local_388 = 0;
  if (0 < iVar5) {
    puVar8 = param_2;
    do {
      local_38c = puVar8;
      if ((-1 < local_388) && (local_388 < (int)param_2[0x48000])) {
        FUN_00452fb0(local_380,puVar8);
        FUN_00452fb0(local_2f0,puVar8 + 0x24);
      }
      cVar2 = FUN_00453050();
      if (cVar2 == '\0') {
        cVar2 = FUN_00453050();
        if (cVar2 == '\0') {
          cVar2 = FUN_00453050();
          if (cVar2 == '\0') {
            cVar2 = FUN_00453050();
            if (cVar2 == '\0') {
              cVar2 = FUN_00453050();
              if (cVar2 == '\0') {
                cVar2 = FUN_00453050();
                if (cVar2 == '\0') {
                  cVar2 = FUN_00453050();
                  if (cVar2 == '\0') {
                    cVar2 = FUN_00453050();
                    if (cVar2 == '\0') {
                      cVar2 = FUN_00453050();
                      if (cVar2 == '\0') {
                        cVar2 = FUN_00453050();
                        if (cVar2 == '\0') {
                          cVar2 = FUN_00453050();
                          if ((cVar2 == '\0') && (cVar2 = FUN_00453050(), cVar2 == '\0')) {
                            FUN_004535a0();
                            bVar1 = false;
                            FUN_00452e40(local_1d0);
                            iVar5 = 0;
                            local_39c = (undefined4 *)&DAT_02da3470;
                            do {
                              if (bVar1) break;
                              FUN_00452fb0(local_1d0,local_39c);
                              FUN_00453550();
                              FUN_004535a0();
                              cVar2 = FUN_00453140();
                              if (cVar2 != '\0') {
                                local_3a0 = 1.54143e-44;
                                local_398[1] = 0;
                                pcVar3 = (char *)FUN_00452f30();
                                local_398[0] = FUN_00626c10(pcVar3);
                                uVar6 = FUN_004166b0(local_398,local_398 + 1,&local_3a0);
                                FUN_00542b90(iVar5,uVar6);
                                bVar1 = true;
                              }
                              local_39c = local_39c + 0x71;
                              iVar5 = iVar5 + 1;
                            } while ((int)local_39c < 0x2da7e98);
                            FUN_00452e40(local_260);
                            pfVar9 = (float *)(local_398[2] + 0x298);
                            iVar5 = 0;
                            do {
                              if (bVar1) break;
                              FUN_005832d0();
                              FUN_00453000();
                              FUN_00453550();
                              cVar2 = FUN_00453140();
                              if (cVar2 != '\0') {
                                local_398[0] = 700;
                                local_398[1] = 0;
                                pcVar3 = (char *)FUN_00452f30();
                                local_3a0 = (float)FUN_00626c10(pcVar3);
                                local_398[0] = FUN_004166b0(&local_3a0,local_398 + 1,local_398);
                                bVar1 = true;
                                *pfVar9 = (float)local_398[0];
                              }
                              iVar5 = iVar5 + 1;
                              pfVar9 = pfVar9 + 1;
                            } while (iVar5 < 7);
                            FUN_00452ed0();
                            FUN_00452ed0();
                            iVar10 = local_398[2];
                          }
                          else {
                            _Format = "%I64x";
                            pcVar3 = (char *)FUN_00452f30();
                            FID_conflict__sscanf(pcVar3,_Format);
                          }
                        }
                        else {
                          pcVar3 = (char *)FUN_00452f30();
                          uVar6 = FUN_00626c10(pcVar3);
                          *(undefined4 *)(iVar10 + 0x27c) = uVar6;
                        }
                      }
                      else {
                        pcVar3 = (char *)FUN_00452f30();
                        uVar6 = FUN_00626c10(pcVar3);
                        *(undefined4 *)(iVar10 + 0x278) = uVar6;
                      }
                    }
                    else {
                      pcVar3 = (char *)FUN_00452f30();
                      uVar6 = FUN_00626c10(pcVar3);
                      *(undefined4 *)(iVar10 + 0x274) = uVar6;
                    }
                  }
                  else {
                    pcVar3 = (char *)FUN_00452f30();
                    uVar6 = FUN_00626c10(pcVar3);
                    *(undefined4 *)(iVar10 + 0x270) = uVar6;
                  }
                }
                else {
                  pcVar3 = (char *)FUN_00452f30();
                  uVar6 = FUN_00626c10(pcVar3);
                  *(undefined4 *)(iVar10 + 0x2c4) = uVar6;
                }
              }
              else {
                pcVar3 = (char *)FUN_00452f30();
                uVar6 = FUN_00626c10(pcVar3);
                *(undefined4 *)(iVar10 + 700) = uVar6;
              }
            }
            else {
              pcVar3 = (char *)FUN_00452f30();
              uVar6 = FUN_00626c10(pcVar3);
              *(undefined4 *)(iVar10 + 0x2c0) = uVar6;
            }
          }
          else {
            pcVar3 = (char *)FUN_00452f30();
            uVar6 = FUN_00626c10(pcVar3);
            *(undefined4 *)(iVar10 + 0x5d0) = uVar6;
          }
        }
        else {
          pcVar3 = (char *)FUN_00452f30();
          iVar4 = FUN_00626c10(pcVar3);
          local_39c = (undefined4 *)(_DAT_00a6f34c * 6.44046e+08);
          fVar11 = (float10)FUN_00626f90((double)(float)local_39c);
          local_3a0 = (float)fVar11;
          iVar5 = FUN_00624870();
          fVar12 = (float10)(float)local_39c - extraout_ST0;
          fVar11 = (float10)0.5;
          if ((NAN(fVar12) || NAN(fVar11)) || fVar12 < fVar11 == (fVar12 == fVar11)) {
            iVar5 = iVar5 + 1;
          }
          if (iVar4 < 0) {
            iVar7 = 0;
          }
          else {
            iVar7 = iVar5 + -1;
            if (iVar4 < iVar5) {
              iVar7 = iVar4;
            }
          }
          iVar5 = 1;
          *(int *)(iVar10 + 0x2b4) = iVar7;
          *(undefined4 *)(iVar10 + 0x2c8) = 1;
          do {
            local_39c = (undefined4 *)((float)*(int *)(&DAT_00814f10 + iVar5 * 4) * _DAT_00a6f34c);
            fVar11 = (float10)FUN_00626f90((double)(float)local_39c);
            local_3a0 = (float)fVar11;
            iVar4 = FUN_00624870();
            fVar12 = (float10)(float)local_39c - extraout_ST0_00;
            fVar11 = (float10)0.5;
            if ((NAN(fVar12) || NAN(fVar11)) || fVar12 < fVar11 == (fVar12 == fVar11)) {
              iVar4 = iVar4 + 1;
            }
            if (iVar7 <= iVar4) break;
            *(int *)(iVar10 + 0x2c8) = iVar5;
            iVar5 = iVar5 + 1;
          } while (iVar5 < 0x40);
        }
      }
      else {
        FUN_00453530();
        FUN_004536e0();
        FUN_00452fb0((void *)(iVar10 + 4),local_260);
        FUN_00452ed0();
      }
      local_388 = local_388 + 1;
      puVar8 = local_38c + 0x48;
      local_38c = puVar8;
    } while (local_388 < local_384);
  }
  FUN_00452ed0();
  FUN_00452ed0();
  return;
}

