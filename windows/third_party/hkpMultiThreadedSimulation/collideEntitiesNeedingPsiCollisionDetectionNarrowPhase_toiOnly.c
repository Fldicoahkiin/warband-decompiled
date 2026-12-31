// hkpMultiThreadedSimulation::collideEntitiesNeedingPsiCollisionDetectionNarrowPhase_toiOnly(hkpProcessCollisionInput const&, hkPointerMap<unsigned int, hkpEntity*, hkContainerHeapAllocator>&)  Windows 0x6cbe50

void __thiscall FUN_006cbe50(int *param_1,undefined4 param_2,int *param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  LPVOID pvVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  int local_40;
  int local_3c;
  int *local_30;
  uint local_2c;
  uint local_28;
  int local_24;
  uint local_20;
  uint local_1c;
  int local_18;
  int local_14;
  int local_10;
  
  pvVar4 = TlsGetValue(DAT_02dad244);
  puVar1 = *(undefined4 **)((int)pvVar4 + 4);
  if (puVar1 < *(undefined4 **)((int)pvVar4 + 0xc)) {
    *puVar1 = "TtRecollide PSI";
    uVar3 = rdtsc();
    puVar1[1] = (int)uVar3;
    *(undefined4 **)((int)pvVar4 + 4) = puVar1 + 3;
  }
  *(int *)(param_1[3] + 0x90) = *(int *)(param_1[3] + 0x90) + 1;
  FUN_00655ad0();
  iVar6 = param_3[2];
  local_40 = 0;
  local_24 = 0;
  local_20 = 0;
  local_1c = 0x80000000;
  local_30 = (int *)0x0;
  local_2c = 0;
  local_28 = 0x80000000;
  local_3c = 0;
  if (-1 < iVar6) {
    piVar7 = (int *)*param_3;
    do {
      if (*piVar7 != -1) break;
      local_40 = local_40 + 1;
      piVar7 = piVar7 + 2;
    } while (local_40 <= iVar6);
  }
  if (local_40 <= iVar6) {
    do {
      iVar10 = 0;
      uVar11 = *(uint *)(*param_3 + 4 + local_40 * 8);
      local_18 = 0;
      local_14 = 0;
      local_10 = -0x80000000;
      FUN_0072a1f0(&local_18);
      iVar6 = local_14;
      if (0 < local_14) {
        do {
          iVar8 = *(int *)(local_18 + iVar10 * 8);
          iVar5 = FUN_00655660(iVar8,0);
          if (iVar5 == 0) {
            iVar5 = *(char *)(iVar8 + 0xc) * 0x40 + *(int *)(param_1[3] + 0x7c);
            if ((*(int *)(iVar5 + 0x1c30) == 0) ||
               ((*(char *)(iVar5 + 0x1c34) != '\0' && (*(float *)(uVar11 + 0x14c) == 0.0)))) {
              iVar5 = *(int *)(uVar11 + 200);
              if (*(char *)(uVar11 + 0xe8) == '\x05') {
                iVar5 = *(int *)(((int)*(char *)(*(int *)(iVar8 + 0x14) + 0x10) +
                                  *(int *)(iVar8 + 0x14) ^
                                  (int)*(char *)(*(int *)(iVar8 + 0x10) + 0x10) +
                                  *(int *)(iVar8 + 0x10) ^ uVar11) + 200);
              }
              FUN_006555a0(iVar8,1);
              if (local_20 == (local_1c & 0x3fffffff)) {
                FUN_00645410(&local_24,8);
              }
              piVar7 = (int *)(local_24 + local_20 * 8);
              local_20 = local_20 + 1;
              *piVar7 = iVar8;
              piVar7[1] = iVar5;
              iVar8 = 0;
              if (0 < (int)local_2c) {
                piVar7 = local_30;
                do {
                  if (iVar5 == *piVar7) {
                    piVar7 = local_30 + iVar8 * 4;
                    goto LAB_006cc080;
                  }
                  iVar8 = iVar8 + 1;
                  piVar7 = piVar7 + 4;
                } while (iVar8 < (int)local_2c);
              }
              if (local_2c == (local_28 & 0x3fffffff)) {
                FUN_00645410(&local_30,0x10);
              }
              piVar7 = local_30 + local_2c * 4;
              local_2c = local_2c + 1;
              if (piVar7 != (int *)0x0) {
                *piVar7 = 0;
                piVar7[1] = 0;
                piVar7[2] = 0;
                piVar7[3] = 0;
              }
              local_30[local_2c * 4 + -4] = iVar5;
              piVar7 = local_30 + local_2c * 4 + -4;
LAB_006cc080:
              piVar7[1] = piVar7[1] + 1;
              local_3c = local_3c + 1;
            }
          }
          iVar10 = iVar10 + 1;
        } while (iVar10 < iVar6);
      }
      FUN_00644830();
      iVar6 = local_10;
      local_40 = local_40 + 1;
      if (local_40 <= param_3[2]) {
        piVar7 = (int *)(*param_3 + local_40 * 8);
        do {
          if (*piVar7 != -1) break;
          local_40 = local_40 + 1;
          piVar7 = piVar7 + 2;
        } while (local_40 <= param_3[2]);
      }
      if (-1 < local_10) {
        TlsGetValue(DAT_02dad240);
        FUN_00645b20(local_18,iVar6 * 8,0x18);
      }
    } while (local_40 <= param_3[2]);
  }
  FUN_00655790();
  iVar6 = 0;
  iVar10 = 0;
  if (0 < (int)local_2c) {
    iVar8 = 0;
    do {
      *(int *)(iVar8 + 8 + (int)local_30) = iVar6;
      *(int *)(iVar8 + 0xc + (int)local_30) = iVar6;
      iVar6 = iVar6 + *(int *)(iVar8 + 4 + (int)local_30);
      iVar10 = iVar10 + 1;
      iVar8 = iVar8 + 0x10;
    } while (iVar10 < (int)local_2c);
  }
  piVar7 = TlsGetValue(DAT_02dad240);
  param_3 = (int *)piVar7[8];
  uVar9 = local_3c * 4 + 0x10U & 0xfffffff0;
  uVar11 = (int)param_3 + uVar9;
  if ((uint)piVar7[0xb] < uVar11) {
    param_3 = (int *)(**(code **)(*piVar7 + 0x14))(uVar9);
  }
  else {
    piVar7[8] = uVar11;
  }
  iVar6 = 0;
  if (0 < (int)local_20) {
    do {
      uVar2 = *(undefined4 *)(local_24 + iVar6 * 8);
      iVar10 = *(int *)(local_24 + 4 + iVar6 * 8);
      iVar8 = 0;
      if (0 < (int)local_2c) {
        piVar7 = local_30;
        do {
          if (iVar10 == *piVar7) {
            piVar7 = local_30 + iVar8 * 4;
            goto LAB_006cc220;
          }
          iVar8 = iVar8 + 1;
          piVar7 = piVar7 + 4;
        } while (iVar8 < (int)local_2c);
      }
      if (local_2c == (local_28 & 0x3fffffff)) {
        FUN_00645410(&local_30,0x10);
      }
      piVar7 = local_30 + local_2c * 4;
      local_2c = local_2c + 1;
      if (piVar7 != (int *)0x0) {
        *piVar7 = 0;
        piVar7[1] = 0;
        piVar7[2] = 0;
        piVar7[3] = 0;
      }
      local_30[local_2c * 4 + -4] = iVar10;
      piVar7 = local_30 + local_2c * 4 + -4;
LAB_006cc220:
      iVar10 = piVar7[3];
      piVar7[3] = iVar10 + 1;
      iVar6 = iVar6 + 1;
      *(undefined4 *)((int)param_3 + iVar10 * 4) = uVar2;
    } while (iVar6 < (int)local_20);
  }
  iVar6 = 0;
  if (0 < (int)local_2c) {
    iVar10 = 0;
    do {
      puVar1 = (undefined4 *)(iVar10 + (int)local_30);
      uVar11 = param_1[3] & 0xffffff00;
      if (*(int *)(iVar10 + (int)local_30) == *(int *)(param_1[3] + 0x20)) {
        FUN_0071c7d0((int)param_3 + puVar1[2] * 4,puVar1[1],*(undefined4 *)(param_1[3] + 0x74),
                     *puVar1,uVar11);
      }
      else {
        (**(code **)(*param_1 + 0x48))
                  ((int)param_3 + puVar1[2] * 4,puVar1[1],*(undefined4 *)(param_1[3] + 0x74),*puVar1
                   ,uVar11);
      }
      iVar6 = iVar6 + 1;
      iVar10 = iVar10 + 0x10;
    } while (iVar6 < (int)local_2c);
  }
  iVar6 = param_1[3];
  piVar7 = (int *)(iVar6 + 0x90);
  *piVar7 = *piVar7 + -1;
  if ((*piVar7 == 0) && (*(char *)(iVar6 + 0x98) == '\0')) {
    if (*(int *)(iVar6 + 0x88) != 0) {
      FUN_006a4ef0();
    }
    if ((*(int *)(iVar6 + 0xa0) == 1) && (*(int *)(iVar6 + 0x8c) != 0)) {
      FUN_006a4f10();
    }
  }
  pvVar4 = TlsGetValue(DAT_02dad244);
  puVar1 = *(undefined4 **)((int)pvVar4 + 4);
  if (puVar1 < *(undefined4 **)((int)pvVar4 + 0xc)) {
    *puVar1 = &DAT_0083b1d0;
    uVar3 = rdtsc();
    puVar1[1] = (int)uVar3;
    *(undefined4 **)((int)pvVar4 + 4) = puVar1 + 3;
  }
  piVar7 = TlsGetValue(DAT_02dad240);
  piVar7[8] = (int)param_3;
  if (param_3 == (int *)piVar7[10]) {
    (**(code **)(*piVar7 + 0x18))(param_3);
  }
  uVar11 = local_28;
  if (-1 < (int)local_28) {
    TlsGetValue(DAT_02dad240);
    FUN_00645b20(local_30,uVar11 << 4,0x18);
  }
  uVar11 = local_1c;
  if (-1 < (int)local_1c) {
    TlsGetValue(DAT_02dad240);
    FUN_00645b20(local_24,uVar11 * 8,0x18);
  }
  FUN_00655b10();
  return;
}

