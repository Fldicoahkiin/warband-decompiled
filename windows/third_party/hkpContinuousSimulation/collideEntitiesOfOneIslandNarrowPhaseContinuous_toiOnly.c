// hkpContinuousSimulation::collideEntitiesOfOneIslandNarrowPhaseContinuous_toiOnly(hkpEntity**, int, hkpProcessCollisionInput const&, hkPointerMap<unsigned int, hkpEntity*, hkContainerHeapAllocator>&)  Windows 0x71cf90

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

void FUN_0071cf90(int *param_1,int param_2,int *param_3)

{
  uint _Size;
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  undefined8 uVar4;
  int *piVar5;
  LPVOID pvVar6;
  int iVar7;
  char *pcVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  int local_30d4;
  void *local_30d0;
  int local_30cc;
  undefined1 local_30c5;
  int local_30c4;
  int local_30c0;
  int local_30bc;
  int local_30b8;
  int local_30b4;
  uint local_30a8;
  undefined1 *local_30a0;
  int local_309c;
  undefined1 local_3090 [12320];
  float local_70;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_20;
  undefined4 uStack_14;
  
  uStack_14 = 0x71cfa0;
  local_30b4 = *(int *)(*param_1 + 200);
  _Size = *(uint *)(local_30b4 + 0x4c);
  piVar5 = TlsGetValue(DAT_02dad240);
  local_30d0 = (void *)piVar5[8];
  uVar9 = _Size + 0x10 & 0xfffffff0;
  uVar11 = (int)local_30d0 + uVar9;
  if ((uint)piVar5[0xb] < uVar11) {
    local_30d0 = (void *)(**(code **)(*piVar5 + 0x14))(uVar9);
  }
  else {
    piVar5[8] = uVar11;
  }
  local_30a8 = _Size | 0x80000000;
  _memset(local_30d0,0,_Size);
  local_70 = 3.40282e+38;
  local_50 = 0;
  local_4c = 0;
  local_309c = local_30b4;
  pvVar6 = TlsGetValue(DAT_02dad244);
  puVar1 = *(undefined4 **)((int)pvVar6 + 4);
  if (puVar1 < *(undefined4 **)((int)pvVar6 + 0xc)) {
    *puVar1 = "TtNarrowPhaseTOI";
    uVar4 = rdtsc();
    puVar1[1] = (int)uVar4;
    *(undefined4 **)((int)pvVar6 + 4) = puVar1 + 3;
  }
  local_30cc = 0;
  uVar11 = _Size | 0x80000000;
  if (0 < param_2) {
    do {
      iVar2 = param_1[local_30cc];
      *(undefined1 *)((uint)*(ushort *)(iVar2 + 0xa4) + (int)local_30d0) = 1;
      local_30c4 = 0;
      local_30c0 = 0;
      local_30bc = -0x80000000;
      FUN_0072a1f0(&local_30c4);
      local_30d4 = 0;
      if (0 < local_30c0) {
        do {
          iVar7 = *(int *)(local_30c4 + 4 + local_30d4 * 8);
          iVar7 = *(char *)(iVar7 + 0x10) + iVar7;
          if ((*(int *)(iVar7 + 200) != local_30b4) ||
             (*(char *)((uint)*(ushort *)(iVar7 + 0xa4) + (int)local_30d0) == '\0')) {
            iVar7 = *(int *)(local_30c4 + local_30d4 * 8);
            iVar3 = *(int *)(*(int *)(local_30b8 + 0xc) + 0x7c);
            iVar10 = *(char *)(iVar7 + 0xc) * 0x40;
            if ((*(int *)(iVar3 + iVar10 + 0x1c30) == 0) ||
               (*(char *)(iVar3 + 0x1c34 + iVar10) != '\0')) {
              iVar7 = FUN_00655660(*(undefined4 *)(iVar2 + 0xd0),0);
              if (iVar7 == 0) {
                FUN_00644790();
                FUN_006555a0(*(undefined4 *)(iVar2 + 0xd0),iVar2);
              }
            }
            else {
              local_30a0 = local_3090;
              local_70 = 3.40282e+38;
              local_20 = 0;
              iVar3 = *(char *)(iVar7 + 0xc) * 0x40 + 0x1c20 + *param_3;
              param_3[0x18] = iVar3;
              param_3[4] = *(int *)(iVar3 + 0x10);
              FUN_00719cd0(iVar7,param_3,&local_30a0,*(undefined4 *)(iVar7 + 8));
              piVar5 = DAT_02dad1f0;
              pcVar8 = (char *)(**(code **)(*DAT_02dad1f0 + 100))(&local_30c5,0);
              iVar3 = local_30bc;
              if (*pcVar8 == '\0') {
                piVar5[1] = 1;
              }
              if (piVar5[1] == 1) {
                if (-1 < local_30bc) {
                  TlsGetValue(DAT_02dad240);
                  FUN_00645b20(local_30c4,iVar3 * 8,0x18);
                }
                piVar5 = TlsGetValue(DAT_02dad240);
                piVar5[8] = (int)local_30d0;
                if (local_30d0 == (void *)piVar5[10]) {
                  (**(code **)(*piVar5 + 0x18))(local_30d0);
                }
                uVar11 = local_30a8;
                if ((int)local_30a8 < 0) {
                  return;
                }
                TlsGetValue(DAT_02dad240);
                FUN_00645b20(local_30d0,uVar11 & 0x3fffffff,0x18);
                return;
              }
              if (local_30a0 != local_3090) {
                (**(code **)(**(int **)(iVar7 + 8) + 0x18))
                          (*(undefined4 *)(iVar7 + 0x10),*(undefined4 *)(iVar7 + 0x14),param_3,
                           &local_30a0);
              }
              if (local_70 != 3.40282e+38) {
                FUN_0071ae60(&local_30a0,iVar7);
              }
            }
          }
          local_30d4 = local_30d4 + 1;
        } while (local_30d4 < local_30c0);
      }
      iVar2 = local_30bc;
      if (-1 < local_30bc) {
        TlsGetValue(DAT_02dad240);
        FUN_00645b20(local_30c4,iVar2 * 8,0x18);
      }
      local_30cc = local_30cc + 1;
    } while (local_30cc < param_2);
    uVar11 = local_30a8;
  }
  pvVar6 = TlsGetValue(DAT_02dad244);
  puVar1 = *(undefined4 **)((int)pvVar6 + 4);
  if (puVar1 < *(undefined4 **)((int)pvVar6 + 0xc)) {
    *puVar1 = &DAT_0083b1d0;
    uVar4 = rdtsc();
    puVar1[1] = (int)uVar4;
    *(undefined4 **)((int)pvVar6 + 4) = puVar1 + 3;
  }
  piVar5 = TlsGetValue(DAT_02dad240);
  piVar5[8] = (int)local_30d0;
  if (local_30d0 == (void *)piVar5[10]) {
    (**(code **)(*piVar5 + 0x18))(local_30d0);
  }
  if (-1 < (int)uVar11) {
    TlsGetValue(DAT_02dad240);
    FUN_00645b20(local_30d0,uVar11 & 0x3fffffff,0x18);
  }
  return;
}

