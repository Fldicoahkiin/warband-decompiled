// FUN_005104d0  Windows 0x5104d0

undefined1 __fastcall FUN_005104d0(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  bool bVar10;
  int *piVar11;
  int iVar12;
  int *piVar13;
  int iVar14;
  int iVar15;
  undefined1 local_31;
  
  piVar11 = *(int **)(param_1 + 0x2c);
  iVar12 = 0;
  if (piVar11 != (int *)0x0) {
    do {
      if ((char)piVar11[4] != '\0') {
        iVar12 = iVar12 + 1;
      }
      piVar11 = (int *)*piVar11;
    } while (piVar11 != (int *)0x0);
    if (iVar12 == 2) {
      iVar12 = *(int *)(param_1 + 0x4c);
      local_31 = 0;
      if (iVar12 != 0) {
        do {
          iVar15 = 0;
          if (0 < *(int *)(iVar12 + 0x44)) {
            piVar11 = (int *)(iVar12 + 0x34);
            piVar13 = piVar11;
            iVar14 = *(int *)(iVar12 + 0x44);
            do {
              if (*(char *)(*piVar13 + 0x10) != '\0') {
                iVar15 = iVar15 + 1;
              }
              piVar13 = piVar13 + 1;
              iVar14 = iVar14 + -1;
            } while (iVar14 != 0);
            if (iVar15 == 2) {
              bVar10 = false;
              iVar15 = 0;
              do {
                iVar14 = *(int *)(iVar12 + iVar15 * 4);
                if ((*(char *)(*(int *)(iVar14 + 4) + 0x10) != '\0') &&
                   (*(char *)(*(int *)(iVar14 + 8) + 0x10) != '\0')) {
                  bVar10 = true;
                }
                iVar15 = iVar15 + 1;
              } while (iVar15 < *(int *)(iVar12 + 0x44));
              if (!bVar10) {
                iVar15 = *(int *)(param_1 + 0x54);
                if (*(int *)(iVar15 + 0x10) == 0) {
                  FUN_00410690();
                }
                piVar13 = *(int **)(iVar15 + 0x10);
                *(int *)(iVar15 + 0x10) = piVar13[4];
                FUN_0040f460();
                if (*(int *)(param_1 + 0x4c) == 0) {
                  *(int **)(param_1 + 0x4c) = piVar13;
                }
                else {
                  *(int **)(*(int *)(param_1 + 0x50) + 0x10) = piVar13;
                }
                *(int *)(param_1 + 0x58) = *(int *)(param_1 + 0x58) + 1;
                *(int **)(param_1 + 0x50) = piVar13;
                iVar15 = FUN_004107d0((int *)(param_1 + 0x3c));
                *(undefined4 *)(iVar12 + 0x44) = 3;
                piVar13[0x11] = 3;
                if (*(char *)(*piVar11 + 0x10) == '\0') {
                  *(undefined4 *)(iVar15 + 4) = *(undefined4 *)(iVar12 + 0x38);
                  *(undefined4 *)(iVar15 + 8) = *(undefined4 *)(iVar12 + 0x40);
                  piVar13[0xd] = *(int *)(iVar12 + 0x38);
                  piVar13[0xe] = *(int *)(iVar12 + 0x3c);
                  piVar13[0xf] = *(int *)(iVar12 + 0x40);
                  iVar14 = *(int *)(iVar12 + 0xc);
                  iVar1 = *(int *)(iVar12 + 4);
                  iVar2 = *(int *)(iVar12 + 8);
                  if (iVar1 != 0) {
                    if (*(int *)(iVar1 + 0xc) == iVar12) {
                      *(undefined4 *)(iVar1 + 0xc) = *(undefined4 *)(iVar1 + 0x10);
LAB_00510764:
                      *(int *)(iVar1 + 0x14) = *(int *)(iVar1 + 0x14) + -1;
                      *(undefined4 *)(iVar1 + 0x10) = 0;
                    }
                    else if (*(int *)(iVar1 + 0x10) == iVar12) goto LAB_00510764;
                    *(undefined4 *)(iVar12 + 4) = 0;
                  }
                  iVar3 = *(int *)(iVar12 + 8);
                  if (iVar3 != 0) {
                    if (*(int *)(iVar3 + 0xc) == iVar12) {
                      *(undefined4 *)(iVar3 + 0xc) = *(undefined4 *)(iVar3 + 0x10);
LAB_0051078a:
                      *(int *)(iVar3 + 0x14) = *(int *)(iVar3 + 0x14) + -1;
                      *(undefined4 *)(iVar3 + 0x10) = 0;
                    }
                    else if (*(int *)(iVar3 + 0x10) == iVar12) goto LAB_0051078a;
                    *(undefined4 *)(iVar12 + 8) = 0;
                  }
                  iVar3 = *(int *)(iVar12 + 0xc);
                  if (iVar3 != 0) {
                    if (*(int *)(iVar3 + 0xc) == iVar12) {
                      *(undefined4 *)(iVar3 + 0xc) = *(undefined4 *)(iVar3 + 0x10);
LAB_005107b0:
                      *(int *)(iVar3 + 0x14) = *(int *)(iVar3 + 0x14) + -1;
                      *(undefined4 *)(iVar3 + 0x10) = 0;
                    }
                    else if (*(int *)(iVar3 + 0x10) == iVar12) goto LAB_005107b0;
                    *(undefined4 *)(iVar12 + 0xc) = 0;
                  }
                  iVar3 = *piVar13;
                  if (iVar3 != 0) {
                    if (*(int **)(iVar3 + 0xc) == piVar13) {
                      *(undefined4 *)(iVar3 + 0xc) = *(undefined4 *)(iVar3 + 0x10);
LAB_005107d5:
                      *(int *)(iVar3 + 0x14) = *(int *)(iVar3 + 0x14) + -1;
                      *(undefined4 *)(iVar3 + 0x10) = 0;
                    }
                    else if (*(int **)(iVar3 + 0x10) == piVar13) goto LAB_005107d5;
                    *piVar13 = 0;
                  }
                  if (iVar1 != 0) {
                    *piVar13 = iVar1;
                    *(int **)(iVar1 + 0xc + *(int *)(iVar1 + 0x14) * 4) = piVar13;
                    *(int *)(iVar1 + 0x14) = *(int *)(iVar1 + 0x14) + 1;
                  }
                  iVar1 = piVar13[1];
                  if (iVar1 != 0) {
                    if (*(int **)(iVar1 + 0xc) == piVar13) {
                      *(undefined4 *)(iVar1 + 0xc) = *(undefined4 *)(iVar1 + 0x10);
                      *(int *)(iVar1 + 0x14) = *(int *)(iVar1 + 0x14) + -1;
                      *(undefined4 *)(iVar1 + 0x10) = 0;
                      piVar13[1] = 0;
                    }
                    else {
                      if (*(int **)(iVar1 + 0x10) == piVar13) {
                        *(int *)(iVar1 + 0x14) = *(int *)(iVar1 + 0x14) + -1;
                        *(undefined4 *)(iVar1 + 0x10) = 0;
                      }
                      piVar13[1] = 0;
                    }
                  }
                  if (iVar2 != 0) {
                    piVar13[1] = iVar2;
                    *(int **)(iVar2 + 0xc + *(int *)(iVar2 + 0x14) * 4) = piVar13;
                    *(int *)(iVar2 + 0x14) = *(int *)(iVar2 + 0x14) + 1;
                  }
                  iVar1 = piVar13[2];
                  if (iVar1 != 0) {
                    if (*(int **)(iVar1 + 0xc) == piVar13) {
                      *(undefined4 *)(iVar1 + 0xc) = *(undefined4 *)(iVar1 + 0x10);
LAB_0051084d:
                      *(int *)(iVar1 + 0x14) = *(int *)(iVar1 + 0x14) + -1;
                      *(undefined4 *)(iVar1 + 0x10) = 0;
                    }
                    else if (*(int **)(iVar1 + 0x10) == piVar13) goto LAB_0051084d;
                    piVar13[2] = 0;
                  }
                  piVar13[2] = iVar15;
                  *(int **)(iVar15 + 0xc + *(int *)(iVar15 + 0x14) * 4) = piVar13;
                  *(int *)(iVar15 + 0x14) = *(int *)(iVar15 + 0x14) + 1;
                  *(undefined4 *)(iVar12 + 0x3c) = *(undefined4 *)(iVar12 + 0x40);
                  iVar1 = *(int *)(iVar12 + 4);
                  if (iVar1 != 0) {
                    if (*(int *)(iVar1 + 0xc) == iVar12) {
                      *(undefined4 *)(iVar1 + 0xc) = *(undefined4 *)(iVar1 + 0x10);
LAB_0051088c:
                      *(int *)(iVar1 + 0x14) = *(int *)(iVar1 + 0x14) + -1;
                      *(undefined4 *)(iVar1 + 0x10) = 0;
                    }
                    else if (*(int *)(iVar1 + 0x10) == iVar12) goto LAB_0051088c;
                    *(undefined4 *)(iVar12 + 4) = 0;
                  }
                  *(int *)(iVar12 + 4) = iVar15;
                  *(int *)(iVar15 + 0xc + *(int *)(iVar15 + 0x14) * 4) = iVar12;
                  *(int *)(iVar15 + 0x14) = *(int *)(iVar15 + 0x14) + 1;
                  iVar15 = *(int *)(iVar12 + 8);
                  if (iVar15 != 0) {
                    if (*(int *)(iVar15 + 0xc) == iVar12) {
                      *(undefined4 *)(iVar15 + 0xc) = *(undefined4 *)(iVar15 + 0x10);
LAB_005108bb:
                      *(int *)(iVar15 + 0x14) = *(int *)(iVar15 + 0x14) + -1;
                      *(undefined4 *)(iVar15 + 0x10) = 0;
                    }
                    else if (*(int *)(iVar15 + 0x10) == iVar12) goto LAB_005108bb;
                    *(undefined4 *)(iVar12 + 8) = 0;
                  }
                  if (iVar14 != 0) {
                    *(int *)(iVar12 + 8) = iVar14;
                    *(int *)(iVar14 + 0xc + *(int *)(iVar14 + 0x14) * 4) = iVar12;
                    *(int *)(iVar14 + 0x14) = *(int *)(iVar14 + 0x14) + 1;
                  }
                }
                else {
                  *(int *)(iVar15 + 4) = *piVar11;
                  *(undefined4 *)(iVar15 + 8) = *(undefined4 *)(iVar12 + 0x3c);
                  piVar13[0xd] = *piVar11;
                  piVar13[0xe] = *(int *)(iVar12 + 0x3c);
                  piVar13[0xf] = *(int *)(iVar12 + 0x40);
                  iVar14 = *(int *)(iVar12 + 0xc);
                  iVar1 = *(int *)(iVar12 + 8);
                  if (iVar1 != 0) {
                    if (*(int *)(iVar1 + 0xc) == iVar12) {
                      *(undefined4 *)(iVar1 + 0xc) = *(undefined4 *)(iVar1 + 0x10);
                      *(int *)(iVar1 + 0x14) = *(int *)(iVar1 + 0x14) + -1;
                      *(undefined4 *)(iVar1 + 0x10) = 0;
                      *(undefined4 *)(iVar12 + 8) = 0;
                    }
                    else {
                      if (*(int *)(iVar1 + 0x10) == iVar12) {
                        *(int *)(iVar1 + 0x14) = *(int *)(iVar1 + 0x14) + -1;
                        *(undefined4 *)(iVar1 + 0x10) = 0;
                      }
                      *(undefined4 *)(iVar12 + 8) = 0;
                    }
                  }
                  iVar2 = *(int *)(iVar12 + 0xc);
                  if (iVar2 != 0) {
                    if (*(int *)(iVar2 + 0xc) == iVar12) {
                      *(undefined4 *)(iVar2 + 0xc) = *(undefined4 *)(iVar2 + 0x10);
LAB_0051063e:
                      *(int *)(iVar2 + 0x14) = *(int *)(iVar2 + 0x14) + -1;
                      *(undefined4 *)(iVar2 + 0x10) = 0;
                    }
                    else if (*(int *)(iVar2 + 0x10) == iVar12) goto LAB_0051063e;
                    *(undefined4 *)(iVar12 + 0xc) = 0;
                  }
                  iVar2 = *piVar13;
                  if (iVar2 != 0) {
                    if (*(int **)(iVar2 + 0xc) == piVar13) {
                      *(undefined4 *)(iVar2 + 0xc) = *(undefined4 *)(iVar2 + 0x10);
LAB_00510662:
                      *(int *)(iVar2 + 0x14) = *(int *)(iVar2 + 0x14) + -1;
                      *(undefined4 *)(iVar2 + 0x10) = 0;
                    }
                    else if (*(int **)(iVar2 + 0x10) == piVar13) goto LAB_00510662;
                    *piVar13 = 0;
                  }
                  *piVar13 = iVar15;
                  *(int **)(iVar15 + 0xc + *(int *)(iVar15 + 0x14) * 4) = piVar13;
                  *(int *)(iVar15 + 0x14) = *(int *)(iVar15 + 0x14) + 1;
                  iVar2 = piVar13[1];
                  if (iVar2 != 0) {
                    if (*(int **)(iVar2 + 0xc) == piVar13) {
                      *(undefined4 *)(iVar2 + 0xc) = *(undefined4 *)(iVar2 + 0x10);
LAB_00510692:
                      *(int *)(iVar2 + 0x14) = *(int *)(iVar2 + 0x14) + -1;
                      *(undefined4 *)(iVar2 + 0x10) = 0;
                    }
                    else if (*(int **)(iVar2 + 0x10) == piVar13) goto LAB_00510692;
                    piVar13[1] = 0;
                  }
                  if (iVar1 != 0) {
                    piVar13[1] = iVar1;
                    *(int **)(iVar1 + 0xc + *(int *)(iVar1 + 0x14) * 4) = piVar13;
                    *(int *)(iVar1 + 0x14) = *(int *)(iVar1 + 0x14) + 1;
                  }
                  iVar1 = piVar13[2];
                  if (iVar1 != 0) {
                    if (*(int **)(iVar1 + 0xc) == piVar13) {
                      *(undefined4 *)(iVar1 + 0xc) = *(undefined4 *)(iVar1 + 0x10);
LAB_005106c5:
                      *(int *)(iVar1 + 0x14) = *(int *)(iVar1 + 0x14) + -1;
                      *(undefined4 *)(iVar1 + 0x10) = 0;
                    }
                    else if (*(int **)(iVar1 + 0x10) == piVar13) goto LAB_005106c5;
                    piVar13[2] = 0;
                  }
                  if (iVar14 != 0) {
                    piVar13[2] = iVar14;
                    *(int **)(iVar14 + 0xc + *(int *)(iVar14 + 0x14) * 4) = piVar13;
                    *(int *)(iVar14 + 0x14) = *(int *)(iVar14 + 0x14) + 1;
                  }
                  iVar14 = *(int *)(iVar12 + 8);
                  if (iVar14 != 0) {
                    if (*(int *)(iVar14 + 0xc) == iVar12) {
                      *(undefined4 *)(iVar14 + 0xc) = *(undefined4 *)(iVar14 + 0x10);
LAB_005106fc:
                      *(int *)(iVar14 + 0x14) = *(int *)(iVar14 + 0x14) + -1;
                      *(undefined4 *)(iVar14 + 0x10) = 0;
                    }
                    else if (*(int *)(iVar14 + 0x10) == iVar12) goto LAB_005106fc;
                    *(undefined4 *)(iVar12 + 8) = 0;
                  }
                  *(int *)(iVar12 + 8) = iVar15;
                  *(int *)(iVar15 + 0xc + *(int *)(iVar15 + 0x14) * 4) = iVar12;
                  *(int *)(iVar15 + 0x14) = *(int *)(iVar15 + 0x14) + 1;
                }
                iVar15 = piVar13[0xd];
                iVar14 = piVar13[0xf];
                fVar4 = *(float *)(iVar14 + 4) - *(float *)(iVar15 + 4);
                fVar5 = *(float *)(iVar14 + 8) - *(float *)(iVar15 + 8);
                iVar1 = piVar13[0xe];
                fVar6 = *(float *)(iVar14 + 0xc) - *(float *)(iVar15 + 0xc);
                fVar7 = *(float *)(iVar1 + 4) - *(float *)(iVar15 + 4);
                fVar8 = *(float *)(iVar1 + 8) - *(float *)(iVar15 + 8);
                fVar9 = *(float *)(iVar1 + 0xc) - *(float *)(iVar15 + 0xc);
                piVar13[10] = (int)(fVar6 * fVar8 - fVar5 * fVar9);
                piVar13[0xb] = (int)(fVar4 * fVar9 - fVar7 * fVar6);
                piVar13[0xc] = (int)(fVar7 * fVar5 - fVar4 * fVar8);
                FUN_0040f340((float *)(piVar13 + 10));
                local_31 = 1;
              }
            }
          }
          iVar12 = *(int *)(iVar12 + 0x10);
        } while (iVar12 != 0);
      }
      return local_31;
    }
  }
  return 0;
}

