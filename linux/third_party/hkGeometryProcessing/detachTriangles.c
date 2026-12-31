// hkGeometryProcessing::detachTriangles(hkGeometry&)  Linux 0x13b1b70

/* hkGeometryProcessing::detachTriangles(hkGeometry&) */

void hkGeometryProcessing::detachTriangles(hkGeometry *param_1)

{
  undefined8 uVar1;
  long lVar2;
  int iVar3;
  int iVar4;
  undefined8 *puVar5;
  long lVar6;
  long lVar7;
  int iVar8;
  undefined8 *puVar9;
  int *piVar10;
  int iVar11;
  long lVar12;
  long local_38;
  int local_30;
  uint local_2c;
  
  iVar4 = *(int *)(param_1 + 0x28);
  local_38 = 0;
  local_30 = 0;
  local_2c = 0x80000000;
  if (0 < iVar4 * 3) {
    hkArrayUtil::_reserve
              ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_38,iVar4 * 3,0x10);
    iVar4 = *(int *)(param_1 + 0x28);
  }
  lVar12 = 0;
  iVar11 = 0;
  if (0 < iVar4) {
    do {
      iVar3 = local_30;
      iVar4 = local_30 + 3;
      piVar10 = (int *)(*(long *)(param_1 + 0x20) + lVar12);
      if ((int)(local_2c & 0x3fffffff) < iVar4) {
        iVar8 = (local_2c & 0x3fffffff) * 2;
        if (iVar8 < iVar4) {
          iVar8 = iVar4;
        }
        hkArrayUtil::_reserve
                  ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_38,iVar8,0x10);
        iVar4 = local_30 + 3;
      }
      iVar11 = iVar11 + 1;
      lVar12 = lVar12 + 0x10;
      puVar5 = (undefined8 *)((long)iVar3 * 0x10 + local_38);
      puVar9 = (undefined8 *)((long)*piVar10 * 0x10 + *(long *)(param_1 + 0x10));
      uVar1 = puVar9[1];
      *puVar5 = *puVar9;
      puVar5[1] = uVar1;
      *piVar10 = iVar3;
      puVar9 = (undefined8 *)((long)piVar10[1] * 0x10 + *(long *)(param_1 + 0x10));
      uVar1 = puVar9[1];
      puVar5[2] = *puVar9;
      puVar5[3] = uVar1;
      piVar10[1] = iVar3 + 1;
      puVar9 = (undefined8 *)((long)piVar10[2] * 0x10 + *(long *)(param_1 + 0x10));
      uVar1 = puVar9[1];
      puVar5[4] = *puVar9;
      puVar5[5] = uVar1;
      piVar10[2] = iVar3 + 2;
      local_30 = iVar4;
    } while (iVar11 < *(int *)(param_1 + 0x28));
  }
  *(undefined4 *)(param_1 + 0x18) = 0;
  lVar12 = 0;
  if (-1 < *(int *)(param_1 + 0x1c)) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)(param_1 + 0x10),
               *(int *)(param_1 + 0x1c) << 4);
    lVar12 = (long)*(int *)(param_1 + 0x18);
  }
  iVar4 = local_30;
  lVar2 = local_38;
  *(undefined8 *)(param_1 + 0x10) = 0;
  lVar6 = 0;
  *(undefined4 *)(param_1 + 0x1c) = 0x80000000;
  iVar11 = local_30 + (int)lVar12;
  if (0 < iVar11) {
    hkArrayUtil::_reserve
              ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_1 + 0x10,iVar11,0x10);
    lVar6 = *(long *)(param_1 + 0x10);
    lVar12 = (long)*(int *)(param_1 + 0x18);
  }
  if (0 < iVar4) {
    lVar7 = 0;
    do {
      uVar1 = ((undefined8 *)(lVar2 + lVar7))[1];
      puVar5 = (undefined8 *)(lVar12 * 0x10 + lVar6 + lVar7);
      *puVar5 = *(undefined8 *)(lVar2 + lVar7);
      puVar5[1] = uVar1;
      lVar7 = lVar7 + 0x10;
    } while (lVar7 != ((ulong)(iVar4 - 1) + 1) * 0x10);
  }
  *(int *)(param_1 + 0x18) = iVar11;
  local_30 = 0;
  if (-1 < (int)local_2c) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,local_38,local_2c << 4);
  }
  return;
}

