// hkpVehicleRayCastBatchingManager::stepVehiclesUsingCastResults(hkStepInfo const&, int, void*, hkArray<hkpVehicleInstance*, hkContainerHeapAllocator>&)  macOS 0x10002e8c0

void FUN_10002e8c0(undefined8 param_1,undefined8 param_2,undefined8 param_3,long param_4,
                  long *param_5)

{
  byte bVar1;
  char cVar2;
  long lVar3;
  int iVar4;
  long lVar5;
  void *pvVar6;
  long *plVar7;
  long lVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  ulong uVar12;
  ulong uVar13;
  ulong uVar14;
  uint uVar15;
  char cVar16;
  long local_58;
  long local_50;
  uint local_48;
  uint local_44;
  long local_40;
  int local_38;
  
  iVar9 = (int)param_5[1];
  lVar5 = 0;
  iVar4 = 0;
  if (0 < iVar9) {
    lVar5 = *param_5;
    uVar13 = (ulong)(iVar9 - 1) + 1;
    uVar14 = uVar13 & 0x1fffffffe;
    iVar11 = 0;
    uVar12 = 0;
    if (uVar14 != 0) {
      uVar12 = 0;
      iVar4 = 0;
      iVar11 = 0;
      do {
        iVar4 = (uint)*(byte *)(*(long *)(*(long *)(lVar5 + uVar12 * 8) + 0x38) + 0x20) + iVar4;
        iVar11 = (uint)*(byte *)(*(long *)(*(long *)(lVar5 + 8 + uVar12 * 8) + 0x38) + 0x20) +
                 iVar11;
        uVar12 = uVar12 + 2;
      } while (uVar14 != uVar12);
      uVar12 = uVar14;
    }
    iVar4 = iVar4 + iVar11;
    if (uVar13 != uVar12) {
      iVar11 = iVar9 - (int)uVar12;
      plVar7 = (long *)(lVar5 + uVar12 * 8);
      do {
        iVar4 = iVar4 + (uint)*(byte *)(*(long *)(*plVar7 + 0x38) + 0x20);
        plVar7 = plVar7 + 1;
        iVar11 = iVar11 + -1;
      } while (iVar11 != 0);
    }
    lVar5 = (long)iVar4;
  }
  lVar8 = (lVar5 * 0x7000000000 >> 0x20) + param_4;
  local_50 = 0;
  local_48 = 0;
  local_44 = 0x80000000;
  local_38 = 0x10;
  pvVar6 = _pthread_getspecific(DAT_103b88b88);
  if (*(int *)((long)pvVar6 + 0x10) < 0x600) {
LAB_10002e9ea:
    local_40 = FUN_1008137f0(pvVar6,0x600);
  }
  else {
    local_40 = *(long *)((long)pvVar6 + 0x18);
    if (*(ulong *)((long)pvVar6 + 0x20) < local_40 + 0x600U) goto LAB_10002e9ea;
    *(ulong *)((long)pvVar6 + 0x18) = local_40 + 0x600U;
  }
  local_44 = 0x80000010;
  local_50 = local_40;
  if (0 < iVar9) {
    uVar10 = 0x10;
    local_58 = 0;
    while( true ) {
      lVar3 = *(long *)(*param_5 + local_58 * 8);
      bVar1 = *(byte *)(*(long *)(lVar3 + 0x38) + 0x20);
      uVar15 = (uint)bVar1;
      if (uVar10 < bVar1) {
        uVar10 = uVar10 * 2;
        if (uVar10 < bVar1 || uVar10 == uVar15) {
          uVar10 = (uint)bVar1;
        }
        FUN_1007fb270(&DAT_103b87f60,&local_50,uVar10,0x60);
      }
      bVar1 = *(byte *)(*(long *)(lVar3 + 0x38) + 0x20);
      local_48 = uVar15;
      if (bVar1 != 0) {
        plVar7 = *(long **)(lVar3 + 0x78);
        cVar16 = '\0';
        do {
          cVar2 = *(char *)(((lVar5 << 0x24) + (lVar5 << 0x26) >> 0x20) + lVar8 + local_58);
          if ((cVar2 == '\0') || (*(int *)(param_4 + 100) == 0)) {
            (**(code **)(*plVar7 + 0x90))(plVar7,lVar3,cVar16,(long)cVar16 * 0x60 + local_50);
          }
          else {
            (**(code **)(*plVar7 + 0x88))
                      (plVar7,lVar3,cVar16,*(undefined8 *)(param_4 + 0x58),
                       (long)cVar16 * 0x60 + local_50);
          }
          (**(code **)(*plVar7 + 0x68))(plVar7,lVar3,cVar16,(long)cVar16 * 0x60 + local_50);
          if (cVar2 != '\0') {
            param_4 = param_4 + 0x70;
          }
          cVar16 = cVar16 + '\x01';
        } while ((int)cVar16 < (int)(uint)bVar1);
      }
      FUN_100028e40(*(undefined8 *)(*param_5 + local_58 * 8),param_2,local_50);
      local_58 = local_58 + 1;
      if ((int)local_58 == iVar9) break;
      uVar10 = local_44 & 0x3fffffff;
    }
    if (local_40 != local_50) goto LAB_10002eb9a;
  }
  local_48 = 0;
LAB_10002eb9a:
  lVar5 = local_40;
  iVar9 = local_38 * 0x60;
  pvVar6 = _pthread_getspecific(DAT_103b88b88);
  uVar10 = iVar9 + 0x7fU & 0xffffff80;
  if (((*(int *)((long)pvVar6 + 0x10) < (int)uVar10) ||
      ((int)uVar10 + lVar5 != *(long *)((long)pvVar6 + 0x18))) ||
     (*(long *)((long)pvVar6 + 0x28) == lVar5)) {
    FUN_100813ba0(pvVar6,lVar5,uVar10);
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

