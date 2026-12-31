// rglAI_mesh::build_from_terrain_map(rglTerrain_map*, int)  Windows 0x5113c0

void __thiscall FUN_005113c0(int param_1,int param_2,undefined4 param_3)

{
  float fVar1;
  float fVar2;
  int iVar3;
  float fVar4;
  undefined4 *puVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  int *piVar9;
  float fVar10;
  float fVar11;
  int iVar12;
  int *local_328;
  float local_324;
  float local_320;
  float local_31c;
  int *local_318;
  int local_314;
  float local_310;
  float local_30c;
  float local_308;
  float local_304;
  float local_300;
  float local_2fc;
  float local_2f8;
  float local_2f4;
  float local_2f0;
  float local_2ec;
  float local_2e8;
  float local_2e4;
  float local_2e0;
  float local_2dc;
  float local_2d8;
  float local_2d4;
  float local_2d0;
  float local_2cc;
  float local_2c8;
  int local_2c4;
  int local_2c0;
  int local_2bc;
  float afStack_2b8 [87];
  float afStack_15c [87];
  
  *(undefined4 *)(param_1 + 0x88) = param_3;
  local_314 = param_1;
  FUN_00506750();
  fVar2 = (float)((*(int *)(param_2 + 0x14) + -8) / *(int *)(param_1 + 0x88));
  iVar8 = 0;
  local_2f4 = (float)((*(int *)(param_2 + 0x18) + -8) / *(int *)(param_1 + 0x88));
  if (0 < (int)local_2f4) {
    do {
      iVar12 = 0;
      if (0 < (int)fVar2) {
        do {
          local_318 = (int *)(*(int *)(local_314 + 0x88) * iVar8 + 4);
          local_310 = (float)(*(int *)(local_314 + 0x88) * iVar12 + 4) * *(float *)(param_2 + 0x1c);
          local_30c = (float)(int)local_318 * *(float *)(param_2 + 0x1c);
          local_300 = local_310;
          local_2fc = local_30c;
          FUN_0049f8b0(local_310,local_30c,&local_304,&local_328);
          local_308 = local_304 + 0.25;
          iVar3 = FUN_00410750((int *)(local_314 + 0x2c));
          *(float *)(iVar3 + 4) = local_310;
          iVar12 = iVar12 + 1;
          *(float *)(iVar3 + 8) = local_30c;
          *(float *)(iVar3 + 0xc) = local_308;
        } while (iVar12 < (int)fVar2);
      }
      iVar8 = iVar8 + 1;
    } while (iVar8 < (int)local_2f4);
  }
  iVar8 = local_314;
  if (0 < (int)local_2f4) {
    local_324 = 0.0;
    local_320 = local_2f4;
    do {
      if (0 < (int)fVar2 + -1) {
        local_31c = (float)((int)fVar2 + -1);
        fVar10 = local_324;
        do {
          iVar12 = (int)fVar10 + 1;
          iVar3 = FUN_004107d0((int *)(iVar8 + 0x3c));
          puVar5 = (undefined4 *)0x0;
          if ((-1 < (int)fVar10) && (puVar5 = *(undefined4 **)(iVar8 + 0x2c), 0 < (int)fVar10)) {
            do {
              fVar10 = (float)((int)fVar10 + -1);
              puVar5 = (undefined4 *)*puVar5;
            } while (fVar10 != 0.0);
          }
          *(undefined4 **)(iVar3 + 4) = puVar5;
          puVar5 = (undefined4 *)0x0;
          if ((-1 < iVar12) && (puVar5 = *(undefined4 **)(iVar8 + 0x2c), 0 < iVar12)) {
            iVar6 = iVar12;
            do {
              iVar6 = iVar6 + -1;
              puVar5 = (undefined4 *)*puVar5;
            } while (iVar6 != 0);
          }
          local_31c = (float)((int)local_31c + -1);
          *(undefined4 **)(iVar3 + 8) = puVar5;
          fVar10 = (float)iVar12;
        } while (local_31c != 0.0);
      }
      local_324 = (float)((int)local_324 + (int)fVar2);
      local_320 = (float)((int)local_320 + -1);
    } while (local_320 != 0.0);
  }
  local_318 = (int *)(((int)fVar2 + -1) * (int)local_2f4);
  local_320 = (float)((int)local_2f4 + -1);
  local_304 = local_320;
  if (0 < (int)local_320) {
    local_324 = 0.0;
    do {
      if (0 < (int)fVar2) {
        piVar9 = (int *)(local_314 + 0x3c);
        fVar10 = local_324;
        local_31c = fVar2;
        do {
          iVar8 = (int)fVar10 + (int)fVar2;
          iVar12 = FUN_004107d0(piVar9);
          puVar5 = (undefined4 *)0x0;
          if ((-1 < (int)fVar10) && (puVar5 = *(undefined4 **)(local_314 + 0x2c), 0 < (int)fVar10))
          {
            iVar3 = (int)fVar10;
            do {
              iVar3 = iVar3 + -1;
              puVar5 = (undefined4 *)*puVar5;
            } while (iVar3 != 0);
          }
          *(undefined4 **)(iVar12 + 4) = puVar5;
          puVar5 = (undefined4 *)0x0;
          if ((-1 < iVar8) && (puVar5 = *(undefined4 **)(local_314 + 0x2c), 0 < iVar8)) {
            do {
              iVar8 = iVar8 + -1;
              puVar5 = (undefined4 *)*puVar5;
            } while (iVar8 != 0);
          }
          fVar10 = (float)((int)fVar10 + 1);
          local_31c = (float)((int)local_31c + -1);
          *(undefined4 **)(iVar12 + 8) = puVar5;
        } while (local_31c != 0.0);
      }
      local_324 = (float)((int)local_324 + (int)fVar2);
      local_320 = (float)((int)local_320 + -1);
    } while (local_320 != 0.0);
  }
  local_324 = 0.0;
  if (0 < (int)fVar2 + -1) {
    do {
      if (0 < (int)local_304) {
        local_320 = (float)((int)local_318 - (int)fVar2);
        fVar10 = (float)((int)local_324 + 1);
        local_2c4 = -1 - (int)fVar2;
        local_31c = local_304;
        fVar4 = local_324;
        fVar11 = fVar10;
        do {
          fVar11 = (float)((int)fVar11 + (int)fVar2);
          local_2c0 = (int)local_318 + (int)fVar10 + -1;
          local_2bc = (int)local_320 + (int)fVar11;
          fVar1 = (float)((int)fVar4 + -1 + (int)fVar2);
          local_310 = (float)((int)fVar11 + -1);
          local_328 = (int *)(local_2c4 + (int)fVar11);
          local_300 = fVar10;
          local_2f8 = fVar11;
          local_2f0 = fVar4;
          local_2d4 = fVar1;
          FUN_00410870(4,&local_328,&local_300,&local_2f8,&local_310,&local_2f0,&local_2bc,
                       &local_2d4,&local_2c0);
          fVar10 = (float)((int)fVar10 + (int)fVar2);
          local_31c = (float)((int)local_31c + -1);
          fVar4 = fVar1;
        } while (local_31c != 0.0);
      }
      local_324 = (float)((int)local_324 + 1);
    } while ((int)local_324 < (int)fVar2 + -1);
  }
  local_320 = *(float *)(local_314 + 0x4c);
  if (local_320 != 0.0) {
    do {
      if (*(int *)((int)local_320 + 0x44) == 4) {
        local_304 = -NAN;
        local_318 = (int *)0x3ef5c28f;
        local_324 = 0.0;
        do {
          local_31c = local_324;
          if (-1 < (int)local_324) {
            local_2ec = 0.0;
            local_2e8 = 0.0;
            local_2e4 = 0.0;
            do {
              local_300 = *(float *)((int)local_320 + 0x44);
              local_2f8 = (float)((int)local_300 + 2);
              fVar2 = (float)((int)local_2f8 * (int)local_324 + (int)local_31c);
              afStack_2b8[(int)fVar2 * 3] = local_2ec;
              afStack_2b8[(int)fVar2 * 3 + 1] = local_2e8;
              afStack_2b8[(int)fVar2 * 3 + 2] = local_2e4;
              if (local_324 == 0.0) {
                iVar8 = 0;
                if (3 < (int)local_300) {
                  iVar12 = ((int)local_300 - 4U >> 2) + 1;
                  iVar8 = iVar12 * 4;
                  piVar9 = (int *)((int)local_320 + 0x38);
                  do {
                    iVar3 = piVar9[-1];
                    afStack_2b8[(int)fVar2 * 3] =
                         *(float *)(iVar3 + 4) + afStack_2b8[(int)fVar2 * 3];
                    afStack_2b8[(int)fVar2 * 3 + 1] =
                         *(float *)(iVar3 + 8) + afStack_2b8[(int)fVar2 * 3 + 1];
                    iVar6 = *piVar9;
                    afStack_2b8[(int)fVar2 * 3 + 2] =
                         *(float *)(iVar3 + 0xc) + afStack_2b8[(int)fVar2 * 3 + 2];
                    afStack_2b8[(int)fVar2 * 3] =
                         *(float *)(iVar6 + 4) + afStack_2b8[(int)fVar2 * 3];
                    afStack_2b8[(int)fVar2 * 3 + 1] =
                         *(float *)(iVar6 + 8) + afStack_2b8[(int)fVar2 * 3 + 1];
                    iVar3 = piVar9[1];
                    afStack_2b8[(int)fVar2 * 3 + 2] =
                         *(float *)(iVar6 + 0xc) + afStack_2b8[(int)fVar2 * 3 + 2];
                    afStack_2b8[(int)fVar2 * 3] =
                         *(float *)(iVar3 + 4) + afStack_2b8[(int)fVar2 * 3];
                    afStack_2b8[(int)fVar2 * 3 + 1] =
                         *(float *)(iVar3 + 8) + afStack_2b8[(int)fVar2 * 3 + 1];
                    iVar6 = piVar9[2];
                    iVar12 = iVar12 + -1;
                    afStack_2b8[(int)fVar2 * 3 + 2] =
                         *(float *)(iVar3 + 0xc) + afStack_2b8[(int)fVar2 * 3 + 2];
                    afStack_2b8[(int)fVar2 * 3] =
                         *(float *)(iVar6 + 4) + afStack_2b8[(int)fVar2 * 3];
                    afStack_2b8[(int)fVar2 * 3 + 1] =
                         *(float *)(iVar6 + 8) + afStack_2b8[(int)fVar2 * 3 + 1];
                    afStack_2b8[(int)fVar2 * 3 + 2] =
                         *(float *)(iVar6 + 0xc) + afStack_2b8[(int)fVar2 * 3 + 2];
                    piVar9 = piVar9 + 4;
                  } while (iVar12 != 0);
                }
                if (iVar8 < (int)local_300) {
                  piVar9 = (int *)((int)local_320 + 0x34 + iVar8 * 4);
                  iVar8 = (int)local_300 - iVar8;
                  do {
                    iVar12 = *piVar9;
                    piVar9 = piVar9 + 1;
                    iVar8 = iVar8 + -1;
                    afStack_2b8[(int)fVar2 * 3] =
                         *(float *)(iVar12 + 4) + afStack_2b8[(int)fVar2 * 3];
                    afStack_2b8[(int)fVar2 * 3 + 1] =
                         *(float *)(iVar12 + 8) + afStack_2b8[(int)fVar2 * 3 + 1];
                    afStack_2b8[(int)fVar2 * 3 + 2] =
                         *(float *)(iVar12 + 0xc) + afStack_2b8[(int)fVar2 * 3 + 2];
                  } while (iVar8 != 0);
                }
                fVar10 = local_300;
LAB_00511a4c:
                local_328 = (int *)(1.0 / (float)(int)fVar10);
                afStack_2b8[(int)fVar2 * 3] = (float)local_328 * afStack_2b8[(int)fVar2 * 3];
                fVar10 = afStack_2b8[(int)fVar2 * 3 + 1] * (float)local_328;
              }
              else {
                if (0 < (int)local_300) {
                  fVar11 = 1.4013e-45;
                  piVar9 = (int *)((int)local_320 + 0x34);
                  fVar10 = local_300;
                  do {
                    if (local_324 == fVar11) {
                      if (local_31c != fVar11) goto LAB_005119aa;
                      iVar8 = *piVar9;
                      local_2e0 = *(float *)(iVar8 + 4) * 3.0;
                      local_2dc = *(float *)(iVar8 + 8) * 3.0;
                      local_2d8 = *(float *)(iVar8 + 0xc) * 3.0;
                      afStack_2b8[(int)fVar2 * 3] = afStack_2b8[(int)fVar2 * 3] + local_2e0;
                      afStack_2b8[(int)fVar2 * 3 + 1] = afStack_2b8[(int)fVar2 * 3 + 1] + local_2dc;
                      fVar4 = afStack_2b8[(int)fVar2 * 3 + 2] + local_2d8;
                    }
                    else {
                      if (local_31c == fVar11) {
LAB_005119aa:
                        iVar8 = *piVar9;
                        local_2d0 = *(float *)(iVar8 + 4) * 2.0;
                        local_2cc = *(float *)(iVar8 + 8) * 2.0;
                        fVar4 = *(float *)(iVar8 + 0xc) * 2.0;
                        afStack_2b8[(int)fVar2 * 3] = local_2d0 + afStack_2b8[(int)fVar2 * 3];
                        afStack_2b8[(int)fVar2 * 3 + 1] =
                             local_2cc + afStack_2b8[(int)fVar2 * 3 + 1];
                        local_2c8 = fVar4;
                      }
                      else {
                        iVar8 = *piVar9;
                        afStack_2b8[(int)fVar2 * 3] =
                             afStack_2b8[(int)fVar2 * 3] + *(float *)(iVar8 + 4);
                        afStack_2b8[(int)fVar2 * 3 + 1] =
                             *(float *)(iVar8 + 8) + afStack_2b8[(int)fVar2 * 3 + 1];
                        fVar4 = *(float *)(iVar8 + 0xc);
                      }
                      fVar4 = fVar4 + afStack_2b8[(int)fVar2 * 3 + 2];
                    }
                    piVar9 = piVar9 + 1;
                    afStack_2b8[(int)fVar2 * 3 + 2] = fVar4;
                    fVar11 = (float)((int)fVar11 + 1);
                    fVar10 = (float)((int)fVar10 + -1);
                  } while (fVar10 != 0.0);
                }
                if (local_31c != 0.0) {
                  fVar10 = local_2f8;
                  goto LAB_00511a4c;
                }
                local_328 = (int *)(1.0 / (float)((int)local_300 + 1));
                afStack_2b8[(int)fVar2 * 3] = (float)local_328 * afStack_2b8[(int)fVar2 * 3];
                fVar10 = (float)local_328 * afStack_2b8[(int)fVar2 * 3 + 1];
              }
              afStack_2b8[(int)fVar2 * 3 + 1] = fVar10;
              afStack_2b8[(int)fVar2 * 3 + 2] = (float)local_328 * afStack_2b8[(int)fVar2 * 3 + 2];
              local_310 = afStack_2b8[(int)fVar2 * 3];
              local_30c = afStack_2b8[(int)fVar2 * 3 + 1];
              FUN_0049f8b0(local_310,local_30c,afStack_15c + (int)fVar2,&local_328);
              local_328 = (int *)ABS((afStack_2b8[(int)fVar2 * 3 + 2] - 0.25) -
                                     afStack_15c[(int)fVar2]);
              if ((float)local_318 < (float)local_328) {
                local_318 = local_328;
                local_304 = fVar2;
              }
              local_31c = (float)((int)local_31c + -1);
            } while (-1 < (int)local_31c);
          }
          iVar8 = local_314;
          fVar2 = local_320;
          local_324 = (float)((int)local_324 + 1);
        } while ((int)local_324 < *(int *)((int)local_320 + 0x44) + 1);
        if (local_304 != -NAN) {
          *(undefined1 *)(*(int *)((int)local_320 + 0x34) + 0x10) = 1;
          piVar9 = (int *)0x1;
          local_318 = (int *)0x0;
          if (1 < *(int *)((int)local_320 + 0x44)) {
            piVar7 = (int *)((int)local_320 + 0x38);
            do {
              local_328 = (int *)ABS(*(float *)(*(int *)((int)local_320 + 0x34) + 4) -
                                     *(float *)(*piVar7 + 4));
              if ((0.1 < (float)local_328) &&
                 (local_328 = (int *)ABS(*(float *)(*(int *)((int)local_320 + 0x34) + 8) -
                                         *(float *)(*piVar7 + 8)), 0.1 < (float)local_328)) {
                *(undefined1 *)(*(int *)((int)local_320 + 0x34 + (int)piVar9 * 4) + 0x10) = 1;
                local_318 = piVar9;
                break;
              }
              piVar9 = (int *)((int)piVar9 + 1);
              piVar7 = piVar7 + 1;
            } while ((int)piVar9 < *(int *)((int)local_320 + 0x44));
          }
          FUN_005104d0();
          *(undefined1 *)(*(int *)((int)fVar2 + 0x34) + 0x10) = 0;
          *(undefined1 *)(*(int *)((int)fVar2 + 0x34 + (int)local_318 * 4) + 0x10) = 0;
          piVar9 = *(int **)(iVar8 + 0x40);
          *(undefined1 *)(piVar9 + 6) = 1;
          FUN_005109b0();
          do {
            *(undefined1 *)(piVar9 + 6) = 0;
            piVar9 = (int *)*piVar9;
          } while (piVar9 != (int *)0x0);
          iVar8 = *(int *)(iVar8 + 0x30);
          FUN_0049f8b0(*(undefined4 *)(iVar8 + 4),*(undefined4 *)(iVar8 + 8),iVar8 + 0xc,&local_328)
          ;
        }
      }
      local_320 = *(float *)((int)local_320 + 0x10);
    } while (local_320 != 0.0);
    local_320 = 0.0;
  }
  iVar8 = local_314;
  piVar9 = *(int **)(local_314 + 0x3c);
  local_328 = *(int **)(local_314 + 0x40);
  if (piVar9 != (int *)0x0) {
    while (piVar9 != (int *)*local_328) {
      iVar12 = piVar9[1];
      iVar3 = piVar9[2];
      local_310 = (*(float *)(iVar12 + 4) + 0.0 + *(float *)(iVar3 + 4)) * 0.5;
      local_30c = (*(float *)(iVar3 + 8) + *(float *)(iVar12 + 8) + 0.0) * 0.5;
      local_308 = (*(float *)(iVar3 + 0xc) + *(float *)(iVar12 + 0xc) + 0.0) * 0.5;
      local_2f8 = local_310;
      local_2f4 = local_30c;
      FUN_0049f8b0(local_310,local_30c,&local_318,&local_300);
      local_300 = ABS((local_308 - 0.25) - (float)local_318);
      if (0.59999996 < local_300) {
        puVar5 = *(undefined4 **)(iVar8 + 0x40);
        *(undefined1 *)(piVar9 + 6) = 1;
        FUN_005109b0();
        *(undefined1 *)(piVar9 + 6) = 0;
        for (; puVar5 != (undefined4 *)0x0; puVar5 = (undefined4 *)*puVar5) {
          *(undefined1 *)(puVar5 + 6) = 0;
        }
        local_300 = (float)local_318 + 0.25;
        *(float *)(*(int *)(iVar8 + 0x30) + 0xc) = local_300;
      }
      piVar9 = (int *)*piVar9;
      if (piVar9 == (int *)0x0) {
        return;
      }
    }
  }
  return;
}

