// hkDataWorldDict::renameClassMember(hkDataClass&, char const*, char const*)  macOS 0x1008675e0

void FUN_1008675e0(long param_1,long *param_2,ulong param_3,ulong param_4)

{
  long lVar1;
  undefined8 uVar2;
  long lVar3;
  ulong uVar4;
  undefined8 uVar5;
  ulong *puVar6;
  ulong uVar7;
  ulong uVar8;
  long lVar9;
  int iVar10;
  int iVar11;
  long local_50;
  int local_48;
  int local_44;
  long local_40;
  int local_38;
  int local_34;
  
  lVar1 = *param_2;
  uVar4 = 0;
  if (param_3 != 0) {
    uVar7 = *(long *)(param_1 + 0x10) + 0x78;
    uVar4 = hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::getWithDefault
                      (uVar7,param_3);
    if (uVar4 == 0) {
      uVar4 = FUN_10080c460(param_3);
      hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::insert(uVar7,uVar4);
    }
  }
  uVar7 = 0;
  if (param_4 != 0) {
    uVar8 = *(long *)(param_1 + 0x10) + 0x78;
    uVar7 = hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::getWithDefault
                      (uVar8,param_4);
    if (uVar7 == 0) {
      uVar7 = FUN_10080c460(param_4);
      hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::insert(uVar8,uVar7);
    }
  }
  local_40 = 0;
  local_38 = 0;
  local_34 = -0x80000000;
  uVar2 = *(undefined8 *)(param_1 + 0x10);
  uVar5 = (**(code **)(*(long *)*param_2 + 0x18))();
  local_38 = 0;
  lVar9 = 0;
  FUN_1008686a0(uVar2,uVar5,1,0,&local_40);
  if (0 < local_38) {
    do {
      lVar3 = *(long *)(local_40 + lVar9 * 8);
      iVar11 = *(int *)(lVar3 + 0x20);
      if (0 < iVar11) {
        puVar6 = *(ulong **)(lVar3 + 0x18);
        iVar10 = 0;
        do {
          if (*puVar6 == uVar4) {
            *puVar6 = uVar7;
            break;
          }
          iVar10 = iVar10 + 1;
          puVar6 = puVar6 + 2;
        } while (iVar10 < iVar11);
      }
      lVar9 = lVar9 + 1;
    } while ((int)lVar9 < local_38);
  }
  local_50 = 0;
  local_48 = 0;
  local_44 = -0x80000000;
  FUN_100868510(*(undefined8 *)(param_1 + 0x10),lVar1,1,&local_50);
  lVar9 = 0;
  if (0 < local_48) {
    do {
      lVar3 = *(long *)(local_50 + lVar9 * 8);
      iVar11 = *(int *)(lVar3 + 0x18);
      if (0 < iVar11) {
        puVar6 = *(ulong **)(lVar3 + 0x10);
        iVar10 = 0;
        do {
          if (*puVar6 == uVar4) {
            *puVar6 = uVar7;
            break;
          }
          iVar10 = iVar10 + 1;
          puVar6 = puVar6 + 2;
        } while (iVar10 < iVar11);
      }
      lVar9 = lVar9 + 1;
    } while ((int)lVar9 < local_48);
  }
  lVar9 = (long)*(int *)(lVar1 + 0x48);
  puVar6 = (ulong *)(lVar9 * 0x20 + -0x20 + *(long *)(lVar1 + 0x40));
  do {
    iVar11 = -1;
    if ((int)lVar9 < 1) break;
    lVar9 = lVar9 + -1;
    iVar11 = (int)lVar9;
    uVar8 = *puVar6;
    puVar6 = puVar6 + -4;
  } while (uVar8 != uVar4);
  *(ulong *)(*(long *)(lVar1 + 0x40) + (long)iVar11 * 0x20) = uVar7;
  local_48 = 0;
  if (-1 < local_44) {
    (**(code **)(DAT_103b87f50 + 0x28))(&DAT_103b87f50,local_50,local_44 << 3);
  }
  local_50 = 0;
  local_44 = 0x80000000;
  local_38 = 0;
  if (-1 < local_34) {
    (**(code **)(DAT_103b87f50 + 0x28))(&DAT_103b87f50,local_40,local_34 << 3);
  }
  return;
}

