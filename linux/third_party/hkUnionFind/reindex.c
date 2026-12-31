// hkUnionFind::reindex(hkFixedArray<int> const&, int, hkArray<int, hkContainerHeapAllocator>&)  Linux 0x13909f0

/* hkUnionFind::reindex(hkFixedArray<int> const&, int, hkArray<int, hkContainerHeapAllocator>&) */

void __thiscall
hkUnionFind::reindex(hkUnionFind *this,hkFixedArray *param_1,int param_2,hkArray *param_3)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  uint uVar7;
  long lVar8;
  uint uVar9;
  int iVar10;
  int *piVar11;
  undefined1 (*pauVar12) [16];
  uint uVar13;
  int local_2c;
  
  iVar2 = 0;
  lVar8 = 0;
  if (0 < *(int *)(this + 8)) {
    do {
      iVar2 = iVar2 + 1;
      piVar11 = (int *)(**(long **)this + lVar8);
      lVar8 = lVar8 + 4;
      *piVar11 = *(int *)(*(long *)param_1 + (long)*piVar11 * 4);
    } while (iVar2 < *(int *)(this + 8));
  }
  puVar6 = (undefined4 *)0x0;
  if (param_2 == 0) {
LAB_01390a3d:
    iVar2 = -0x80000000;
  }
  else {
    local_2c = param_2 * 4;
    puVar6 = (undefined4 *)
             (**(code **)(hkContainerTempAllocator::s_alloc + 0x20))
                       (&hkContainerTempAllocator::s_alloc,&local_2c);
    iVar2 = local_2c + 3;
    if (-1 < local_2c) {
      iVar2 = local_2c;
    }
    iVar2 = iVar2 >> 2;
    if (iVar2 == 0) goto LAB_01390a3d;
  }
  if (0 < param_2) {
    uVar9 = -(((uint)puVar6 & 0xf) >> 2) & 3;
    if ((uint)param_2 < uVar9) {
      uVar9 = param_2;
    }
    if ((uint)param_2 < 7) {
      uVar9 = param_2;
    }
    uVar13 = 0;
    puVar5 = puVar6;
    if (uVar9 != 0) {
      do {
        uVar13 = uVar13 + 1;
        *puVar5 = 0;
        puVar5 = puVar5 + 1;
      } while (uVar13 < uVar9);
      if (param_2 == uVar9) goto LAB_01390aea;
    }
    uVar7 = param_2 - uVar9 >> 2;
    if (uVar7 != 0) {
      pauVar12 = (undefined1 (*) [16])(puVar6 + uVar9);
      uVar3 = 0;
      do {
        uVar3 = uVar3 + 1;
        *pauVar12 = (undefined1  [16])0x0;
        pauVar12 = pauVar12 + 1;
      } while (uVar3 < uVar7);
      uVar13 = uVar13 + uVar7 * 4;
      if (param_2 - uVar9 == uVar7 * 4) goto LAB_01390aea;
    }
    puVar5 = puVar6 + (int)uVar13;
    do {
      uVar13 = uVar13 + 1;
      *puVar5 = 0;
      puVar5 = puVar5 + 1;
    } while ((int)uVar13 < param_2);
  }
LAB_01390aea:
  lVar8 = 0;
  iVar4 = 0;
  if (0 < *(int *)(param_3 + 8)) {
    do {
      iVar4 = iVar4 + 1;
      piVar11 = (int *)(*(long *)param_1 + lVar8);
      piVar1 = (int *)(*(long *)param_3 + lVar8);
      lVar8 = lVar8 + 4;
      puVar6[*piVar11] = puVar6[*piVar11] + *piVar1;
    } while (iVar4 < *(int *)(param_3 + 8));
  }
  if ((int)(*(uint *)(param_3 + 0xc) & 0x3fffffff) < param_2) {
    iVar4 = (*(uint *)(param_3 + 0xc) & 0x3fffffff) * 2;
    iVar10 = param_2;
    if (param_2 <= iVar4) {
      iVar10 = iVar4;
    }
    hkArrayUtil::_reserve((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_3,iVar10,4);
    *(int *)(param_3 + 8) = param_2;
  }
  else {
    *(int *)(param_3 + 8) = param_2;
    if (param_2 < 1) goto LAB_01390b6b;
  }
  lVar8 = 0;
  do {
    *(undefined4 *)(*(long *)param_3 + lVar8) = *(undefined4 *)((long)puVar6 + lVar8);
    lVar8 = lVar8 + 4;
  } while (lVar8 != (ulong)(param_2 - 1) * 4 + 4);
LAB_01390b6b:
  if (-1 < iVar2) {
    (**(code **)(hkContainerTempAllocator::s_alloc + 0x28))
              (&hkContainerTempAllocator::s_alloc,puVar6,iVar2 * 4);
  }
  return;
}

