// hkpShapeKeyTable::getDistribution(hkArray<int, hkContainerHeapAllocator>&) const  Linux 0x13190d0

/* hkpShapeKeyTable::getDistribution(hkArray<int, hkContainerHeapAllocator>&) const */

void __thiscall hkpShapeKeyTable::getDistribution(hkpShapeKeyTable *this,hkArray *param_1)

{
  uint uVar1;
  uint uVar2;
  long lVar3;
  undefined4 *puVar4;
  long lVar5;
  uint uVar6;
  long lVar7;
  uint uVar8;
  undefined4 *puVar9;
  undefined1 (*pauVar10) [16];
  long lVar11;
  uint uVar12;
  
  if ((*(uint *)(param_1 + 0xc) & 0x3fffffff) < 0x20) {
    uVar6 = (*(uint *)(param_1 + 0xc) & 0x3fffffff) * 2;
    uVar1 = 0x20;
    if (0x1f < uVar6) {
      uVar1 = uVar6;
    }
    hkArrayUtil::_reserve((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_1,uVar1,4);
  }
  uVar6 = 0x20 - *(int *)(param_1 + 8);
  puVar4 = (undefined4 *)(*(long *)param_1 + (long)*(int *)(param_1 + 8) * 4);
  if (0 < (int)uVar6) {
    uVar1 = -(((uint)puVar4 & 0xf) >> 2) & 3;
    if (uVar6 < uVar1) {
      uVar1 = uVar6;
    }
    if (uVar6 < 7) {
      uVar1 = uVar6;
    }
    uVar2 = 0;
    puVar9 = puVar4;
    if (uVar1 != 0) {
      do {
        uVar2 = uVar2 + 1;
        *puVar9 = 0;
        puVar9 = puVar9 + 1;
      } while (uVar2 < uVar1);
      if (uVar6 == uVar1) goto LAB_013191b1;
    }
    uVar12 = uVar6 - uVar1 >> 2;
    if (uVar12 != 0) {
      pauVar10 = (undefined1 (*) [16])(puVar4 + uVar1);
      uVar8 = 0;
      do {
        uVar8 = uVar8 + 1;
        *pauVar10 = (undefined1  [16])0x0;
        pauVar10 = pauVar10 + 1;
      } while (uVar8 < uVar12);
      uVar2 = uVar2 + uVar12 * 4;
      if (uVar6 - uVar1 == uVar12 * 4) goto LAB_013191b1;
    }
    puVar4 = puVar4 + (int)uVar2;
    do {
      uVar2 = uVar2 + 1;
      *puVar4 = 0;
      puVar4 = puVar4 + 1;
    } while ((int)uVar2 < (int)uVar6);
  }
LAB_013191b1:
  *(undefined4 *)(param_1 + 8) = 0x20;
  lVar5 = *(long *)this;
  if (lVar5 == 0) {
    return;
  }
  lVar11 = 0;
  lVar7 = 0;
  do {
    for (lVar5 = lVar5 + lVar7; lVar5 != 0; lVar5 = *(long *)(lVar5 + 0x100)) {
      lVar3 = 0;
      do {
        if (*(int *)(lVar5 + lVar3) == -1) goto LAB_013191eb;
        lVar3 = lVar3 + 4;
        *(int *)(*(long *)param_1 + lVar11) = *(int *)(*(long *)param_1 + lVar11) + 1;
      } while (lVar3 != 0xfc);
    }
LAB_013191eb:
    lVar7 = lVar7 + 0x110;
    lVar11 = lVar11 + 4;
    if (lVar7 == 0x2200) {
      return;
    }
    lVar5 = *(long *)this;
  } while( true );
}

