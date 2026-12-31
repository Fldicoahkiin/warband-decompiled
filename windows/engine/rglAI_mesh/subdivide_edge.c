// rglAI_mesh::subdivide_edge()  Windows 0x5109b0

undefined4 __fastcall FUN_005109b0(int param_1)

{
  int *piVar1;
  uint uVar2;
  float fVar3;
  int *piVar4;
  int iVar5;
  float fVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  int *piVar11;
  int *piVar12;
  int *piVar13;
  int iVar14;
  int local_50;
  int local_4c;
  int local_48;
  float local_38 [4];
  float local_28;
  float local_24;
  int local_20 [4];
  int local_10 [4];
  
  piVar4 = *(int **)(param_1 + 0x3c);
  piVar11 = (int *)0x0;
  iVar8 = 0;
  if (piVar4 != (int *)0x0) {
    do {
      if ((char)piVar4[6] != '\0') {
        iVar8 = iVar8 + 1;
        piVar11 = piVar4;
      }
      piVar4 = (int *)*piVar4;
    } while (piVar4 != (int *)0x0);
    if (iVar8 == 1) {
      piVar4 = *(int **)(param_1 + 0x40);
      iVar5 = FUN_00410750((int *)(param_1 + 0x2c));
      iVar8 = piVar11[1];
      iVar7 = piVar11[2];
      local_38[3] = *(float *)(iVar8 + 4) + *(float *)(iVar7 + 4);
      local_28 = *(float *)(iVar8 + 8) + *(float *)(iVar7 + 8);
      local_24 = *(float *)(iVar8 + 0xc) + *(float *)(iVar7 + 0xc);
      local_38[0] = local_38[3] * 0.5;
      *(float *)(iVar5 + 4) = local_38[0];
      local_38[1] = local_28 * 0.5;
      *(float *)(iVar5 + 8) = local_38[1];
      local_38[2] = local_24 * 0.5;
      *(float *)(iVar5 + 0xc) = local_38[2];
      iVar8 = FUN_004107d0((int *)(param_1 + 0x3c));
      *(int *)(iVar8 + 4) = piVar11[1];
      *(int *)(iVar8 + 8) = iVar5;
      *(undefined1 *)(iVar8 + 0x18) = 1;
      iVar8 = piVar11[5];
      local_38[3] = (float)piVar11[3];
      local_28 = (float)piVar11[4];
      local_48 = 0;
      if (0 < iVar8) {
        do {
          piVar1 = (int *)local_38[local_48 + 3];
          iVar7 = *piVar4;
          uVar2 = piVar1[0x11];
          if (0 < (int)uVar2) {
            piVar12 = piVar1 + 0xd;
            piVar13 = local_20;
            for (uVar9 = uVar2 & 0x3fffffff; uVar9 != 0; uVar9 = uVar9 - 1) {
              *piVar13 = *piVar12;
              piVar12 = piVar12 + 1;
              piVar13 = piVar13 + 1;
            }
            piVar12 = piVar1;
            piVar13 = local_10;
            for (uVar9 = uVar2 & 0x3fffffff; uVar9 != 0; uVar9 = uVar9 - 1) {
              *piVar13 = *piVar12;
              piVar12 = piVar12 + 1;
              piVar13 = piVar13 + 1;
            }
          }
          iVar14 = *piVar1;
          if (iVar14 != 0) {
            if (*(int **)(iVar14 + 0xc) == piVar1) {
              *(undefined4 *)(iVar14 + 0xc) = *(undefined4 *)(iVar14 + 0x10);
              *(int *)(iVar14 + 0x14) = *(int *)(iVar14 + 0x14) + -1;
              *(undefined4 *)(iVar14 + 0x10) = 0;
              *piVar1 = 0;
            }
            else {
              if (*(int **)(iVar14 + 0x10) == piVar1) {
                *(int *)(iVar14 + 0x14) = *(int *)(iVar14 + 0x14) + -1;
                *(undefined4 *)(iVar14 + 0x10) = 0;
              }
              *piVar1 = 0;
            }
          }
          iVar14 = piVar1[1];
          if (iVar14 != 0) {
            if (*(int **)(iVar14 + 0xc) == piVar1) {
              *(undefined4 *)(iVar14 + 0xc) = *(undefined4 *)(iVar14 + 0x10);
LAB_00510b2d:
              *(int *)(iVar14 + 0x14) = *(int *)(iVar14 + 0x14) + -1;
              *(undefined4 *)(iVar14 + 0x10) = 0;
            }
            else if (*(int **)(iVar14 + 0x10) == piVar1) goto LAB_00510b2d;
            piVar1[1] = 0;
          }
          iVar14 = piVar1[2];
          if (iVar14 != 0) {
            if (*(int **)(iVar14 + 0xc) == piVar1) {
              *(undefined4 *)(iVar14 + 0xc) = *(undefined4 *)(iVar14 + 0x10);
LAB_00510b4f:
              *(int *)(iVar14 + 0x14) = *(int *)(iVar14 + 0x14) + -1;
              *(undefined4 *)(iVar14 + 0x10) = 0;
            }
            else if (*(int **)(iVar14 + 0x10) == piVar1) goto LAB_00510b4f;
            piVar1[2] = 0;
          }
          iVar14 = piVar1[3];
          if (iVar14 != 0) {
            if (*(int **)(iVar14 + 0xc) == piVar1) {
              *(undefined4 *)(iVar14 + 0xc) = *(undefined4 *)(iVar14 + 0x10);
LAB_00510b71:
              *(int *)(iVar14 + 0x14) = *(int *)(iVar14 + 0x14) + -1;
              *(undefined4 *)(iVar14 + 0x10) = 0;
            }
            else if (*(int **)(iVar14 + 0x10) == piVar1) goto LAB_00510b71;
            piVar1[3] = 0;
          }
          iVar14 = 0;
          fVar6 = 0.0;
          local_4c = 0;
          if (0 < (int)uVar2) {
            iVar10 = piVar11[1];
            do {
              if ((local_20[(int)fVar6] != iVar10) && (local_20[(int)fVar6] != piVar11[2])) {
                local_38[iVar14] = fVar6;
                iVar14 = iVar14 + 1;
              }
              fVar3 = local_38[0];
              fVar6 = (float)((int)fVar6 + 1);
            } while ((int)fVar6 < (int)uVar2);
            local_4c = iVar14;
            if ((iVar14 == 2) &&
               (uVar9 = (int)local_38[0] - (int)local_38[1] >> 0x1f,
               ((int)local_38[0] - (int)local_38[1] ^ uVar9) - uVar9 != 1)) {
              local_38[0] = local_38[1];
              local_38[1] = fVar3;
            }
          }
          local_50 = 0;
          if (0 < local_4c) {
            do {
              iVar14 = *(int *)(param_1 + 0x54);
              if (*(int *)(iVar14 + 0x10) == 0) {
                FUN_00410690();
              }
              piVar12 = *(int **)(iVar14 + 0x10);
              *(int *)(iVar14 + 0x10) = piVar12[4];
              FUN_0040f460();
              if (*(int *)(param_1 + 0x4c) == 0) {
                *(int **)(param_1 + 0x4c) = piVar12;
              }
              else {
                *(int **)(*(int *)(param_1 + 0x50) + 0x10) = piVar12;
              }
              *(int **)(param_1 + 0x50) = piVar12;
              *(int *)(param_1 + 0x58) = *(int *)(param_1 + 0x58) + 1;
              iVar10 = (int)((int)local_38[local_50] + -1 + uVar2) % (int)uVar2;
              iVar14 = local_20[(int)local_38[local_50]];
              piVar12[0x11] = 3;
              piVar12[0xe] = iVar14;
              iVar14 = local_10[iVar10];
              piVar12[0xd] = local_20[iVar10];
              piVar12[0xf] = iVar5;
              iVar10 = *piVar12;
              if (iVar10 != 0) {
                if (*(int **)(iVar10 + 0xc) == piVar12) {
                  *(undefined4 *)(iVar10 + 0xc) = *(undefined4 *)(iVar10 + 0x10);
LAB_00510c86:
                  *(int *)(iVar10 + 0x14) = *(int *)(iVar10 + 0x14) + -1;
                  *(undefined4 *)(iVar10 + 0x10) = 0;
                }
                else if (*(int **)(iVar10 + 0x10) == piVar12) goto LAB_00510c86;
                *piVar12 = 0;
              }
              if (iVar14 != 0) {
                *piVar12 = iVar14;
                *(int **)(iVar14 + 0xc + *(int *)(iVar14 + 0x14) * 4) = piVar12;
                *(int *)(iVar14 + 0x14) = *(int *)(iVar14 + 0x14) + 1;
              }
              if (((piVar12[0xf] == *(int *)(iVar7 + 4)) && (piVar12[0xd] == *(int *)(iVar7 + 8)))
                 || ((piVar12[0xf] == *(int *)(iVar7 + 8) && (piVar12[0xd] == *(int *)(iVar7 + 4))))
                 ) {
                iVar14 = piVar12[2];
                if (iVar14 != 0) {
                  if (*(int **)(iVar14 + 0xc) == piVar12) {
                    *(undefined4 *)(iVar14 + 0xc) = *(undefined4 *)(iVar14 + 0x10);
LAB_00510cd3:
                    *(int *)(iVar14 + 0x14) = *(int *)(iVar14 + 0x14) + -1;
                    *(undefined4 *)(iVar14 + 0x10) = 0;
                  }
                  else if (*(int **)(iVar14 + 0x10) == piVar12) goto LAB_00510cd3;
                  piVar12[2] = 0;
                }
                piVar12[2] = iVar7;
                *(int **)(iVar7 + 0xc + *(int *)(iVar7 + 0x14) * 4) = piVar12;
                *(int *)(iVar7 + 0x14) = *(int *)(iVar7 + 0x14) + 1;
              }
              else {
                iVar7 = piVar12[2];
                if (iVar7 != 0) {
                  if (*(int **)(iVar7 + 0xc) == piVar12) {
                    *(undefined4 *)(iVar7 + 0xc) = *(undefined4 *)(iVar7 + 0x10);
LAB_00510d04:
                    *(int *)(iVar7 + 0x14) = *(int *)(iVar7 + 0x14) + -1;
                    *(undefined4 *)(iVar7 + 0x10) = 0;
                  }
                  else if (*(int **)(iVar7 + 0x10) == piVar12) goto LAB_00510d04;
                  piVar12[2] = 0;
                }
                piVar12[2] = (int)piVar11;
                piVar11[piVar11[5] + 3] = (int)piVar12;
                piVar11[5] = piVar11[5] + 1;
              }
              iVar7 = FUN_004107d0((int *)(param_1 + 0x3c));
              iVar14 = piVar12[1];
              if (iVar14 != 0) {
                if (*(int **)(iVar14 + 0xc) == piVar12) {
                  *(undefined4 *)(iVar14 + 0xc) = *(undefined4 *)(iVar14 + 0x10);
LAB_00510d45:
                  *(int *)(iVar14 + 0x14) = *(int *)(iVar14 + 0x14) + -1;
                  *(undefined4 *)(iVar14 + 0x10) = 0;
                }
                else if (*(int **)(iVar14 + 0x10) == piVar12) goto LAB_00510d45;
                piVar12[1] = 0;
              }
              if (iVar7 != 0) {
                piVar12[1] = iVar7;
                *(int **)(iVar7 + 0xc + *(int *)(iVar7 + 0x14) * 4) = piVar12;
                *(int *)(iVar7 + 0x14) = *(int *)(iVar7 + 0x14) + 1;
              }
              *(int *)(iVar7 + 4) = piVar12[0xe];
              local_50 = local_50 + 1;
              *(int *)(iVar7 + 8) = piVar12[0xf];
            } while (local_50 < local_4c);
          }
          fVar6 = local_38[local_4c + -1];
          piVar1[0xd] = local_20[(int)fVar6];
          iVar14 = local_10[(int)fVar6];
          piVar1[0x11] = 3;
          piVar1[0xf] = iVar5;
          piVar1[0xe] = local_20[((int)fVar6 + 1) % (int)uVar2];
          iVar10 = *piVar1;
          if (iVar10 != 0) {
            if (*(int **)(iVar10 + 0xc) == piVar1) {
              *(undefined4 *)(iVar10 + 0xc) = *(undefined4 *)(iVar10 + 0x10);
LAB_00510dcc:
              *(int *)(iVar10 + 0x14) = *(int *)(iVar10 + 0x14) + -1;
              *(undefined4 *)(iVar10 + 0x10) = 0;
            }
            else if (*(int **)(iVar10 + 0x10) == piVar1) goto LAB_00510dcc;
            *piVar1 = 0;
          }
          if (iVar14 != 0) {
            *piVar1 = iVar14;
            *(int **)(iVar14 + 0xc + *(int *)(iVar14 + 0x14) * 4) = piVar1;
            *(int *)(iVar14 + 0x14) = *(int *)(iVar14 + 0x14) + 1;
          }
          iVar14 = *piVar4;
          if (((piVar1[0xe] == *(int *)(iVar14 + 4)) && (piVar1[0xf] == *(int *)(iVar14 + 8))) ||
             ((piVar1[0xe] == *(int *)(iVar14 + 8) && (piVar1[0xf] == *(int *)(iVar14 + 4))))) {
            iVar10 = piVar1[1];
            if (iVar10 != 0) {
              if (*(int **)(iVar10 + 0xc) == piVar1) {
                *(undefined4 *)(iVar10 + 0xc) = *(undefined4 *)(iVar10 + 0x10);
LAB_00510e3b:
                *(int *)(iVar10 + 0x14) = *(int *)(iVar10 + 0x14) + -1;
                *(undefined4 *)(iVar10 + 0x10) = 0;
              }
              else if (*(int **)(iVar10 + 0x10) == piVar1) goto LAB_00510e3b;
              piVar1[1] = 0;
            }
            if (iVar14 != 0) {
              piVar1[1] = iVar14;
              *(int **)(iVar14 + 0xc + *(int *)(iVar14 + 0x14) * 4) = piVar1;
              *(int *)(iVar14 + 0x14) = *(int *)(iVar14 + 0x14) + 1;
            }
          }
          else {
            iVar14 = piVar1[1];
            if (iVar14 != 0) {
              if (*(int **)(iVar14 + 0xc) == piVar1) {
                *(undefined4 *)(iVar14 + 0xc) = *(undefined4 *)(iVar14 + 0x10);
LAB_00510e5c:
                *(int *)(iVar14 + 0x14) = *(int *)(iVar14 + 0x14) + -1;
                *(undefined4 *)(iVar14 + 0x10) = 0;
              }
              else if (*(int **)(iVar14 + 0x10) == piVar1) goto LAB_00510e5c;
              piVar1[1] = 0;
            }
            piVar1[1] = (int)piVar11;
            piVar11[piVar11[5] + 3] = (int)piVar1;
            piVar11[5] = piVar11[5] + 1;
          }
          iVar14 = piVar1[2];
          if (iVar14 != 0) {
            if (*(int **)(iVar14 + 0xc) == piVar1) {
              *(undefined4 *)(iVar14 + 0xc) = *(undefined4 *)(iVar14 + 0x10);
LAB_00510e8f:
              *(int *)(iVar14 + 0x14) = *(int *)(iVar14 + 0x14) + -1;
              *(undefined4 *)(iVar14 + 0x10) = 0;
            }
            else if (*(int **)(iVar14 + 0x10) == piVar1) goto LAB_00510e8f;
            piVar1[2] = 0;
          }
          if (iVar7 != 0) {
            piVar1[2] = iVar7;
            *(int **)(iVar7 + 0xc + *(int *)(iVar7 + 0x14) * 4) = piVar1;
            *(int *)(iVar7 + 0x14) = *(int *)(iVar7 + 0x14) + 1;
          }
          local_48 = local_48 + 1;
        } while (local_48 < iVar8);
      }
      piVar11[1] = iVar5;
      return 1;
    }
  }
  return 0;
}

