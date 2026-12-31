// hkcdStaticMeshTreeBase::initializeFilter(hkArray<unsigned int, hkContainerHeapAllocator>&) const  Linux 0x1174cd0

/* hkcdStaticMeshTreeBase::initializeFilter(hkArray<unsigned int, hkContainerHeapAllocator>&) const
    */

void __thiscall
hkcdStaticMeshTreeBase::initializeFilter(hkcdStaticMeshTreeBase *this,hkArray *param_1)

{
  uint *puVar1;
  long lVar2;
  int iVar3;
  uint uVar4;
  long lVar5;
  uint uVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  undefined1 (*pauVar12) [16];
  long lVar13;
  uint uVar14;
  int iVar15;
  
  iVar15 = *(int *)(this + 8);
  iVar10 = *(int *)(this + 0x48);
  *(undefined4 *)(param_1 + 8) = 0;
  iVar3 = iVar15 + 0x1f;
  iVar15 = iVar15 + 0x3e;
  if (-1 < iVar3) {
    iVar15 = iVar3;
  }
  if (-1 < *(int *)(param_1 + 0xc)) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)param_1,*(int *)(param_1 + 0xc) * 4
              );
  }
  iVar15 = (iVar15 >> 5) + iVar10 * 8;
  lVar5 = 0;
  *(undefined8 *)param_1 = 0;
  *(undefined4 *)(param_1 + 0xc) = 0x80000000;
  if (0 < iVar15) {
    hkArrayUtil::_reserve((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_1,iVar15,4);
    lVar5 = *(long *)param_1;
  }
  puVar8 = (undefined4 *)(lVar5 + (long)*(int *)(param_1 + 8) * 4);
  uVar14 = iVar15 - *(int *)(param_1 + 8);
  if (0 < (int)uVar14) {
    uVar11 = -(((uint)puVar8 & 0xf) >> 2) & 3;
    if (uVar14 < uVar11) {
      uVar11 = uVar14;
    }
    if (uVar14 < 7) {
      uVar11 = uVar14;
    }
    uVar4 = 0;
    puVar7 = puVar8;
    if (uVar11 != 0) {
      do {
        uVar4 = uVar4 + 1;
        *puVar7 = 0;
        puVar7 = puVar7 + 1;
      } while (uVar4 < uVar11);
      if (uVar14 == uVar11) goto LAB_01174e01;
    }
    uVar9 = uVar14 - uVar11 >> 2;
    if (uVar9 != 0) {
      pauVar12 = (undefined1 (*) [16])(puVar8 + uVar11);
      uVar6 = 0;
      do {
        uVar6 = uVar6 + 1;
        *pauVar12 = (undefined1  [16])0x0;
        pauVar12 = pauVar12 + 1;
      } while (uVar6 < uVar9);
      uVar4 = uVar4 + uVar9 * 4;
      if (uVar14 - uVar11 == uVar9 * 4) goto LAB_01174e01;
    }
    puVar8 = puVar8 + (int)uVar4;
    do {
      uVar4 = uVar4 + 1;
      *puVar8 = 0;
      puVar8 = puVar8 + 1;
    } while ((int)uVar4 < (int)uVar14);
  }
LAB_01174e01:
  *(int *)(param_1 + 8) = iVar15;
  if (0 < *(int *)(this + 0x48)) {
    lVar5 = *(long *)(this + 0x40);
    lVar13 = 0;
    iVar15 = 0;
    do {
      lVar2 = *(long *)param_1;
      iVar10 = 0;
      if (*(char *)(lVar5 + 0x50 + lVar13) != '\0') {
        do {
          iVar3 = iVar10 + 1;
          puVar1 = (uint *)(lVar2 + (long)(iVar15 * 8) * 4 + (long)(iVar10 >> 4) * 4);
          uVar14 = 3 << ((char)iVar10 * '\x02' & 0x1fU);
          *puVar1 = ~uVar14 & *puVar1 | uVar14;
          lVar5 = *(long *)(this + 0x40);
          iVar10 = iVar3;
        } while (iVar3 < (int)(uint)*(byte *)(lVar5 + 0x50 + lVar13));
      }
      iVar15 = iVar15 + 1;
      lVar13 = lVar13 + 0x60;
    } while (iVar15 < *(int *)(this + 0x48));
  }
  commitFilterChanges(this,param_1);
  return;
}

