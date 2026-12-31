// hkGeometryUtils::appendGeometry(hkGeometry const&, hkGeometry&)  Linux 0x13a84d0

/* hkGeometryUtils::appendGeometry(hkGeometry const&, hkGeometry&) */

void hkGeometryUtils::appendGeometry(hkGeometry *param_1,hkGeometry *param_2)

{
  undefined8 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  long lVar5;
  long lVar6;
  undefined8 uVar7;
  int iVar8;
  long lVar9;
  int *piVar10;
  int iVar11;
  int *piVar12;
  
  iVar2 = *(int *)(param_2 + 0x18);
  iVar3 = *(int *)(param_1 + 0x18);
  lVar5 = *(long *)(param_1 + 0x10);
  iVar8 = iVar2 + iVar3;
  iVar4 = iVar2;
  if ((int)(*(uint *)(param_2 + 0x1c) & 0x3fffffff) < iVar8) {
    iVar4 = (*(uint *)(param_2 + 0x1c) & 0x3fffffff) * 2;
    iVar11 = iVar8;
    if (iVar8 <= iVar4) {
      iVar11 = iVar4;
    }
    hkArrayUtil::_reserve
              ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_2 + 0x10,iVar11,0x10);
    iVar4 = *(int *)(param_2 + 0x18);
  }
  lVar6 = *(long *)(param_2 + 0x10);
  if (0 < iVar3) {
    lVar9 = 0;
    do {
      uVar7 = ((undefined8 *)(lVar5 + lVar9))[1];
      puVar1 = (undefined8 *)((long)iVar4 * 0x10 + lVar6 + lVar9);
      *puVar1 = *(undefined8 *)(lVar5 + lVar9);
      puVar1[1] = uVar7;
      lVar9 = lVar9 + 0x10;
    } while (lVar9 != ((ulong)(iVar3 - 1) + 1) * 0x10);
  }
  *(int *)(param_2 + 0x18) = iVar8;
  iVar3 = *(int *)(param_2 + 0x28);
  iVar4 = *(int *)(param_1 + 0x28);
  iVar8 = iVar4 + iVar3;
  if ((int)(*(uint *)(param_2 + 0x2c) & 0x3fffffff) < iVar8) {
    iVar11 = (*(uint *)(param_2 + 0x2c) & 0x3fffffff) * 2;
    if (iVar11 < iVar8) {
      iVar11 = iVar8;
    }
    hkArrayUtil::_reserve
              ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_2 + 0x20,iVar11,0x10);
    iVar8 = *(int *)(param_2 + 0x28) + iVar4;
  }
  *(int *)(param_2 + 0x28) = iVar8;
  iVar8 = *(int *)(param_1 + 0x28);
  piVar12 = (int *)((long)iVar3 * 0x10 + *(long *)(param_2 + 0x20));
  if (0 < iVar8) {
    piVar10 = piVar12;
    do {
      lVar5 = *(long *)(param_1 + 0x20);
      *(undefined8 *)piVar10 = *(undefined8 *)((long)piVar10 + (lVar5 - (long)piVar12));
      uVar7 = *(undefined8 *)((long)piVar10 + ((lVar5 + 8) - (long)piVar12));
      *piVar10 = *piVar10 + iVar2;
      piVar10[1] = piVar10[1] + iVar2;
      *(undefined8 *)(piVar10 + 2) = uVar7;
      piVar10[2] = piVar10[2] + iVar2;
      piVar10 = piVar10 + 4;
    } while (piVar10 != piVar12 + (ulong)(iVar8 - 1) * 4 + 4);
  }
  return;
}

