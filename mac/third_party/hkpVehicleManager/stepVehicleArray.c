// hkpVehicleManager::stepVehicleArray(hkArray<hkpVehicleInstance*, hkContainerHeapAllocator>&, hkStepInfo const&)  macOS 0x100025070

void FUN_100025070(long *param_1,long param_2)

{
  byte bVar1;
  long lVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  long lVar5;
  void *pvVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  long lVar10;
  long local_b8;
  uint local_b0;
  uint local_ac;
  long local_a8;
  int local_a0;
  long local_98;
  uint local_90;
  uint local_8c;
  long local_88;
  int local_80;
  undefined1 local_78 [40];
  long local_50;
  uint local_48;
  uint local_44;
  long local_40;
  int local_38;
  
  local_50 = 0;
  local_48 = 0;
  local_44 = 0x80000000;
  local_38 = 0x20;
  pvVar6 = _pthread_getspecific(DAT_103b88b88);
  if (*(int *)((long)pvVar6 + 0x10) < 0xc00) {
LAB_1000250e1:
    local_40 = FUN_1008137f0(pvVar6,0xc00);
  }
  else {
    local_40 = *(long *)((long)pvVar6 + 0x18);
    if (*(ulong *)((long)pvVar6 + 0x20) < local_40 + 0xc00U) goto LAB_1000250e1;
    *(ulong *)((long)pvVar6 + 0x18) = local_40 + 0xc00U;
  }
  local_44 = 0x80000020;
  local_98 = 0;
  local_90 = 0;
  local_8c = 0x80000000;
  local_80 = 0x20;
  local_50 = local_40;
  pvVar6 = _pthread_getspecific(DAT_103b88b88);
  if (*(int *)((long)pvVar6 + 0x10) < 0x80) {
LAB_100025155:
    local_88 = FUN_1008137f0(pvVar6,0x80);
  }
  else {
    local_88 = *(long *)((long)pvVar6 + 0x18);
    if (*(ulong *)((long)pvVar6 + 0x20) < local_88 + 0x80U) goto LAB_100025155;
    *(ulong *)((long)pvVar6 + 0x18) = local_88 + 0x80U;
  }
  local_8c = 0x80000020;
  local_b8 = 0;
  local_b0 = 0;
  local_ac = 0x80000000;
  local_a0 = 0x20;
  local_98 = local_88;
  pvVar6 = _pthread_getspecific(DAT_103b88b88);
  if (*(int *)((long)pvVar6 + 0x10) < 0x80) {
LAB_1000251c0:
    local_a8 = FUN_1008137f0(pvVar6,0x80);
  }
  else {
    local_a8 = *(long *)((long)pvVar6 + 0x18);
    if (*(ulong *)((long)pvVar6 + 0x20) < local_a8 + 0x80U) goto LAB_1000251c0;
    *(ulong *)((long)pvVar6 + 0x18) = local_a8 + 0x80U;
  }
  local_ac = 0x80000020;
  lVar5 = param_1[1];
  local_b8 = local_a8;
  if (0 < (int)lVar5) {
    lVar10 = 0;
    do {
      lVar2 = *(long *)(*param_1 + lVar10 * 8);
      bVar1 = *(byte *)(*(long *)(lVar2 + 0x38) + 0x20);
      uVar7 = (uint)bVar1;
      if ((local_44 & 0x3fffffff) < (uint)bVar1) {
        uVar8 = (local_44 & 0x3fffffff) * 2;
        if (uVar8 < bVar1 || uVar8 == uVar7) {
          uVar8 = (uint)bVar1;
        }
        FUN_1007fb270(&DAT_103b87f60,&local_50,uVar8,0x60);
      }
      bVar1 = *(byte *)(*(long *)(lVar2 + 0x38) + 0x20);
      uVar8 = (uint)bVar1;
      local_48 = uVar7;
      if ((local_8c & 0x3fffffff) < (uint)bVar1) {
        uVar7 = (local_8c & 0x3fffffff) * 2;
        if (uVar7 < bVar1 || uVar7 == uVar8) {
          uVar7 = (uint)bVar1;
        }
        FUN_1007fb270(&DAT_103b87f60,&local_98,uVar7,4);
      }
      bVar1 = *(byte *)(*(long *)(lVar2 + 0x38) + 0x20);
      local_90 = uVar8;
      if ((local_ac & 0x3fffffff) < (uint)bVar1) {
        uVar7 = (local_ac & 0x3fffffff) * 2;
        if (uVar7 < bVar1 || uVar7 == bVar1) {
          uVar7 = (uint)bVar1;
        }
        FUN_1007fb270(&DAT_103b87f60,&local_b8,uVar7,4);
      }
      local_b0 = (uint)bVar1;
      FUN_100028330(lVar2);
      pvVar6 = _pthread_getspecific(DAT_103b87b40);
      puVar3 = *(undefined8 **)((long)pvVar6 + 8);
      if (puVar3 < *(undefined8 **)((long)pvVar6 + 0x18)) {
        *puVar3 = "TtVehicleJob";
        uVar4 = rdtsc();
        *(int *)(puVar3 + 1) = (int)uVar4;
        *(undefined8 **)((long)pvVar6 + 8) = puVar3 + 2;
      }
      (**(code **)(**(long **)(lVar2 + 0x78) + 0x30))
                (*(undefined4 *)(param_2 + 8),*(long **)(lVar2 + 0x78),lVar2,local_50);
      FUN_1000289c0(lVar2,param_2,local_50,local_78,&local_98,&local_b8);
      FUN_100028d80(lVar2,param_2,local_78,&local_98,&local_b8,0);
      pvVar6 = _pthread_getspecific(DAT_103b87b40);
      puVar3 = *(undefined8 **)((long)pvVar6 + 8);
      if (puVar3 < *(undefined8 **)((long)pvVar6 + 0x18)) {
        *puVar3 = "Et";
        uVar4 = rdtsc();
        *(int *)(puVar3 + 1) = (int)uVar4;
        *(undefined8 **)((long)pvVar6 + 8) = puVar3 + 2;
      }
      lVar10 = lVar10 + 1;
    } while ((int)lVar5 != (int)lVar10);
    if (local_a8 != local_b8) goto LAB_1000253c2;
  }
  local_b0 = 0;
LAB_1000253c2:
  iVar9 = local_a0;
  lVar5 = local_a8;
  pvVar6 = _pthread_getspecific(DAT_103b88b88);
  uVar7 = iVar9 * 4 + 0x7fU & 0xffffff80;
  if (((*(int *)((long)pvVar6 + 0x10) < (int)uVar7) ||
      ((int)uVar7 + lVar5 != *(long *)((long)pvVar6 + 0x18))) ||
     (*(long *)((long)pvVar6 + 0x28) == lVar5)) {
    FUN_100813ba0(pvVar6,lVar5);
  }
  else {
    *(long *)((long)pvVar6 + 0x18) = lVar5;
  }
  local_b0 = 0;
  if (-1 < (int)local_ac) {
    (**(code **)(DAT_103b87f60 + 0x28))(&DAT_103b87f60,local_b8,local_ac << 2);
  }
  iVar9 = local_80;
  lVar5 = local_88;
  local_b8 = 0;
  local_ac = 0x80000000;
  if (local_88 == local_98) {
    local_90 = 0;
  }
  pvVar6 = _pthread_getspecific(DAT_103b88b88);
  uVar7 = iVar9 * 4 + 0x7fU & 0xffffff80;
  if (((*(int *)((long)pvVar6 + 0x10) < (int)uVar7) ||
      ((int)uVar7 + lVar5 != *(long *)((long)pvVar6 + 0x18))) ||
     (*(long *)((long)pvVar6 + 0x28) == lVar5)) {
    FUN_100813ba0(pvVar6,lVar5);
  }
  else {
    *(long *)((long)pvVar6 + 0x18) = lVar5;
  }
  local_90 = 0;
  if (-1 < (int)local_8c) {
    (**(code **)(DAT_103b87f60 + 0x28))(&DAT_103b87f60,local_98,local_8c << 2);
  }
  lVar5 = local_40;
  local_98 = 0;
  local_8c = 0x80000000;
  if (local_40 == local_50) {
    local_48 = 0;
  }
  iVar9 = local_38 * 0x60;
  pvVar6 = _pthread_getspecific(DAT_103b88b88);
  uVar7 = iVar9 + 0x7fU & 0xffffff80;
  if (((*(int *)((long)pvVar6 + 0x10) < (int)uVar7) ||
      ((int)uVar7 + lVar5 != *(long *)((long)pvVar6 + 0x18))) ||
     (*(long *)((long)pvVar6 + 0x28) == lVar5)) {
    FUN_100813ba0(pvVar6,lVar5,uVar7);
  }
  else {
    *(long *)((long)pvVar6 + 0x18) = lVar5;
  }
  local_48 = 0;
  if (-1 < (int)local_44) {
    (**(code **)(DAT_103b87f60 + 0x28))(&DAT_103b87f60,local_50,(local_44 & 0x3fffffff) * 0x60);
  }
  return;
}

