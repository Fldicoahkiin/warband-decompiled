// hkpVehicleLinearCastBatchingManager::stepVehiclesUsingCastResults(hkStepInfo const&, int, void*, hkArray<hkpVehicleInstance*, hkContainerHeapAllocator>&)  macOS 0x100031c50

void FUN_100031c50(undefined8 param_1,undefined8 param_2,undefined8 param_3,long param_4,
                  long *param_5)

{
  long *plVar1;
  int iVar2;
  void *pvVar3;
  long lVar4;
  uint uVar5;
  int iVar6;
  ulong uVar7;
  long lVar8;
  long lVar9;
  byte bVar10;
  uint uVar11;
  long lVar12;
  long local_50;
  uint local_48;
  uint local_44;
  long local_40;
  int local_38;
  
  iVar6 = (int)param_5[1];
  uVar7 = 0;
  if (0 < iVar6) {
    lVar9 = *param_5;
    lVar8 = 0;
    do {
      (**(code **)(**(long **)(*(long *)(lVar9 + lVar8 * 8) + 0x78) + 0x70))();
      lVar9 = *param_5;
      uVar5 = (uint)*(byte *)(*(long *)(*(long *)(lVar9 + lVar8 * 8) + 0x38) + 0x20) + (int)uVar7;
      uVar7 = (ulong)uVar5;
      lVar8 = lVar8 + 1;
    } while ((int)lVar8 < (int)param_5[1]);
    uVar7 = (long)(int)uVar5 * 0x7000000000 >> 0x20;
  }
  param_4 = uVar7 + param_4;
  local_50 = 0;
  local_48 = 0;
  local_44 = 0x80000000;
  local_38 = 0x10;
  pvVar3 = _pthread_getspecific(DAT_103b88b88);
  if (*(int *)((long)pvVar3 + 0x10) < 0x600) {
LAB_100031d20:
    local_40 = FUN_1008137f0(pvVar3,0x600);
  }
  else {
    local_40 = *(long *)((long)pvVar3 + 0x18);
    if (*(ulong *)((long)pvVar3 + 0x20) < local_40 + 0x600U) goto LAB_100031d20;
    *(ulong *)((long)pvVar3 + 0x18) = local_40 + 0x600U;
  }
  local_44 = 0x80000010;
  local_50 = local_40;
  if (0 < iVar6) {
    uVar5 = 0x10;
    lVar9 = 0;
    while( true ) {
      lVar8 = *(long *)(*param_5 + lVar9 * 8);
      bVar10 = *(byte *)(*(long *)(lVar8 + 0x38) + 0x20);
      uVar11 = (uint)bVar10;
      if (uVar5 < bVar10) {
        uVar5 = uVar5 * 2;
        if (uVar5 < bVar10 || uVar5 == uVar11) {
          uVar5 = (uint)bVar10;
        }
        FUN_1007fb270(&DAT_103b87f60,&local_50,uVar5,0x60);
      }
      local_48 = uVar11;
      if (bVar10 != 0) {
        plVar1 = *(long **)(lVar8 + 0x78);
        lVar12 = 0;
        bVar10 = 0;
        do {
          lVar4 = (**(code **)(*plVar1 + 0x88))(plVar1,bVar10,param_4);
          if (lVar4 == 0) {
            (**(code **)(*plVar1 + 0xa0))(plVar1,lVar8,bVar10,local_50 + lVar12);
          }
          else {
            (**(code **)(*plVar1 + 0x98))(plVar1,lVar8,bVar10,lVar4,local_50 + lVar12);
          }
          (**(code **)(*plVar1 + 0x68))(plVar1,lVar8,bVar10,local_50 + lVar12);
          iVar2 = (**(code **)(*plVar1 + 0x78))(plVar1,bVar10);
          param_4 = param_4 + (long)iVar2 * 0x50;
          bVar10 = bVar10 + 1;
          lVar12 = lVar12 + 0x60;
        } while (uVar11 != bVar10);
      }
      FUN_100028e40(*(undefined8 *)(*param_5 + lVar9 * 8),param_2,local_50);
      lVar9 = lVar9 + 1;
      if ((int)lVar9 == iVar6) break;
      uVar5 = local_44 & 0x3fffffff;
    }
    if (local_40 != local_50) goto LAB_100031eba;
  }
  local_48 = 0;
LAB_100031eba:
  lVar9 = local_40;
  iVar6 = local_38 * 0x60;
  pvVar3 = _pthread_getspecific(DAT_103b88b88);
  uVar5 = iVar6 + 0x7fU & 0xffffff80;
  if (((*(int *)((long)pvVar3 + 0x10) < (int)uVar5) ||
      ((int)uVar5 + lVar9 != *(long *)((long)pvVar3 + 0x18))) ||
     (*(long *)((long)pvVar3 + 0x28) == lVar9)) {
    FUN_100813ba0(pvVar3,lVar9,uVar5);
  }
  else {
    *(long *)((long)pvVar3 + 0x18) = lVar9;
  }
  local_48 = 0;
  if (-1 < (int)local_44) {
    (**(code **)(DAT_103b87f60 + 0x28))(&DAT_103b87f60,local_50,(local_44 & 0x3fffffff) * 0x60);
  }
  return;
}

