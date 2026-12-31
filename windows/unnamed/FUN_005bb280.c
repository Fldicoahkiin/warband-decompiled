// FUN_005bb280  Windows 0x5bb280

void __fastcall FUN_005bb280(int param_1)

{
  int *piVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  float fVar6;
  int iVar7;
  undefined4 *puVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int *piVar14;
  float local_c;
  float local_8;
  float local_4;
  
  piVar1 = (int *)(param_1 + 0x3c);
  for (puVar3 = (undefined4 *)*piVar1; puVar3 != (undefined4 *)0x0; puVar3 = (undefined4 *)*puVar3)
  {
    puVar3[0xd] = 0;
  }
  iVar7 = *(int *)(param_1 + 0x4c);
  local_c = 0.0;
  iVar10 = 0;
  local_8 = 0.0;
  local_4 = 0.0;
  if (iVar7 != 0) {
    do {
      if (*(char *)(iVar7 + 0x5c) != '\0') {
        iVar10 = iVar10 + 1;
        local_c = *(float *)(iVar7 + 0x28) + local_c;
        iVar9 = 0;
        local_8 = *(float *)(iVar7 + 0x2c) + local_8;
        local_4 = *(float *)(iVar7 + 0x30) + local_4;
        if (0 < *(int *)(iVar7 + 0x44)) {
          do {
            piVar2 = (int *)(*(int *)(iVar7 + iVar9 * 4) + 0x34);
            *piVar2 = *piVar2 + 1;
            iVar9 = iVar9 + 1;
          } while (iVar9 < *(int *)(iVar7 + 0x44));
        }
      }
      iVar7 = *(int *)(iVar7 + 0x10);
    } while (iVar7 != 0);
    if (iVar10 != 0) {
      puVar3 = *(undefined4 **)(param_1 + 0x30);
      for (piVar2 = (int *)*piVar1; piVar2 != (int *)0x0; piVar2 = (int *)*piVar2) {
        if (piVar2[0xd] == 1) {
          iVar7 = FUN_004107d0(piVar1);
          *(int *)(iVar7 + 4) = piVar2[1];
          *(int *)(iVar7 + 8) = piVar2[2];
          iVar9 = 2;
          piVar14 = piVar2;
          do {
            piVar14 = piVar14 + 1;
            if ((undefined4 *)*piVar14 != (undefined4 *)0x0) {
              iVar11 = 0;
              for (puVar8 = *(undefined4 **)(param_1 + 0x2c); puVar8 != (undefined4 *)0x0;
                  puVar8 = (undefined4 *)*puVar8) {
                if (puVar8 == (undefined4 *)*piVar14) goto LAB_005bb391;
                iVar11 = iVar11 + 1;
              }
            }
            iVar11 = -1;
LAB_005bb391:
            for (puVar8 = (undefined4 *)*puVar3; puVar8 != (undefined4 *)0x0;
                puVar8 = (undefined4 *)*puVar8) {
              if (puVar8[5] == iVar11) goto LAB_005bb3d1;
            }
            puVar8 = (undefined4 *)FUN_00410750((int *)(param_1 + 0x2c));
            iVar12 = *piVar14;
            puVar8[1] = *(undefined4 *)(iVar12 + 4);
            puVar8[2] = *(undefined4 *)(iVar12 + 8);
            puVar8[3] = *(undefined4 *)(iVar12 + 0xc);
            puVar8[5] = iVar11;
LAB_005bb3d1:
            *(undefined4 **)((int)piVar14 + (iVar7 - (int)piVar2)) = puVar8;
            iVar9 = iVar9 + -1;
          } while (iVar9 != 0);
          for (iVar9 = *(int *)(param_1 + 0x4c); iVar9 != 0; iVar9 = *(int *)(iVar9 + 0x10)) {
            if ((*(char *)(iVar9 + 0x5c) != '\0') && (iVar11 = 0, 0 < *(int *)(iVar9 + 0x44))) {
              do {
                piVar14 = *(int **)(iVar9 + iVar11 * 4);
                iVar12 = -1;
                if (piVar14 == piVar2) {
                  if (piVar14 != (int *)0x0) {
                    if (piVar14[3] == iVar9) {
                      piVar14[3] = piVar14[4];
LAB_005bb432:
                      piVar14[5] = piVar14[5] + -1;
                      piVar14[4] = 0;
                    }
                    else if (piVar14[4] == iVar9) goto LAB_005bb432;
                    *(undefined4 *)(iVar9 + iVar11 * 4) = 0;
                  }
                  *(int *)(iVar9 + iVar11 * 4) = iVar7;
                  *(int *)(iVar7 + 0xc + *(int *)(iVar7 + 0x14) * 4) = iVar9;
                  *(int *)(iVar7 + 0x14) = *(int *)(iVar7 + 0x14) + 1;
                }
                puVar8 = *(undefined4 **)(iVar9 + 0x34 + iVar11 * 4);
                if (puVar8 != (undefined4 *)0x0) {
                  iVar12 = 0;
                  for (puVar4 = *(undefined4 **)(param_1 + 0x2c); puVar4 != (undefined4 *)0x0;
                      puVar4 = (undefined4 *)*puVar4) {
                    if (puVar4 == puVar8) goto LAB_005bb46f;
                    iVar12 = iVar12 + 1;
                  }
                  iVar12 = -1;
                }
LAB_005bb46f:
                iVar13 = *(int *)(iVar7 + 4);
                if ((iVar12 == *(int *)(iVar13 + 0x14)) ||
                   (iVar13 = *(int *)(iVar7 + 8), iVar12 == *(int *)(iVar13 + 0x14))) {
                  *(int *)(iVar9 + 0x34 + iVar11 * 4) = iVar13;
                }
                iVar11 = iVar11 + 1;
              } while (iVar11 < *(int *)(iVar9 + 0x44));
            }
          }
        }
      }
      for (puVar8 = (undefined4 *)*piVar1; puVar8 != (undefined4 *)0x0;
          puVar8 = (undefined4 *)*puVar8) {
        if (1 < (int)puVar8[0xd]) {
          for (puVar4 = (undefined4 *)*puVar3; puVar4 != (undefined4 *)0x0;
              puVar4 = (undefined4 *)*puVar4) {
            if ((undefined4 *)puVar8[1] != (undefined4 *)0x0) {
              iVar7 = 0;
              for (puVar5 = *(undefined4 **)(param_1 + 0x2c); puVar5 != (undefined4 *)0x0;
                  puVar5 = (undefined4 *)*puVar5) {
                if (puVar5 == (undefined4 *)puVar8[1]) goto LAB_005bb4e4;
                iVar7 = iVar7 + 1;
              }
            }
            iVar7 = -1;
LAB_005bb4e4:
            if (iVar7 == puVar4[5]) {
              puVar8[1] = puVar4;
            }
            if ((undefined4 *)puVar8[2] != (undefined4 *)0x0) {
              iVar7 = 0;
              for (puVar5 = *(undefined4 **)(param_1 + 0x2c); puVar5 != (undefined4 *)0x0;
                  puVar5 = (undefined4 *)*puVar5) {
                if (puVar5 == (undefined4 *)puVar8[2]) goto LAB_005bb50e;
                iVar7 = iVar7 + 1;
              }
            }
            iVar7 = -1;
LAB_005bb50e:
            if (iVar7 == puVar4[5]) {
              puVar8[2] = puVar4;
            }
          }
        }
      }
      fVar6 = (float)iVar10;
      local_c = local_c / fVar6;
      local_8 = local_8 / fVar6;
      local_4 = local_4 / fVar6;
      FUN_0040f340(&local_c);
      FUN_00587eb0(2,&local_c);
      for (iVar7 = *(int *)(param_1 + 0x4c); iVar7 != 0; iVar7 = *(int *)(iVar7 + 0x10)) {
        if (*(char *)(iVar7 + 0x5c) != '\0') {
          FUN_00590db0(iVar7,0);
        }
      }
      for (puVar3 = *(undefined4 **)(param_1 + 0x2c); puVar3 != (undefined4 *)0x0;
          puVar3 = (undefined4 *)*puVar3) {
        puVar3[5] = 0;
      }
      for (puVar3 = (undefined4 *)*piVar1; puVar3 != (undefined4 *)0x0;
          puVar3 = (undefined4 *)*puVar3) {
        if (puVar3[1] != 0) {
          *(undefined4 *)(puVar3[1] + 0x14) = 1;
        }
        if (puVar3[2] != 0) {
          *(undefined4 *)(puVar3[2] + 0x14) = 1;
        }
      }
      puVar3 = *(undefined4 **)(param_1 + 0x2c);
      while (puVar3 != (undefined4 *)0x0) {
        if (puVar3[5] == 0) {
          puVar8 = (undefined4 *)*puVar3;
          FUN_00585500(puVar3);
          puVar3 = puVar8;
        }
        else {
          puVar3 = (undefined4 *)*puVar3;
        }
      }
    }
  }
  return;
}

