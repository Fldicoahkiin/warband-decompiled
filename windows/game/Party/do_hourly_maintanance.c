// Party::do_hourly_maintanance()  Windows 0x55b5a0

/* WARNING: Removing unreachable block (ram,0x0055b72b) */

void __fastcall FUN_0055b5a0(int param_1)

{
  float10 fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  byte *pbVar8;
  int *piVar9;
  int iVar10;
  int iVar11;
  int *piVar12;
  int iVar13;
  int iVar14;
  uint uVar15;
  uint uVar16;
  float10 extraout_ST0;
  float10 fVar17;
  float10 extraout_ST0_00;
  float10 extraout_ST0_01;
  float local_58;
  float local_54;
  int local_50;
  int local_4c;
  
  iVar5 = FUN_0055b430();
  local_58 = (float)iVar5 * 0.2 + 1.0;
  if (((*(int *)(param_1 + 8) != *(int *)(DAT_008b82a0 + 0x6cc)) ||
      (*(float *)(DAT_008b82a0 + 0x14350) <= 0.0)) || (*(int *)(DAT_008b82a0 + 0x14354) == 0)) {
    if ((0 < *(int *)(param_1 + 0x20c)) ||
       ((-1 < *(int *)(param_1 + 0x274) && (iVar13 = FUN_004a6120(), 0 < *(int *)(iVar13 + 0x20c))))
       ) {
      local_58 = local_58 * 0.0;
    }
  }
  else {
    local_58 = local_58 + local_58;
  }
  fVar4 = local_58;
  iVar13 = *(int *)(param_1 + 0x250);
  iVar14 = 0;
  iVar11 = 0;
  iVar10 = 0;
  iVar6 = 0;
  local_50 = 0;
  local_4c = 0;
  if (0 < iVar13) {
    pbVar8 = (byte *)(*(int *)(param_1 + 0x244) + 8);
    do {
      if ((*pbVar8 & 1) != 0) break;
      iVar6 = iVar6 + 1;
      iVar10 = iVar10 + 1;
      pbVar8 = pbVar8 + 0x20;
    } while (iVar6 < iVar13);
  }
  if (0 < iVar10) {
    piVar12 = *(int **)(param_1 + 0x244);
    do {
      iVar14 = iVar14 + piVar12[4];
      iVar11 = iVar11 + *piVar12;
      piVar12 = piVar12 + 8;
      iVar10 = iVar10 + -1;
    } while (iVar10 != 0);
    local_50 = iVar14;
    local_4c = iVar11;
  }
  fVar2 = (float)local_50;
  local_50 = 0;
  uVar16 = DAT_0085f3a0;
  if (0 < iVar13) {
    iVar13 = 0;
    do {
      fVar3 = 1.0;
      iVar6 = *(int *)(param_1 + 0x244) + iVar13;
      iVar10 = *(int *)(iVar6 + 4) * 0xfc8 + *(int *)(DAT_008b82a0 + 0x140f0);
      if ((*(uint *)(iVar10 + 0x248) & 0x10) == 0) {
        iVar6 = *(int *)(iVar6 + 0x10);
        if (*(int *)(param_1 + 8) == *(int *)(DAT_008b82a0 + 0x6cc)) {
          fVar3 = (float)DAT_0086192c * 0.25 + 0.75;
        }
        if (0 < iVar6) {
          DAT_0085f3a0 = uVar16;
          do {
            DAT_0085f3a0 = DAT_0085f3a0 * 0x343fd + 0x269ec3;
            if ((float)((DAT_0085f3a0 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0 <
                fVar4 * 0.02 * fVar3 * (1.0 - (fVar2 / (float)local_4c) * 0.75)) {
              piVar12 = (int *)(*(int *)(param_1 + 0x244) + 0x10 + iVar13);
              *piVar12 = *piVar12 + -1;
            }
            iVar6 = iVar6 + -1;
            uVar16 = DAT_0085f3a0;
          } while (iVar6 != 0);
        }
      }
      else {
        uVar7 = *(ushort *)(iVar10 + 0x292) & 0xf;
        if ((int)DAT_02da7524 < (int)uVar7) {
          uVar7 = DAT_02da7524;
        }
        fVar3 = (float)(int)(*(int *)(iVar10 + 0x270) + 0x23 + uVar7 * 2);
        if (*(float *)(iVar10 + 0x2b8) < fVar3) {
          DAT_0085f3a0 = uVar16 * 0x343fd + 0x269ec3;
          local_58 = ((float)((DAT_0085f3a0 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0 + 0.5) * 0.33 *
                     fVar4;
          if (*(int *)(*(int *)(param_1 + 0x244) + 4 + iVar13) == *(int *)(DAT_008b82a0 + 0x6e0)) {
            local_58 = (float)(3 - DAT_00861934) * local_58;
          }
          *(float *)(iVar10 + 0x2b8) = *(float *)(iVar10 + 0x2b8) + local_58;
          uVar16 = DAT_0085f3a0;
        }
        if (fVar3 < *(float *)(iVar10 + 0x2b8)) {
          *(float *)(iVar10 + 0x2b8) = fVar3;
          uVar16 = DAT_0085f3a0;
        }
      }
      local_50 = local_50 + 1;
      iVar13 = iVar13 + 0x20;
    } while (local_50 < *(int *)(param_1 + 0x250));
  }
  if (*(int *)(param_1 + 8) == *(int *)(DAT_008b82a0 + 0x6cc)) {
    if (DAT_00a6f254 == 0) {
      if ((*(float *)(DAT_008b82a0 + 0x14350) <= 0.0) || (*(int *)(DAT_008b82a0 + 0x14354) == 0)) {
        iVar13 = *(int *)(DAT_008b82a0 + 0x140f0);
        piVar12 = (int *)(iVar13 + 0xfb0);
        if (*piVar12 < 0) {
          *(float *)(param_1 + 0x204) = *(float *)(param_1 + 0x204) + 0.03;
        }
        else {
          iVar6 = 0;
          local_4c = 0;
          if (0 < *(int *)(param_1 + 0x250)) {
            piVar9 = *(int **)(param_1 + 0x244);
            iVar10 = *(int *)(param_1 + 0x250);
            do {
              if (((*(byte *)(piVar9 + 2) & 1) != 0) || (iVar11 = *piVar9, iVar11 < 0)) {
                iVar11 = 0;
              }
              iVar6 = iVar6 + iVar11;
              piVar9 = piVar9 + 8;
              iVar10 = iVar10 + -1;
            } while (iVar10 != 0);
            local_4c = iVar6;
          }
          local_58 = (float)local_4c * 0.02;
          if (0.1 < *(float *)(param_1 + 0x204)) {
            local_58 = local_58 * 3.0;
          }
          DAT_0085f3a0 = uVar16 * 0x343fd + 0x269ec3;
          if ((float)((DAT_0085f3a0 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0 < local_58) {
            do {
              if (*piVar12 < 0) break;
              iVar6 = *piVar12 * 0xc38;
              uVar16 = *(uint *)(iVar6 + 0xc14 + DAT_008b8554);
              uVar15 = (*(uint *)(iVar13 + 0xfb4) & 0xff) + 1;
              uVar7 = uVar16;
              if ((uVar16 != 0) && (*(char *)(iVar13 + 0xfb7) == '*')) {
                FUN_00626f90((double)((float)(int)uVar16 * 0.13));
                iVar10 = FUN_00624870();
                fVar17 = (float10)((float)(int)uVar16 * 0.13) - extraout_ST0;
                fVar1 = (float10)0.5;
                if ((NAN(fVar17) || NAN(fVar1)) || fVar17 < fVar1 == (fVar17 == fVar1)) {
                  iVar10 = iVar10 + 1;
                }
                if (iVar10 < 1) {
                  iVar10 = 1;
                }
                uVar7 = uVar16 + iVar10;
              }
              if ((((int)uVar7 < (int)uVar15) && (uVar15 = uVar16, uVar16 != 0)) &&
                 (*(char *)(iVar13 + 0xfb7) == '*')) {
                FUN_00626f90((double)((float)(int)uVar16 * 0.13));
                iVar10 = FUN_00624870();
                fVar17 = (float10)((float)(int)uVar16 * 0.13) - extraout_ST0_00;
                fVar1 = (float10)0.5;
                if ((NAN(fVar17) || NAN(fVar1)) || fVar17 < fVar1 == (fVar17 == fVar1)) {
                  iVar10 = iVar10 + 1;
                }
                if (iVar10 < 1) {
                  iVar10 = 1;
                }
                uVar15 = uVar16 + iVar10;
              }
              *(undefined1 *)(iVar13 + 0xfb4) = 0;
              *(uint *)(iVar13 + 0xfb4) = *(uint *)(iVar13 + 0xfb4) | uVar15;
              iVar6 = *(int *)(iVar6 + 0xc14 + DAT_008b8554);
              uVar16 = *(uint *)(iVar13 + 0xfb4);
              if ((iVar6 != 0) && ((int)uVar16 >> 0x18 == 0x2a)) {
                FUN_00626f90((double)((float)iVar6 * 0.13));
                iVar10 = FUN_00624870();
                fVar17 = (float10)((float)iVar6 * 0.13) - extraout_ST0_01;
                fVar1 = (float10)0.5;
                if ((NAN(fVar17) || NAN(fVar1)) || fVar17 < fVar1 == (fVar17 == fVar1)) {
                  iVar10 = iVar10 + 1;
                }
                if (iVar10 < 1) {
                  iVar10 = 1;
                }
                iVar6 = iVar6 + iVar10;
              }
              if ((int)(iVar6 - (uVar16 & 0xff)) < 1) {
                *piVar12 = -1;
              }
              local_58 = local_58 - 1.0;
              DAT_0085f3a0 = DAT_0085f3a0 * 0x343fd + 0x269ec3;
            } while ((float)((DAT_0085f3a0 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0 < local_58);
          }
          fVar4 = *(float *)(param_1 + 0x204) - 0.03;
          *(float *)(param_1 + 0x204) = fVar4;
          if (0.1 < fVar4) {
            *(float *)(param_1 + 0x204) = fVar4 - 0.1;
          }
        }
        if (0.1 < *(float *)(param_1 + 0x204)) {
          *(float *)(param_1 + 0x200) = *(float *)(param_1 + 0x200) - 0.002;
        }
        if (*piVar12 < 0) {
          local_4c = 0;
        }
        else {
          local_4c = *(int *)(*piVar12 * 0xc38 + 0xc00 + DAT_008b8554);
        }
        *(float *)(param_1 + 0x200) = (float)local_4c * 8e-06 + *(float *)(param_1 + 0x200);
      }
      else {
        fVar4 = *(float *)(param_1 + 0x204) - 0.03;
        *(float *)(param_1 + 0x204) = fVar4;
        if (0.0 <= fVar4) {
          if (1.0 < fVar4) {
            *(undefined4 *)(param_1 + 0x204) = 0x3f800000;
          }
        }
        else {
          *(undefined4 *)(param_1 + 0x204) = 0;
        }
      }
      if (0.0 <= *(float *)(param_1 + 0x204)) {
        if (1.0 < *(float *)(param_1 + 0x204)) {
          *(undefined4 *)(param_1 + 0x204) = 0x3f800000;
        }
      }
      else {
        *(undefined4 *)(param_1 + 0x204) = 0;
      }
      if (0.0 <= *(float *)(param_1 + 0x200)) {
        if (*(float *)(param_1 + 0x200) <= 1.0) {
          uVar16 = DAT_0085f3a0;
        }
        else {
          *(undefined4 *)(param_1 + 0x200) = 0x3f800000;
          uVar16 = DAT_0085f3a0;
        }
      }
      else {
        *(undefined4 *)(param_1 + 0x200) = 0;
        uVar16 = DAT_0085f3a0;
      }
    }
    iVar13 = *(int *)(DAT_008b82a0 + 0x6e0);
    local_54 = (float)iVar5 * 0.001 + 0.0;
    iVar5 = *(int *)(DAT_008b82a0 + 0x140f0);
    if (*(float *)(DAT_008b82a0 + 0x14350) <= 0.0) {
      local_54 = local_54 * 1.5;
    }
    iVar10 = 0;
    iVar6 = FUN_0048b4c0();
    if (0 < iVar6) {
      piVar12 = (int *)(iVar13 * 0xfc8 + iVar5 + 0x2d0);
      do {
        if (((-1 < *piVar12) && (*(char *)(*piVar12 * 0xc38 + 0xbd0 + DAT_008b8554) == '\x01')) &&
           (*(char *)((int)piVar12 + 7) == '\x1e')) {
          DAT_0085f3a0 = uVar16 * 0x343fd + 0x269ec3;
          uVar16 = DAT_0085f3a0;
          if ((float)((DAT_0085f3a0 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0 < local_54) {
            FUN_004e1760();
            uVar16 = DAT_0085f3a0;
          }
        }
        iVar10 = iVar10 + 1;
        piVar12 = piVar12 + 2;
        iVar5 = FUN_0048b4c0();
      } while (iVar10 < iVar5);
      return;
    }
  }
  return;
}

