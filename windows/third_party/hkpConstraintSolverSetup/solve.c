// hkpConstraintSolverSetup::solve(hkStepInfo const&, hkpSolverInfo const&, hkpConstraintQueryIn&, hkpSimulationIsland&, void*, int, hkpEntity* const*, int)  Windows 0x6d76a0

undefined4
FUN_006d76a0(undefined4 param_1,undefined4 param_2,int param_3,int param_4,int *param_5,int param_6)

{
  undefined4 *puVar1;
  short *psVar2;
  LPVOID pvVar3;
  int *piVar4;
  float *pfVar5;
  int *piVar6;
  uint uVar7;
  float *pfVar8;
  undefined1 *puVar9;
  undefined4 uVar10;
  int iVar11;
  uint uVar12;
  float *pfVar13;
  float *pfVar14;
  int iVar15;
  uint uVar16;
  float *local_458;
  float *local_454;
  float *local_450;
  int *local_44c;
  float *local_448;
  float *local_444;
  int *local_440;
  float *local_43c;
  float *local_438;
  float *local_434;
  int *local_430;
  undefined4 local_42c;
  int local_428;
  float *local_424;
  undefined1 *local_420;
  uint local_41c;
  uint local_418;
  undefined1 local_414 [1040];
  
  local_428 = *(int *)(param_4 + 0xc) + 0x10;
  local_430 = (int *)(param_6 * 0x80 + 0x90);
  piVar6 = (int *)(*(int *)(param_4 + 0x14) * 4 + 8);
  local_42c = 0;
  local_43c = (float *)0x0;
  local_448 = (float *)0x0;
  iVar15 = (int)piVar6 + local_428 + (int)local_430;
  local_44c = piVar6;
  pvVar3 = TlsGetValue(DAT_02dad240);
  iVar11 = (*(int *)((int)pvVar3 + 0x2c) - *(int *)((int)pvVar3 + 0x20)) + -0x10;
  if (iVar11 <= iVar15) {
    iVar15 = iVar11;
  }
  piVar4 = TlsGetValue(DAT_02dad240);
  local_438 = (float *)piVar4[8];
  uVar12 = iVar15 + 0x10U & 0xfffffff0;
  uVar7 = (int)local_438 + uVar12;
  if ((uint)piVar4[0xb] < uVar7) {
    local_438 = (float *)(**(code **)(*piVar4 + 0x14))(uVar12);
  }
  else {
    piVar4[8] = uVar7;
  }
  pfVar13 = (float *)((int)local_438 + iVar15);
  pfVar8 = local_438;
LAB_006d7744:
  local_434 = (float *)((int)pfVar8 + (int)local_430);
  pfVar5 = (float *)((int)local_434 + local_428);
  local_450 = pfVar8;
  do {
    pfVar8 = local_450;
    local_458 = pfVar5;
    while( true ) {
      while( true ) {
        local_444 = pfVar5;
        if ((float *)((int)pfVar5 + (int)piVar6) <= pfVar13) {
          *(undefined1 *)pfVar8 = 1;
          pfVar8[2] = 0.0;
          iVar15 = 0;
          pfVar8[0xf] = 0.0;
          pfVar8[0xe] = 0.0;
          pfVar8[0xd] = 0.0;
          pfVar8[0xc] = 0.0;
          pfVar8[7] = 0.0;
          pfVar8[6] = 0.0;
          pfVar8[5] = 0.0;
          pfVar8[4] = 0.0;
          pfVar8[0xb] = 0.0;
          pfVar8[10] = 0.0;
          pfVar8[9] = 0.0;
          pfVar8[8] = 0.0;
          pfVar8[0x13] = 0.0;
          pfVar8[0x12] = 0.0;
          pfVar8[0x11] = 0.0;
          pfVar8[0x10] = 0.0;
          pfVar8[0x14] = 0.0;
          pfVar8[0x15] = 0.0;
          pfVar8[0x16] = 0.0;
          pfVar8[0x17] = 0.0;
          pfVar8[0x18] = 0.0;
          pfVar8[0x19] = 0.0;
          pfVar8[0x1a] = 0.0;
          pfVar8[0x1b] = 0.0;
          pfVar8[0x1c] = 0.0;
          pfVar8[0x1d] = 0.0;
          pfVar8[0x1e] = 0.0;
          pfVar8[0x1f] = 0.0;
          if (0 < param_6) {
            iVar11 = 0x80;
            do {
              if (iVar11 != *(int *)(param_5[iVar15] + 0xa0)) {
                *(int *)(param_5[iVar15] + 0xa0) = iVar11;
              }
              iVar15 = iVar15 + 1;
              iVar11 = iVar11 + 0x80;
            } while (iVar15 < param_6);
          }
          local_424 = pfVar8 + 0x20;
          puVar9 = (undefined1 *)FUN_006d9f90(param_1,param_5,param_6,0xe0,local_424);
          *puVar9 = 3;
          iVar15 = 0;
          if (0 < *(int *)(param_4 + 0x14)) {
            do {
              local_444[iVar15] = 0.0;
              iVar15 = iVar15 + 1;
            } while (iVar15 < *(int *)(param_4 + 0x14));
          }
          local_440 = param_5 + param_6;
          local_420 = local_414;
          local_454 = local_458;
          local_458 = local_434;
          local_44c = param_5;
          local_41c = 0;
          local_418 = 0x80000100;
          pfVar13 = local_434;
          if (param_5 < local_440) {
            do {
              piVar6 = *(int **)(*local_44c + 0xa8);
              local_430 = piVar6 + (uint)*(ushort *)(*local_44c + 0xac) * 0xc;
              if (piVar6 < local_430) {
                do {
                  if ((*(byte *)((int)piVar6 + 0x12) & 5) != 0) {
                    *(int *)(param_3 + 0x48) = *piVar6;
                    *(int *)(param_3 + 0x4c) = piVar6[7];
                    iVar15 = *(int *)(*piVar6 + 0x14);
                    local_450 = *(float **)(*piVar6 + 0x18);
                    *(int *)(param_3 + 0x30) = *(int *)(iVar15 + 0xa0) + (int)pfVar8;
                    *(int *)(param_3 + 0x34) = (int)local_450[0x28] + (int)pfVar8;
                    *(undefined4 *)(param_3 + 0x38) = *(undefined4 *)(iVar15 + 0x18);
                    *(float *)(param_3 + 0x3c) = local_450[6];
                    if ((*(byte *)((int)piVar6 + 0x12) & 1) != 0) {
                      FUN_006dee00(*(int *)(*piVar6 + 0xc),param_3,
                                   *(undefined4 *)(*(int *)(*piVar6 + 0xc) + 0x28));
                      pfVar13 = local_458;
                    }
                    if ((*(byte *)((int)piVar6 + 0x12) & 4) != 0) {
                      (**(code **)(**(int **)(*piVar6 + 0xc) + 0x38))(param_3);
                      pfVar13 = local_458;
                    }
                  }
                  if (*(byte *)((int)piVar6 + 0x13) < 4) {
                    if (local_454 <= pfVar13) {
                      pfVar13[1] = (float)((int)local_448 - (int)pfVar13);
                      *pfVar13 = *pfVar13 + 1.1920929e-07;
                      *(undefined1 *)pfVar13 = 2;
                      local_458 = local_448;
                      local_454 = (float *)0xffffffff;
                    }
                    iVar15 = piVar6[1];
                    iVar11 = piVar6[2];
                    *(int *)(param_3 + 0x30) = *(int *)(iVar15 + 0xa0) + (int)pfVar8;
                    *(int *)(param_3 + 0x34) = *(int *)(iVar11 + 0xa0) + (int)pfVar8;
                    *(int *)(param_3 + 0x38) = iVar15 + 0xf0;
                    *(int *)(param_3 + 0x3c) = iVar11 + 0xf0;
                    *(int *)(param_3 + 0x48) = *piVar6;
                    *(int *)(param_3 + 0x4c) = piVar6[7];
                    *(uint *)(param_3 + 0x50) = *(uint *)(iVar15 + 0xa0) >> 7 & 0xffff;
                    *(uint *)(param_3 + 0x54) = *(uint *)(iVar11 + 0xa0) >> 7 & 0xffff;
                    *(undefined4 *)(param_3 + 0x58) = *(undefined4 *)(param_3 + 0x4c);
                    psVar2 = (short *)piVar6[3];
                    if (*psVar2 == 0x16) {
                      local_428 = CONCAT31(local_428._1_3_,1);
                      FUN_007a7e30(psVar2,param_3,local_428,&local_458);
                    }
                    else {
                      FUN_00788830(psVar2,(short)piVar6[4],param_3,&local_458);
                    }
                  }
                  else {
                    if (local_41c == (local_418 & 0x3fffffff)) {
                      FUN_00645410(&local_420,4);
                    }
                    *(int **)(local_420 + local_41c * 4) = piVar6;
                    local_41c = local_41c + 1;
                  }
                  piVar6 = piVar6 + 0xc;
                  pfVar13 = local_458;
                } while (piVar6 < local_430);
              }
              local_44c = local_44c + 1;
            } while (local_44c < local_440);
          }
          local_450 = (float *)0x0;
          if (0 < (int)local_41c) {
            do {
              puVar1 = *(undefined4 **)(local_420 + (int)local_450 * 4);
              if (local_454 <= pfVar13) {
                pfVar13[1] = (float)((int)local_448 - (int)pfVar13);
                local_454 = (float *)0xffffffff;
                *pfVar13 = *pfVar13 + 1.1920929e-07;
                *(undefined1 *)pfVar13 = 2;
                local_458 = local_448;
              }
              iVar15 = puVar1[1];
              iVar11 = puVar1[2];
              *(int *)(param_3 + 0x30) = *(int *)(iVar15 + 0xa0) + (int)pfVar8;
              *(int *)(param_3 + 0x34) = *(int *)(iVar11 + 0xa0) + (int)pfVar8;
              *(int *)(param_3 + 0x38) = iVar15 + 0xf0;
              *(int *)(param_3 + 0x3c) = iVar11 + 0xf0;
              *(undefined4 *)(param_3 + 0x48) = *puVar1;
              uVar10 = puVar1[7];
              *(undefined4 *)(param_3 + 0x4c) = uVar10;
              *(uint *)(param_3 + 0x50) = *(uint *)(iVar15 + 0xa0) >> 7 & 0xffff;
              *(uint *)(param_3 + 0x54) = *(uint *)(iVar11 + 0xa0) >> 7 & 0xffff;
              *(undefined4 *)(param_3 + 0x58) = uVar10;
              psVar2 = (short *)puVar1[3];
              if (*psVar2 == 0x16) {
                local_440 = (int *)CONCAT31(local_440._1_3_,1);
                FUN_007a7e30(psVar2,param_3,local_440,&local_458);
              }
              else {
                FUN_00788830(psVar2,*(undefined2 *)(puVar1 + 4),param_3,&local_458);
              }
              local_450 = (float *)((int)local_450 + 1);
              pfVar13 = local_458;
            } while ((int)local_450 < (int)local_41c);
          }
          uVar7 = local_418;
          *pfVar13 = 0.0;
          if (-1 < (int)local_418) {
            TlsGetValue(DAT_02dad240);
            FUN_00645b20(local_420,uVar7 * 4,0x18);
          }
          pfVar13 = local_434;
          local_440 = (int *)FUN_0079a6f0(param_2,local_434,pfVar8,local_444);
          pvVar3 = TlsGetValue(DAT_02dad244);
          puVar1 = *(undefined4 **)((int)pvVar3 + 4);
          if (puVar1 < *(undefined4 **)((int)pvVar3 + 0xc)) {
            *puVar1 = "MiNumJacobians";
            puVar1[1] = (float)*(int *)(param_4 + 0x10);
            *(undefined4 **)((int)pvVar3 + 4) = puVar1 + 2;
          }
          pvVar3 = TlsGetValue(DAT_02dad244);
          puVar1 = *(undefined4 **)((int)pvVar3 + 4);
          if (puVar1 < *(undefined4 **)((int)pvVar3 + 0xc)) {
            *puVar1 = "MiNumEntities";
            puVar1[1] = (float)param_6;
            *(undefined4 **)((int)pvVar3 + 4) = puVar1 + 2;
          }
          if (local_440 == (int *)0x1) {
            thunk_FUN_007a9790(param_2,local_444,pfVar13,pfVar8);
            uVar10 = FUN_006da580(param_2,param_1,local_424,param_5,param_6,0xe0);
            FUN_006c2f40(*(undefined4 *)(*(int *)(*param_5 + 8) + 0x74),param_5,param_6);
            local_42c = uVar10;
            if (*pfVar13 != 0.0) {
              FUN_006d0970(*(undefined4 *)(param_4 + 0x18),pfVar13 + 4,*pfVar13);
            }
          }
          pfVar13 = local_43c;
          if (local_43c != (float *)0x0) {
            piVar6 = TlsGetValue(DAT_02dad240);
            piVar6[8] = (int)pfVar13;
            if (pfVar13 == (float *)piVar6[10]) {
              (**(code **)(*piVar6 + 0x18))(pfVar13);
            }
          }
          piVar6 = TlsGetValue(DAT_02dad240);
          piVar6[8] = (int)local_438;
          if (local_438 == (float *)piVar6[10]) {
            (**(code **)(*piVar6 + 0x18))(local_438);
          }
          return local_42c;
        }
        if (pfVar13 <= local_434) {
          iVar15 = ((int)pfVar5 + (int)piVar6) - (int)local_438;
          piVar4 = TlsGetValue(DAT_02dad240);
          pfVar8 = (float *)piVar4[8];
          uVar12 = iVar15 + 0x10U & 0xfffffff0;
          uVar7 = (int)pfVar8 + uVar12;
          if ((uint)piVar4[0xb] < uVar7) {
            pfVar8 = (float *)(**(code **)(*piVar4 + 0x14))(uVar12);
            pfVar13 = (float *)((int)pfVar8 + iVar15);
            local_43c = pfVar8;
          }
          else {
            piVar4[8] = uVar7;
            pfVar13 = (float *)((int)pfVar8 + iVar15);
            local_43c = pfVar8;
          }
          goto LAB_006d7744;
        }
        iVar15 = *(int *)(param_4 + 8) + 0x10;
        if (pfVar13 <= local_458) break;
        piVar4 = TlsGetValue(DAT_02dad240);
        pfVar5 = (float *)piVar4[8];
        uVar12 = (int)piVar6 + 0x10U & 0xfffffff0;
        uVar7 = (int)pfVar5 + uVar12;
        if ((uint)piVar4[0xb] < uVar7) {
          pfVar5 = (float *)(**(code **)(*piVar4 + 0x14))(uVar12);
          pfVar13 = (float *)((int)pfVar5 + (int)piVar6);
          local_43c = pfVar5;
        }
        else {
          piVar4[8] = uVar7;
          pfVar13 = (float *)((int)pfVar5 + (int)piVar6);
          local_43c = pfVar5;
        }
      }
      pfVar14 = (float *)((int)pfVar13 - iVar15);
      uVar16 = (int)pfVar14 - (int)local_434;
      iVar15 = (*(int *)(param_4 + 0xc) - (((int)uVar16 < 1) - 1 & uVar16)) + iVar15;
      local_454 = (float *)(iVar15 + (int)local_44c);
      piVar6 = TlsGetValue(DAT_02dad240);
      local_444 = (float *)piVar6[8];
      uVar12 = (int)local_454 + 0x10U & 0xfffffff0;
      uVar7 = (int)local_444 + uVar12;
      if ((uint)piVar6[0xb] < uVar7) {
        local_444 = (float *)(**(code **)(*piVar6 + 0x14))(uVar12);
      }
      else {
        piVar6[8] = uVar7;
      }
      pfVar13 = (float *)((int)local_454 + (int)local_444);
      piVar6 = local_44c;
      if ((int)uVar16 < 0) break;
      pfVar5 = (float *)((int)local_444 + iVar15);
      pfVar8 = local_450;
      local_458 = pfVar14;
      local_448 = local_444;
      local_43c = local_444;
    }
    pfVar5 = (float *)(*(int *)(param_4 + 0xc) + 0x10 + (int)local_444);
    local_448 = (float *)0x0;
    local_43c = local_444;
    local_434 = local_444;
  } while( true );
}

