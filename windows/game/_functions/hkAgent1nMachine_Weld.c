// _hkAgent1nMachine_Weld  Windows 0x6fbb10

void FUN_006fbb10(int *param_1,int *param_2,int *param_3)

{
  int iVar1;
  ushort uVar2;
  uint *puVar3;
  float *pfVar4;
  uint uVar5;
  undefined4 *puVar6;
  uint uVar7;
  undefined4 *puVar8;
  undefined8 uVar9;
  float fVar10;
  float fVar11;
  bool bVar12;
  int *piVar13;
  ushort uVar14;
  LPVOID pvVar15;
  float fVar16;
  float fVar17;
  float *pfVar18;
  int iVar19;
  int iVar20;
  uint *puVar21;
  int iVar22;
  int *piVar23;
  undefined4 *puStack_86c;
  float local_868;
  uint *local_864;
  int local_860;
  uint *local_85c;
  int local_858;
  uint local_850;
  float local_840;
  float local_83c;
  float local_838;
  undefined4 uStack_834;
  uint uStack_830;
  uint uStack_82c;
  float local_820;
  float local_81c;
  ushort auStack_812 [257];
  undefined1 local_610 [512];
  ushort auStack_410 [256];
  undefined1 auStack_210 [524];
  
  puVar3 = (uint *)param_3[0xc20];
  iVar22 = *(int *)*param_1;
  local_864 = puVar3 + 0x102;
  local_858 = 0;
  local_860 = 0;
  if (local_864 < (uint *)*puVar3) {
    local_85c = local_864;
    do {
      puVar21 = puVar3 + 2;
      auStack_410[local_860] = 0xffff;
      pfVar18 = (float *)*local_85c;
      bVar12 = false;
      if (puVar21 < (uint *)puVar3[1]) {
        do {
          pfVar4 = (float *)*puVar21;
          if (pfVar18 != pfVar4) {
            local_840 = *pfVar4 - *pfVar18;
            local_83c = pfVar4[1] - pfVar18[1];
            local_838 = pfVar4[2] - pfVar18[2];
            local_820 = local_83c * pfVar18[5] + local_840 * pfVar18[4] + local_838 * pfVar18[6];
            local_81c = local_838 * pfVar4[6] + pfVar4[5] * local_83c + pfVar4[4] * local_840;
            fVar16 = pfVar4[6] * pfVar18[6] + pfVar4[4] * pfVar18[4] + pfVar4[5] * pfVar18[5];
            fVar17 = *(float *)(iVar22 + 0x10) * (fVar16 - 1.0);
            fVar10 = -local_81c + fVar17;
            fVar11 = *(float *)(iVar22 + 0x10) + 0.0;
            if ((fVar10 <= fVar11) && ((fVar16 <= 0.9999 || (pfVar4[8] != 9.18341e-41)))) {
              if ((pfVar4[8] != 9.18341e-41) ||
                 (((0.8 <= fVar16 || (0.1 <= fVar10 + local_820 + fVar17)) ||
                  (fVar11 = -fVar11, fVar11 + fVar11 <= pfVar4[7] + pfVar18[7])))) {
                local_868 = 0.0;
                if (pfVar4[8] != 9.18341e-41) {
                  local_868 = **(float **)(param_1[3] + 0x60) * 0.05;
                }
                if (pfVar4[7] - local_868 < pfVar18[7]) goto LAB_006fbdca;
              }
              else {
                bVar12 = true;
              }
            }
          }
          puVar21 = puVar21 + 1;
        } while (puVar21 < (uint *)puVar3[1]);
        if (bVar12) {
          auStack_812[local_858 + 1] = (ushort)local_860;
          local_858 = local_858 + 1;
        }
      }
      uVar5 = local_864[1];
      local_838 = (float)(**(code **)(*param_2 + 0x14))(*(undefined4 *)(uVar5 + 8),local_610);
      uStack_82c = param_1[1];
      uStack_830 = *(uint *)(uStack_82c + 8);
      uStack_834 = *(undefined4 *)(uVar5 + 8);
      uVar14 = (**(code **)(*(int *)param_1[4] + 0xc))
                         (*param_1,&local_838,param_1[3],param_3,0,*puStack_86c);
      auStack_410[local_860] = uVar14;
      if (uVar14 != 0xffff) {
        (**(code **)(*(int *)param_1[4] + 0x10))(0xffffffff);
      }
LAB_006fbdca:
      local_860 = local_860 + 1;
      local_864 = local_864 + 3;
      local_85c = local_85c + 3;
    } while (local_85c < (uint *)*puVar3);
  }
  local_850 = *(uint *)param_1[3];
  iVar22 = 0;
  if (0 < local_858) {
    do {
      (**(code **)((uint)*(byte *)(puVar3[(auStack_812[iVar22 + 1] + 0x56) * 3 + 1] + 1) * 0x50 +
                   0x16c4 + local_850))
                (puVar3[(auStack_812[iVar22 + 1] + 0x56) * 3 + 1],
                 puVar3[(auStack_812[iVar22 + 1] + 0x56) * 3 + 2],0xffff);
      iVar22 = iVar22 + 1;
    } while (iVar22 < local_858);
  }
  while (1 < local_858) {
    pvVar15 = TlsGetValue(DAT_02dad244);
    puVar6 = *(undefined4 **)((int)pvVar15 + 4);
    if (puVar6 < *(undefined4 **)((int)pvVar15 + 0xc)) {
      *puVar6 = "TtConflicts";
      uVar9 = rdtsc();
      puVar6[1] = (int)uVar9;
      *(undefined4 **)((int)pvVar15 + 4) = puVar6 + 3;
    }
    iVar22 = 0;
    local_85c = (uint *)0x40000000;
    local_860 = 1;
    if (0 < local_858) {
      iVar20 = 0;
      local_868 = (float)local_858;
      do {
        local_868 = (float)((int)local_868 + -1);
        uVar5 = puVar3[(auStack_812[iVar20 + 1] + 0x56) * 3];
        pfVar18 = (float *)(uVar5 + 0x10);
        iVar1 = iVar20 + 1;
        iVar19 = iVar1;
        if (3 < (int)local_868) {
          do {
            uVar7 = puVar3[(auStack_812[iVar19 + 1] + 0x56) * 3];
            fVar16 = *(float *)(uVar7 + 0x18) * *(float *)(uVar5 + 0x18) +
                     *(float *)(uVar7 + 0x10) * *pfVar18 +
                     *(float *)(uVar7 + 0x14) * *(float *)(uVar5 + 0x14);
            if (fVar16 < (float)local_85c) {
              iVar22 = iVar20;
              local_860 = iVar19;
              local_85c = (uint *)fVar16;
            }
            uVar7 = puVar3[(auStack_812[iVar19 + 2] + 0x56) * 3];
            fVar16 = *(float *)(uVar7 + 0x18) * *(float *)(uVar5 + 0x18) +
                     *(float *)(uVar7 + 0x10) * *pfVar18 +
                     *(float *)(uVar7 + 0x14) * *(float *)(uVar5 + 0x14);
            if (fVar16 < (float)local_85c) {
              local_860 = iVar19 + 1;
              iVar22 = iVar20;
              local_85c = (uint *)fVar16;
            }
            uVar7 = puVar3[(auStack_812[iVar19 + 3] + 0x56) * 3];
            fVar16 = *(float *)(uVar7 + 0x18) * *(float *)(uVar5 + 0x18) +
                     *(float *)(uVar7 + 0x10) * *pfVar18 +
                     *(float *)(uVar7 + 0x14) * *(float *)(uVar5 + 0x14);
            if (fVar16 < (float)local_85c) {
              local_860 = iVar19 + 2;
              iVar22 = iVar20;
              local_85c = (uint *)fVar16;
            }
            uVar7 = puVar3[(auStack_812[iVar19 + 4] + 0x56) * 3];
            fVar16 = *(float *)(uVar7 + 0x18) * *(float *)(uVar5 + 0x18) +
                     *(float *)(uVar7 + 0x10) * *pfVar18 +
                     *(float *)(uVar7 + 0x14) * *(float *)(uVar5 + 0x14);
            if (fVar16 < (float)local_85c) {
              local_860 = iVar19 + 3;
              iVar22 = iVar20;
              local_85c = (uint *)fVar16;
            }
            iVar19 = iVar19 + 4;
          } while (iVar19 < local_858 + -3);
        }
        for (; iVar19 < local_858; iVar19 = iVar19 + 1) {
          uVar7 = puVar3[(auStack_812[iVar19 + 1] + 0x56) * 3];
          fVar16 = *(float *)(uVar7 + 0x18) * *(float *)(uVar5 + 0x18) +
                   *(float *)(uVar7 + 0x10) * *pfVar18 +
                   *(float *)(uVar7 + 0x14) * *(float *)(uVar5 + 0x14);
          if (fVar16 < (float)local_85c) {
            iVar22 = iVar20;
            local_860 = iVar19;
            local_85c = (uint *)fVar16;
          }
        }
        iVar20 = iVar1;
      } while (iVar1 < local_858);
    }
    uVar14 = auStack_812[iVar22 + 1];
    uVar2 = auStack_812[local_860 + 1];
    local_850 = (puVar3 + (uVar2 + 0x56) * 3)[1];
    iVar20 = *(int *)*param_1;
    if ((((*(uint *)(*(int *)param_1[3] + 0x110 + *(int *)(iVar20 + 0xc) * 4) & 0x20000) == 0) ||
        (fVar16 = (float)(**(code **)(*param_2 + 0x14))
                                   (*(undefined4 *)(puVar3[(uVar14 + 0x56) * 3 + 1] + 8),local_610),
        (*(uint *)(*(int *)param_1[3] + 0x110 + *(int *)((int)fVar16 + 0xc) * 4) & 0x20000) == 0))
       || (fVar17 = (float)(**(code **)(*param_2 + 0x14))
                                     (*(undefined4 *)(local_850 + 8),auStack_210),
          (*(uint *)(*(int *)param_1[3] + 0x110 + *(int *)((int)fVar17 + 0xc) * 4) & 0x20000) == 0))
    break;
    uStack_830 = puVar3[(uVar14 + 0x56) * 3];
    uStack_82c = puVar3[(uVar2 + 0x56) * 3];
    local_840 = fVar16;
    local_83c = fVar17;
    FUN_00733f00(*(undefined4 *)(*param_1 + 8),iVar20,&local_840,2,param_1 + 8,&uStack_830);
    iVar20 = local_858 + -1;
    auStack_812[local_860 + 1] = auStack_812[local_858];
    local_858 = local_858 + -2;
    auStack_812[iVar22 + 1] = auStack_812[iVar20];
    pvVar15 = TlsGetValue(DAT_02dad244);
    puVar6 = *(undefined4 **)((int)pvVar15 + 4);
    if (puVar6 < *(undefined4 **)((int)pvVar15 + 0xc)) {
      *puVar6 = &DAT_0083b1d0;
      uVar9 = rdtsc();
      puVar6[1] = (int)uVar9;
      *(undefined4 **)((int)pvVar15 + 4) = puVar6 + 3;
    }
  }
  if ((local_858 != 0) && (auStack_410[auStack_812[1]] != 0xffff)) {
    (**(code **)(*(int *)param_1[4] + 0x14))(auStack_410[auStack_812[1]],param_3[1]);
    iVar22 = *(int *)param_1[4];
    auStack_410[auStack_812[1]] = 0xffff;
    (**(code **)(iVar22 + 0x10))(1);
  }
  iVar22 = *(int *)param_1[3];
  iVar20 = ((int)*puVar3 + (-0x408 - (int)puVar3)) / 0xc;
  piVar13 = (int *)*puVar3;
  while (iVar20 = iVar20 + -1, -1 < iVar20) {
    uVar14 = auStack_410[iVar20];
    piVar23 = piVar13 + -3;
    if (uVar14 == 0xffff) {
      (**(code **)(*(int *)param_1[4] + 0x10))(0xffffffff);
      (**(code **)((uint)*(byte *)(piVar13[-2] + 1) * 0x50 + 0x16bc + local_850))
                (piVar13[-2],piVar13[-1],0xffff);
      *param_3 = *param_3 + -0x30;
      puVar6 = (undefined4 *)*param_3;
      puVar8 = (undefined4 *)*piVar23;
      *puVar8 = *puVar6;
      puVar8[1] = puVar6[1];
      puVar8[2] = puVar6[2];
      puVar8[3] = puVar6[3];
      puVar8[4] = puVar6[4];
      puVar8[5] = puVar6[5];
      puVar8[6] = puVar6[6];
      puVar8[7] = puVar6[7];
      puVar8[8] = puVar6[8];
      piVar13 = piVar23;
    }
    else {
      (**(code **)((uint)*(byte *)(piVar13[-2] + 1) * 0x50 + 0x16c0 + iVar22))
                (piVar13[-2],piVar13[-1],uVar14);
      *(uint *)(*piVar23 + 0x20) = (uint)uVar14;
      piVar13 = piVar23;
    }
  }
  return;
}

