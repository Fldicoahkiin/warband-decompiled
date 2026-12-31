// Game::import_character(rglIni_file&)  Windows 0x583910

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_00583910(int param_1,int param_2)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  char *_Src;
  int iVar6;
  float *pfVar7;
  int iVar8;
  float10 fVar9;
  float10 extraout_ST0;
  float10 fVar10;
  float10 extraout_ST0_00;
  char *_Format;
  float local_3a0;
  undefined *local_39c;
  int local_398 [3];
  int local_38c;
  int local_388;
  int local_384;
  
  iVar8 = *(int *)(param_1 + 0x6e0) * 0xfc8 + *(int *)(param_1 + 0x140f0);
  iVar4 = *(int *)(param_2 + 0x120000);
  local_398[2] = iVar8;
  local_384 = iVar4;
  FUN_00452e40();
  FUN_00452e40();
  local_388 = 0;
  if (0 < iVar4) {
    local_38c = param_2;
    do {
      if ((-1 < local_388) && (local_388 < *(int *)(param_2 + 0x120000))) {
        FUN_00452fb0();
        FUN_00452fb0();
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
                            FUN_00452e40();
                            iVar4 = 0;
                            local_39c = &DAT_02da3470;
                            do {
                              if (bVar1) break;
                              FUN_00452fb0();
                              FUN_00453550();
                              FUN_004535a0();
                              cVar2 = FUN_00453140();
                              if (cVar2 != '\0') {
                                local_3a0 = 1.54143e-44;
                                local_398[1] = 0;
                                FUN_00452f30();
                                local_398[0] = FUN_00626c10();
                                uVar5 = FUN_004166b0(local_398,local_398 + 1,&local_3a0);
                                FUN_00542b90(iVar4,uVar5);
                                bVar1 = true;
                              }
                              local_39c = local_39c + 0x1c4;
                              iVar4 = iVar4 + 1;
                            } while ((int)local_39c < 0x2da7e98);
                            FUN_00452e40();
                            pfVar7 = (float *)(local_398[2] + 0x298);
                            iVar4 = 0;
                            do {
                              if (bVar1) break;
                              FUN_005832d0();
                              FUN_00453000();
                              FUN_00453550();
                              cVar2 = FUN_00453140();
                              if (cVar2 != '\0') {
                                local_398[0] = 700;
                                local_398[1] = 0;
                                FUN_00452f30();
                                local_3a0 = (float)FUN_00626c10();
                                local_398[0] = FUN_004166b0(&local_3a0,local_398 + 1,local_398);
                                bVar1 = true;
                                *pfVar7 = (float)local_398[0];
                              }
                              iVar4 = iVar4 + 1;
                              pfVar7 = pfVar7 + 1;
                            } while (iVar4 < 7);
                            FUN_00452ed0();
                            FUN_00452ed0();
                            iVar8 = local_398[2];
                          }
                          else {
                            _Format = "%I64x";
                            _Src = (char *)FUN_00452f30();
                            FID_conflict__sscanf(_Src,_Format);
                          }
                        }
                        else {
                          FUN_00452f30();
                          uVar5 = FUN_00626c10();
                          *(undefined4 *)(iVar8 + 0x27c) = uVar5;
                        }
                      }
                      else {
                        FUN_00452f30();
                        uVar5 = FUN_00626c10();
                        *(undefined4 *)(iVar8 + 0x278) = uVar5;
                      }
                    }
                    else {
                      FUN_00452f30();
                      uVar5 = FUN_00626c10();
                      *(undefined4 *)(iVar8 + 0x274) = uVar5;
                    }
                  }
                  else {
                    FUN_00452f30();
                    uVar5 = FUN_00626c10();
                    *(undefined4 *)(iVar8 + 0x270) = uVar5;
                  }
                }
                else {
                  FUN_00452f30();
                  uVar5 = FUN_00626c10();
                  *(undefined4 *)(iVar8 + 0x2c4) = uVar5;
                }
              }
              else {
                FUN_00452f30();
                uVar5 = FUN_00626c10();
                *(undefined4 *)(iVar8 + 700) = uVar5;
              }
            }
            else {
              FUN_00452f30();
              uVar5 = FUN_00626c10();
              *(undefined4 *)(iVar8 + 0x2c0) = uVar5;
            }
          }
          else {
            FUN_00452f30();
            uVar5 = FUN_00626c10();
            *(undefined4 *)(iVar8 + 0x5d0) = uVar5;
          }
        }
        else {
          FUN_00452f30();
          iVar3 = FUN_00626c10();
          local_39c = (undefined *)(_DAT_00a6f34c * 6.44046e+08);
          fVar9 = (float10)FUN_00626f90((double)(float)local_39c);
          local_3a0 = (float)fVar9;
          iVar4 = FUN_00624870();
          fVar10 = (float10)(float)local_39c - extraout_ST0;
          fVar9 = (float10)0.5;
          if ((NAN(fVar10) || NAN(fVar9)) || fVar10 < fVar9 == (fVar10 == fVar9)) {
            iVar4 = iVar4 + 1;
          }
          if (iVar3 < 0) {
            iVar6 = 0;
          }
          else {
            iVar6 = iVar4 + -1;
            if (iVar3 < iVar4) {
              iVar6 = iVar3;
            }
          }
          iVar4 = 1;
          *(int *)(iVar8 + 0x2b4) = iVar6;
          *(undefined4 *)(iVar8 + 0x2c8) = 1;
          do {
            local_39c = (undefined *)((float)*(int *)(&DAT_00814f10 + iVar4 * 4) * _DAT_00a6f34c);
            fVar9 = (float10)FUN_00626f90((double)(float)local_39c);
            local_3a0 = (float)fVar9;
            iVar3 = FUN_00624870();
            fVar10 = (float10)(float)local_39c - extraout_ST0_00;
            fVar9 = (float10)0.5;
            if ((NAN(fVar10) || NAN(fVar9)) || fVar10 < fVar9 == (fVar10 == fVar9)) {
              iVar3 = iVar3 + 1;
            }
            if (iVar6 <= iVar3) break;
            *(int *)(iVar8 + 0x2c8) = iVar4;
            iVar4 = iVar4 + 1;
          } while (iVar4 < 0x40);
        }
      }
      else {
        FUN_00453530();
        FUN_004536e0();
        FUN_00452fb0();
        FUN_00452ed0();
      }
      local_388 = local_388 + 1;
      local_38c = local_38c + 0x120;
    } while (local_388 < local_384);
  }
  FUN_00452ed0();
  FUN_00452ed0();
  return;
}

