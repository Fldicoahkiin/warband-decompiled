// hkpMultiThreadedSimulation::collideEntitiesOfOneIslandNarrowPhaseContinuous_toiOnly(hkpEntity**, int, hkpProcessCollisionInput const&, hkPointerMap<unsigned int, hkpEntity*, hkContainerHeapAllocator>&)  Windows 0x6cc3b0

void __thiscall FUN_006cc3b0(int *param_1,int *param_2,int param_3,undefined4 param_4)

{
  uint *puVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  void *extraout_ECX;
  void *extraout_ECX_00;
  void *extraout_ECX_01;
  void *extraout_ECX_02;
  void *pvVar7;
  uint uVar8;
  code *pcVar9;
  int iVar10;
  uint uVar11;
  void *local_3c;
  int local_38;
  int local_2c;
  int local_28;
  int local_24;
  void *local_20;
  uint local_1c;
  uint local_18;
  void *local_14;
  uint local_8;
  
  pcVar9 = TlsGetValue_exref;
  if (param_1[0x37] == 0) {
    FUN_0071cf90();
    return;
  }
  iVar2 = *(int *)(*param_2 + 200);
  uVar3 = *(uint *)(iVar2 + 0x4c);
  piVar5 = TlsGetValue(DAT_02dad240);
  local_3c = (void *)piVar5[8];
  uVar8 = uVar3 + 0x10 & 0xfffffff0;
  uVar11 = (int)local_3c + uVar8;
  if ((uint)piVar5[0xb] < uVar11) {
    local_3c = (void *)(**(code **)(*piVar5 + 0x14))(uVar8);
  }
  else {
    piVar5[8] = uVar11;
  }
  local_8 = uVar3 | 0x80000000;
  _memset(local_3c,0,uVar3);
  local_20 = (void *)0x0;
  local_1c = 0;
  local_18 = 0x80000000;
  piVar5 = TlsGetValue(DAT_02dad240);
  local_14 = (void *)piVar5[8];
  if ((uint)piVar5[0xb] < (int)local_14 + 0xfb0U) {
    local_14 = (void *)(**(code **)(*piVar5 + 0x14))(0xfb0);
    pvVar7 = extraout_ECX;
  }
  else {
    piVar5[8] = (int)local_14 + 0xfb0U;
    pvVar7 = local_14;
  }
  local_18 = 0x800003e8;
  local_2c = 0;
  local_28 = 0;
  local_24 = -0x80000000;
  local_38 = 0;
  uVar11 = uVar3 | 0x80000000;
  local_20 = local_14;
  if (0 < param_3) {
    do {
      iVar4 = param_2[local_38];
      *(undefined1 *)((uint)*(ushort *)(iVar4 + 0xa4) + (int)local_3c) = 1;
      FUN_0072a1f0(&local_2c);
      iVar10 = 0;
      pvVar7 = extraout_ECX_00;
      if (0 < local_28) {
        do {
          puVar1 = (uint *)(local_2c + iVar10 * 8);
          iVar6 = (int)*(char *)(puVar1[1] + 0x10) + puVar1[1];
          if ((*(int *)(iVar6 + 200) != iVar2) ||
             (pvVar7 = local_3c, *(char *)((uint)*(ushort *)(iVar6 + 0xa4) + (int)local_3c) == '\0')
             ) {
            iVar6 = *(char *)(*puVar1 + 0xc) * 0x40 + *(int *)(param_1[3] + 0x7c);
            if ((*(int *)(iVar6 + 0x1c30) == 0) || (*(char *)(iVar6 + 0x1c34) != '\0')) {
              iVar6 = FUN_00655660(*(undefined4 *)(iVar4 + 0xd0),0);
              pvVar7 = extraout_ECX_01;
              if (iVar6 == 0) {
                FUN_00644790();
                FUN_006555a0(*(undefined4 *)(iVar4 + 0xd0),iVar4);
                pvVar7 = extraout_ECX_02;
              }
            }
            else {
              if (local_1c == (local_18 & 0x3fffffff)) {
                FUN_00645410(&local_20,4);
              }
              pvVar7 = (void *)*puVar1;
              *(void **)((int)local_20 + local_1c * 4) = pvVar7;
              local_1c = local_1c + 1;
            }
          }
          iVar10 = iVar10 + 1;
        } while (iVar10 < local_28);
      }
      local_38 = local_38 + 1;
    } while (local_38 < param_3);
    pcVar9 = TlsGetValue_exref;
    uVar11 = local_8;
  }
  if (local_1c != 0) {
    (**(code **)(*param_1 + 0x48))(local_20,local_1c,param_4,iVar2,(uint)pvVar7 & 0xffffff00);
  }
  iVar2 = local_24;
  if (-1 < local_24) {
    (*pcVar9)(DAT_02dad240);
    FUN_00645b20(local_2c,iVar2 * 8,0x18);
  }
  pvVar7 = local_14;
  piVar5 = (int *)(*pcVar9)(DAT_02dad240);
  piVar5[8] = (int)pvVar7;
  if (pvVar7 == (void *)piVar5[10]) {
    (**(code **)(*piVar5 + 0x18))(pvVar7);
  }
  uVar3 = local_1c;
  if (-1 < (int)local_1c) {
    (*pcVar9)(DAT_02dad240);
    FUN_00645b20(local_24,uVar3 * 4,0x18);
  }
  piVar5 = (int *)(*pcVar9)(DAT_02dad240);
  piVar5[8] = (int)local_3c;
  if (local_3c == (void *)piVar5[10]) {
    (**(code **)(*piVar5 + 0x18))(local_3c);
  }
  if (-1 < (int)uVar11) {
    (*pcVar9)(DAT_02dad240);
    FUN_00645b20(local_3c,uVar11 & 0x3fffffff,0x18);
  }
  return;
}

