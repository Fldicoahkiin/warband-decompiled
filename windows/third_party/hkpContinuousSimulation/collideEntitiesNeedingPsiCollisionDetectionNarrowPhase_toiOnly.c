// hkpContinuousSimulation::collideEntitiesNeedingPsiCollisionDetectionNarrowPhase_toiOnly(hkpProcessCollisionInput const&, hkPointerMap<unsigned int, hkpEntity*, hkContainerHeapAllocator>&)  Windows 0x71c430

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

void __thiscall FUN_0071c430(int param_1,int *param_2,int *param_3)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  undefined8 uVar4;
  LPVOID pvVar5;
  int iVar6;
  int iVar7;
  char *pcVar8;
  int *piVar9;
  int iVar10;
  int local_30d0;
  int local_30cc;
  uint local_30c8;
  uint local_30c4;
  int local_30c0;
  undefined1 local_30b9;
  int local_30b8;
  int *local_30a8;
  int local_30a4;
  undefined1 *local_30a0;
  undefined4 local_309c;
  undefined1 local_3090 [12320];
  undefined4 local_70;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_20;
  undefined4 uStack_14;
  
  uStack_14 = 0x71c440;
  local_30c0 = param_1;
  pvVar5 = TlsGetValue(DAT_02dad244);
  puVar1 = *(undefined4 **)((int)pvVar5 + 4);
  if (puVar1 < *(undefined4 **)((int)pvVar5 + 0xc)) {
    *puVar1 = "TtRecollide PSI";
    uVar4 = rdtsc();
    puVar1[1] = (int)uVar4;
    *(undefined4 **)((int)pvVar5 + 4) = puVar1 + 3;
  }
  piVar9 = (int *)(*(int *)(param_1 + 0xc) + 0x90);
  *piVar9 = *piVar9 + 1;
  FUN_00655ad0();
  iVar2 = param_3[2];
  local_30d0 = 0;
  local_30cc = 0;
  local_30c8 = 0;
  local_30c4 = 0x80000000;
  if (-1 < iVar2) {
    piVar9 = (int *)*param_3;
    do {
      if (*piVar9 != -1) break;
      local_30d0 = local_30d0 + 1;
      piVar9 = piVar9 + 2;
    } while (local_30d0 <= iVar2);
  }
  if (local_30d0 <= iVar2) {
    do {
      uVar3 = *(uint *)(*param_3 + 4 + local_30d0 * 8);
      local_30a8 = (int *)FUN_0072a160();
      local_30a4 = local_30a8[1];
      local_30b8 = 0;
      if (0 < local_30a4) {
        do {
          iVar10 = local_30b8;
          iVar2 = *(int *)(*local_30a8 + local_30b8 * 8);
          iVar6 = FUN_00655660(iVar2,0);
          if (iVar6 == 0) {
            iVar6 = *(int *)(*(int *)(local_30c0 + 0xc) + 0x7c);
            iVar7 = *(char *)(iVar2 + 0xc) * 0x40;
            if ((*(int *)(iVar7 + iVar6 + 0x1c30) == 0) ||
               ((*(char *)(iVar7 + 0x1c34 + iVar6) != '\0' && (*(float *)(uVar3 + 0x14c) == 0.0))))
            {
              iVar10 = *(int *)(uVar3 + 200);
              if (*(char *)(uVar3 + 0xe8) == '\x05') {
                iVar10 = *(int *)(((int)*(char *)(*(int *)(iVar2 + 0x14) + 0x10) +
                                   *(int *)(iVar2 + 0x14) ^
                                   (int)*(char *)(*(int *)(iVar2 + 0x10) + 0x10) +
                                   *(int *)(iVar2 + 0x10) ^ uVar3) + 200);
              }
              FUN_006555a0(iVar2,0);
              if (local_30c8 == (local_30c4 & 0x3fffffff)) {
                FUN_00645410(&local_30cc,8);
              }
              piVar9 = (int *)(local_30cc + local_30c8 * 8);
              local_30c8 = local_30c8 + 1;
              piVar9[1] = iVar10;
              *piVar9 = iVar2;
              iVar10 = local_30b8;
            }
          }
          local_30b8 = iVar10 + 1;
        } while (local_30b8 < local_30a4);
      }
      FUN_00644830();
      iVar2 = param_3[2];
      local_30d0 = local_30d0 + 1;
      if (local_30d0 <= iVar2) {
        piVar9 = (int *)(*param_3 + local_30d0 * 8);
        do {
          if (*piVar9 != -1) break;
          local_30d0 = local_30d0 + 1;
          piVar9 = piVar9 + 2;
        } while (local_30d0 <= iVar2);
      }
    } while (local_30d0 <= iVar2);
  }
  FUN_00655790();
  local_30d0 = 0;
  if (0 < (int)local_30c8) {
    do {
      iVar10 = *(int *)(local_30cc + local_30d0 * 8);
      local_309c = *(undefined4 *)(local_30cc + 4 + local_30d0 * 8);
      local_50 = 0;
      local_4c = 0;
      local_70 = 0x7f7fffee;
      local_30a0 = local_3090;
      local_20 = 0;
      iVar2 = *(char *)(iVar10 + 0xc) * 0x40 + 0x1c20 + *param_2;
      param_2[0x18] = iVar2;
      param_2[4] = *(int *)(iVar2 + 0x10);
      FUN_00719cd0(iVar10,param_2,&local_30a0,*(undefined4 *)(iVar10 + 8));
      piVar9 = DAT_02dad1f0;
      pcVar8 = (char *)(**(code **)(*DAT_02dad1f0 + 100))(&local_30b9,0);
      uVar3 = local_30c4;
      if (*pcVar8 == '\0') {
        piVar9[1] = 1;
      }
      if (piVar9[1] == 1) {
        if ((int)local_30c4 < 0) goto LAB_0071c796;
        TlsGetValue(DAT_02dad240);
        goto LAB_0071c780;
      }
      if (local_30a0 != local_3090) {
        (**(code **)(**(int **)(iVar10 + 8) + 0x18))
                  (*(undefined4 *)(iVar10 + 0x10),*(undefined4 *)(iVar10 + 0x14),param_2,&local_30a0
                  );
      }
      local_30d0 = local_30d0 + 1;
    } while (local_30d0 < (int)local_30c8);
  }
  iVar2 = *(int *)(local_30c0 + 0xc);
  piVar9 = (int *)(iVar2 + 0x90);
  *piVar9 = *piVar9 + -1;
  if ((*piVar9 == 0) && (*(char *)(iVar2 + 0x98) == '\0')) {
    if (*(int *)(iVar2 + 0x88) != 0) {
      FUN_006a4ef0();
    }
    if ((*(int *)(iVar2 + 0xa0) == 1) && (*(int *)(iVar2 + 0x8c) != 0)) {
      FUN_006a4f10();
    }
  }
  pvVar5 = TlsGetValue(DAT_02dad244);
  uVar3 = local_30c4;
  puVar1 = *(undefined4 **)((int)pvVar5 + 4);
  if (puVar1 < *(undefined4 **)((int)pvVar5 + 0xc)) {
    *puVar1 = &DAT_0083b1d0;
    uVar4 = rdtsc();
    local_30c0 = (int)uVar4;
    puVar1[1] = local_30c0;
    *(undefined4 **)((int)pvVar5 + 4) = puVar1 + 3;
  }
  if (-1 < (int)local_30c4) {
    TlsGetValue(DAT_02dad240);
LAB_0071c780:
    FUN_00645b20(local_30cc,uVar3 * 8,0x18);
  }
LAB_0071c796:
  FUN_00655b10();
  return;
}

