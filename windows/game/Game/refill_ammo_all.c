// Game::refill_ammo_all()  Windows 0x57f4c0

void __fastcall FUN_0057f4c0(int param_1)

{
  float10 fVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  float10 extraout_ST0;
  float10 fVar10;
  float10 extraout_ST0_00;
  float10 extraout_ST0_01;
  float10 extraout_ST0_02;
  float10 extraout_ST0_03;
  float10 extraout_ST0_04;
  float10 extraout_ST0_05;
  float10 extraout_ST0_06;
  float10 extraout_ST0_07;
  float10 extraout_ST0_08;
  float10 extraout_ST0_09;
  float10 extraout_ST0_10;
  float10 extraout_ST0_11;
  float10 extraout_ST0_12;
  float10 extraout_ST0_13;
  float10 extraout_ST0_14;
  int local_60;
  int local_5c;
  int local_4c;
  int local_48;
  
  iVar5 = 0;
  if (0 < *(int *)(param_1 + 0x140f4)) {
    do {
      FUN_0057df70();
      FUN_0057e0d0();
      iVar5 = iVar5 + 1;
    } while (iVar5 < *(int *)(param_1 + 0x140f4));
  }
  iVar8 = *(int *)(param_1 + 0x6e0) * 0xfc8 + *(int *)(param_1 + 0x140f0);
  local_60 = 0;
  iVar5 = FUN_0048b4c0();
  piVar9 = (int *)(iVar8 + 0xf68);
  iVar6 = 10;
  do {
    if (0 < *piVar9) {
      iVar4 = DAT_008b8554 + *piVar9 * 0xc38;
      uVar2 = *(uint *)(iVar4 + 0xbd0) & 0xff;
      if ((uVar2 == 0x11) || (uVar2 == 0x10)) {
        iVar7 = *(int *)(iVar4 + 0xc14);
        iVar4 = iVar7;
        if ((iVar7 != 0) && (*(char *)((int)piVar9 + 7) == '*')) {
          FUN_00626f90((double)((float)iVar7 * 0.13));
          iVar4 = FUN_00624870();
          fVar10 = (float10)((float)iVar7 * 0.13) - extraout_ST0;
          fVar1 = (float10)0.5;
          if ((NAN(fVar10) || NAN(fVar1)) || fVar10 < fVar1 == (fVar10 == fVar1)) {
            iVar4 = iVar4 + 1;
          }
          if (iVar4 < 1) {
            iVar4 = 1;
          }
          iVar4 = iVar7 + iVar4;
        }
        if ((iVar7 != 0) && (*(char *)((int)piVar9 + 7) == '*')) {
          FUN_00626f90((double)((float)iVar7 * 0.13));
          iVar3 = FUN_00624870();
          fVar10 = (float10)((float)iVar7 * 0.13) - extraout_ST0_00;
          fVar1 = (float10)0.5;
          if ((NAN(fVar10) || NAN(fVar1)) || fVar10 < fVar1 == (fVar10 == fVar1)) {
            iVar3 = iVar3 + 1;
          }
          if (iVar3 < 1) {
            iVar3 = 1;
          }
          iVar7 = iVar7 + iVar3;
        }
        local_60 = local_60 + ((piVar9[1] & 0xffU) - iVar7) + iVar4;
      }
    }
    piVar9 = piVar9 + 2;
    iVar6 = iVar6 + -1;
  } while (iVar6 != 0);
  if (0 < iVar5) {
    piVar9 = (int *)(iVar8 + 0x2d0);
    iVar6 = iVar5;
    do {
      if (0 < *piVar9) {
        iVar4 = DAT_008b8554 + *piVar9 * 0xc38;
        uVar2 = *(uint *)(iVar4 + 0xbd0) & 0xff;
        if ((uVar2 == 0x11) || (uVar2 == 0x10)) {
          iVar7 = *(int *)(iVar4 + 0xc14);
          iVar4 = iVar7;
          if ((iVar7 != 0) && (*(char *)((int)piVar9 + 7) == '*')) {
            FUN_00626f90((double)((float)iVar7 * 0.13));
            iVar4 = FUN_00624870();
            fVar10 = (float10)((float)iVar7 * 0.13) - extraout_ST0_01;
            fVar1 = (float10)0.5;
            if ((NAN(fVar10) || NAN(fVar1)) || fVar10 < fVar1 == (fVar10 == fVar1)) {
              iVar4 = iVar4 + 1;
            }
            if (iVar4 < 1) {
              iVar4 = 1;
            }
            iVar4 = iVar7 + iVar4;
          }
          if ((iVar7 != 0) && (*(char *)((int)piVar9 + 7) == '*')) {
            FUN_00626f90((double)((float)iVar7 * 0.13));
            iVar3 = FUN_00624870();
            fVar10 = (float10)((float)iVar7 * 0.13) - extraout_ST0_02;
            fVar1 = (float10)0.5;
            if ((NAN(fVar10) || NAN(fVar1)) || fVar10 < fVar1 == (fVar10 == fVar1)) {
              iVar3 = iVar3 + 1;
            }
            if (iVar3 < 1) {
              iVar3 = 1;
            }
            iVar7 = iVar7 + iVar3;
          }
          local_60 = local_60 + ((piVar9[1] & 0xffU) - iVar7) + iVar4;
        }
      }
      piVar9 = piVar9 + 2;
      iVar6 = iVar6 + -1;
    } while (iVar6 != 0);
  }
  local_5c = 0;
  if (0 < iVar5) {
    piVar9 = (int *)(iVar8 + 0x2d0);
    local_48 = iVar5;
    do {
      if ((0 < *piVar9) && (*(char *)(*piVar9 * 0xc38 + 0xbd0 + DAT_008b8554) == '\x12')) {
        if (*piVar9 < 0) {
          iVar6 = 0;
        }
        else {
          iVar6 = *(int *)(*piVar9 * 0xc38 + 0xc14 + DAT_008b8554);
          if ((iVar6 != 0) && (*(char *)((int)piVar9 + 7) == '*')) {
            FUN_00626f90((double)((float)iVar6 * 0.13));
            iVar4 = FUN_00624870();
            fVar10 = (float10)((float)iVar6 * 0.13) - extraout_ST0_03;
            fVar1 = (float10)0.5;
            if ((NAN(fVar10) || NAN(fVar1)) || fVar10 < fVar1 == (fVar10 == fVar1)) {
              iVar4 = iVar4 + 1;
            }
            if (iVar4 < 1) {
              iVar4 = 1;
            }
            iVar6 = iVar6 + iVar4;
          }
        }
        iVar6 = iVar6 - (piVar9[1] & 0xffU);
        if (local_60 < iVar6) {
          iVar6 = local_60;
        }
        if (0 < iVar6) {
          iVar4 = *piVar9;
          local_5c = local_5c + iVar6;
          local_60 = local_60 - iVar6;
          uVar2 = (piVar9[1] & 0xffU) + iVar6;
          iVar6 = piVar9[1] >> 0x18;
          if (iVar4 < 0) {
            iVar7 = 0;
          }
          else {
            iVar7 = *(int *)(iVar4 * 0xc38 + 0xc14 + DAT_008b8554);
            if ((iVar7 != 0) && (iVar6 == 0x2a)) {
              FUN_00626f90((double)((float)iVar7 * 0.13));
              iVar3 = FUN_00624870();
              fVar10 = (float10)((float)iVar7 * 0.13) - extraout_ST0_04;
              fVar1 = (float10)0.5;
              if ((NAN(fVar10) || NAN(fVar1)) || fVar10 < fVar1 == (fVar10 == fVar1)) {
                iVar3 = iVar3 + 1;
              }
              if (iVar3 < 1) {
                iVar3 = 1;
              }
              iVar7 = iVar7 + iVar3;
            }
          }
          if (iVar7 < (int)uVar2) {
            if (iVar4 < 0) {
              uVar2 = 0;
            }
            else {
              uVar2 = *(uint *)(iVar4 * 0xc38 + 0xc14 + DAT_008b8554);
              if ((uVar2 != 0) && (iVar6 == 0x2a)) {
                FUN_00626f90((double)((float)(int)uVar2 * 0.13));
                iVar6 = FUN_00624870();
                fVar10 = (float10)((float)(int)uVar2 * 0.13) - extraout_ST0_05;
                fVar1 = (float10)0.5;
                if ((NAN(fVar10) || NAN(fVar1)) || fVar10 < fVar1 == (fVar10 == fVar1)) {
                  iVar6 = iVar6 + 1;
                }
                if (iVar6 < 1) {
                  iVar6 = 1;
                }
                uVar2 = uVar2 + iVar6;
              }
            }
          }
          *(undefined1 *)(piVar9 + 1) = 0;
          piVar9[1] = piVar9[1] | uVar2;
          if (*piVar9 < 0) {
            iVar6 = 0;
          }
          else {
            iVar6 = *(int *)(*piVar9 * 0xc38 + 0xc14 + DAT_008b8554);
            if ((iVar6 != 0) && (*(char *)((int)piVar9 + 7) == '*')) {
              FUN_00626f90((double)((float)iVar6 * 0.13));
              iVar4 = FUN_00624870();
              fVar10 = (float10)((float)iVar6 * 0.13) - extraout_ST0_06;
              fVar1 = (float10)0.5;
              if ((NAN(fVar10) || NAN(fVar1)) || fVar10 < fVar1 == (fVar10 == fVar1)) {
                iVar4 = iVar4 + 1;
              }
              if (iVar4 < 1) {
                iVar4 = 1;
              }
              iVar6 = iVar6 + iVar4;
            }
          }
          if ((int)(iVar6 - (piVar9[1] & 0xffU)) < 1) {
            *piVar9 = -1;
          }
        }
      }
      piVar9 = piVar9 + 2;
      local_48 = local_48 + -1;
    } while (local_48 != 0);
  }
  piVar9 = (int *)(iVar8 + 0xf68);
  local_4c = 10;
  do {
    if ((0 < *piVar9) && (*(char *)(*piVar9 * 0xc38 + 0xbd0 + DAT_008b8554) == '\x12')) {
      if (*piVar9 < 0) {
        iVar6 = 0;
      }
      else {
        iVar6 = *(int *)(*piVar9 * 0xc38 + 0xc14 + DAT_008b8554);
        if ((iVar6 != 0) && (*(char *)((int)piVar9 + 7) == '*')) {
          FUN_00626f90((double)((float)iVar6 * 0.13));
          iVar4 = FUN_00624870();
          fVar10 = (float10)((float)iVar6 * 0.13) - extraout_ST0_07;
          fVar1 = (float10)0.5;
          if ((NAN(fVar10) || NAN(fVar1)) || fVar10 < fVar1 == (fVar10 == fVar1)) {
            iVar4 = iVar4 + 1;
          }
          if (iVar4 < 1) {
            iVar4 = 1;
          }
          iVar6 = iVar6 + iVar4;
        }
      }
      iVar6 = iVar6 - (piVar9[1] & 0xffU);
      if (local_60 < iVar6) {
        iVar6 = local_60;
      }
      if (0 < iVar6) {
        iVar4 = *piVar9;
        local_5c = local_5c + iVar6;
        local_60 = local_60 - iVar6;
        uVar2 = (piVar9[1] & 0xffU) + iVar6;
        iVar6 = piVar9[1] >> 0x18;
        if (iVar4 < 0) {
          iVar7 = 0;
        }
        else {
          iVar7 = *(int *)(iVar4 * 0xc38 + 0xc14 + DAT_008b8554);
          if ((iVar7 != 0) && (iVar6 == 0x2a)) {
            FUN_00626f90((double)((float)iVar7 * 0.13));
            iVar3 = FUN_00624870();
            fVar10 = (float10)((float)iVar7 * 0.13) - extraout_ST0_08;
            fVar1 = (float10)0.5;
            if ((NAN(fVar10) || NAN(fVar1)) || fVar10 < fVar1 == (fVar10 == fVar1)) {
              iVar3 = iVar3 + 1;
            }
            if (iVar3 < 1) {
              iVar3 = 1;
            }
            iVar7 = iVar7 + iVar3;
          }
        }
        if (iVar7 < (int)uVar2) {
          if (iVar4 < 0) {
            uVar2 = 0;
          }
          else {
            uVar2 = *(uint *)(iVar4 * 0xc38 + 0xc14 + DAT_008b8554);
            if ((uVar2 != 0) && (iVar6 == 0x2a)) {
              FUN_00626f90((double)((float)(int)uVar2 * 0.13));
              iVar6 = FUN_00624870();
              fVar10 = (float10)((float)(int)uVar2 * 0.13) - extraout_ST0_09;
              fVar1 = (float10)0.5;
              if ((NAN(fVar10) || NAN(fVar1)) || fVar10 < fVar1 == (fVar10 == fVar1)) {
                iVar6 = iVar6 + 1;
              }
              if (iVar6 < 1) {
                iVar6 = 1;
              }
              uVar2 = uVar2 + iVar6;
            }
          }
        }
        *(undefined1 *)(piVar9 + 1) = 0;
        piVar9[1] = piVar9[1] | uVar2;
        if (*piVar9 < 0) {
          iVar6 = 0;
        }
        else {
          iVar6 = *(int *)(*piVar9 * 0xc38 + 0xc14 + DAT_008b8554);
          if ((iVar6 != 0) && (*(char *)((int)piVar9 + 7) == '*')) {
            FUN_00626f90((double)((float)iVar6 * 0.13));
            iVar4 = FUN_00624870();
            fVar10 = (float10)((float)iVar6 * 0.13) - extraout_ST0_10;
            fVar1 = (float10)0.5;
            if ((NAN(fVar10) || NAN(fVar1)) || fVar10 < fVar1 == (fVar10 == fVar1)) {
              iVar4 = iVar4 + 1;
            }
            if (iVar4 < 1) {
              iVar4 = 1;
            }
            iVar6 = iVar6 + iVar4;
          }
        }
        if ((int)(iVar6 - (piVar9[1] & 0xffU)) < 1) {
          *piVar9 = -1;
        }
      }
    }
    piVar9 = piVar9 + 2;
    local_4c = local_4c + -1;
  } while (local_4c != 0);
  piVar9 = (int *)(iVar8 + 0xf68);
  local_4c = 10;
  do {
    if (0 < *piVar9) {
      iVar6 = DAT_008b8554 + *piVar9 * 0xc38;
      uVar2 = *(uint *)(iVar6 + 0xbd0) & 0xff;
      if ((uVar2 == 0x11) || (uVar2 == 0x10)) {
        iVar4 = *(int *)(iVar6 + 0xc14);
        iVar6 = iVar4;
        if ((iVar4 != 0) && (*(char *)((int)piVar9 + 7) == '*')) {
          FUN_00626f90((double)((float)iVar4 * 0.13));
          iVar6 = FUN_00624870();
          fVar10 = (float10)((float)iVar4 * 0.13) - extraout_ST0_11;
          fVar1 = (float10)0.5;
          if ((NAN(fVar10) || NAN(fVar1)) || fVar10 < fVar1 == (fVar10 == fVar1)) {
            iVar6 = iVar6 + 1;
          }
          if (iVar6 < 1) {
            iVar6 = 1;
          }
          iVar6 = iVar4 + iVar6;
        }
        if ((iVar4 != 0) && (*(char *)((int)piVar9 + 7) == '*')) {
          FUN_00626f90((double)((float)iVar4 * 0.13));
          iVar7 = FUN_00624870();
          fVar10 = (float10)((float)iVar4 * 0.13) - extraout_ST0_12;
          fVar1 = (float10)0.5;
          if ((NAN(fVar10) || NAN(fVar1)) || fVar10 < fVar1 == (fVar10 == fVar1)) {
            iVar7 = iVar7 + 1;
          }
          if (iVar7 < 1) {
            iVar7 = 1;
          }
          iVar4 = iVar4 + iVar7;
        }
        iVar6 = ((piVar9[1] & 0xffU) - iVar4) + iVar6;
        if (0 < iVar6) {
          iVar4 = local_5c;
          if (iVar6 <= local_5c) {
            iVar4 = iVar6;
          }
          if (0 < iVar4) {
            FUN_004a58e0();
            local_5c = local_5c - iVar4;
          }
        }
      }
    }
    piVar9 = piVar9 + 2;
    local_4c = local_4c + -1;
  } while (local_4c != 0);
  if (0 < iVar5) {
    piVar9 = (int *)(iVar8 + 0x2d0);
    do {
      if (0 < *piVar9) {
        iVar6 = *piVar9 * 0xc38 + DAT_008b8554;
        uVar2 = *(uint *)(iVar6 + 0xbd0) & 0xff;
        if ((uVar2 == 0x11) || (uVar2 == 0x10)) {
          iVar8 = *(int *)(iVar6 + 0xc14);
          iVar6 = iVar8;
          if ((iVar8 != 0) && (*(char *)((int)piVar9 + 7) == '*')) {
            FUN_00626f90((double)((float)iVar8 * 0.13));
            iVar6 = FUN_00624870();
            fVar10 = (float10)((float)iVar8 * 0.13) - extraout_ST0_13;
            fVar1 = (float10)0.5;
            if ((NAN(fVar10) || NAN(fVar1)) || fVar10 < fVar1 == (fVar10 == fVar1)) {
              iVar6 = iVar6 + 1;
            }
            if (iVar6 < 1) {
              iVar6 = 1;
            }
            iVar6 = iVar8 + iVar6;
          }
          if ((iVar8 != 0) && (*(char *)((int)piVar9 + 7) == '*')) {
            FUN_00626f90((double)((float)iVar8 * 0.13));
            iVar4 = FUN_00624870();
            fVar10 = (float10)((float)iVar8 * 0.13) - extraout_ST0_14;
            fVar1 = (float10)0.5;
            if ((NAN(fVar10) || NAN(fVar1)) || fVar10 < fVar1 == (fVar10 == fVar1)) {
              iVar4 = iVar4 + 1;
            }
            if (iVar4 < 1) {
              iVar4 = 1;
            }
            iVar8 = iVar8 + iVar4;
          }
          iVar6 = ((piVar9[1] & 0xffU) - iVar8) + iVar6;
          if (0 < iVar6) {
            iVar8 = local_5c;
            if (iVar6 <= local_5c) {
              iVar8 = iVar6;
            }
            if (0 < iVar8) {
              FUN_004a58e0();
              local_5c = local_5c - iVar8;
            }
          }
        }
      }
      piVar9 = piVar9 + 2;
      iVar5 = iVar5 + -1;
    } while (iVar5 != 0);
  }
  return;
}

