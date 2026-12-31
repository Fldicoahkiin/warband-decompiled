// hkcdPlanarGeometryPlanesCollection::createMergedCollection(hkcdPlanarGeometryPlanesCollection const*, hkcdPlanarGeometryPlanesCollection const*, hkArray<int, hkContainerHeapAllocator>*)  Linux 0x113a950

/* hkcdPlanarGeometryPlanesCollection::createMergedCollection(hkcdPlanarGeometryPlanesCollection
   const*, hkcdPlanarGeometryPlanesCollection const*, hkArray<int, hkContainerHeapAllocator>*) */

hkcdPlanarGeometryPlanesCollection *
hkcdPlanarGeometryPlanesCollection::createMergedCollection
          (hkcdPlanarGeometryPlanesCollection *param_1,hkcdPlanarGeometryPlanesCollection *param_2,
          hkArray *param_3)

{
  hkArray *phVar1;
  int iVar2;
  undefined8 uVar3;
  undefined4 uVar4;
  uint uVar5;
  hkcdPlanarGeometryPlanesCollection *this;
  long lVar6;
  int iVar7;
  int iVar8;
  long lVar9;
  long lVar10;
  int iVar11;
  long lVar12;
  int iVar13;
  undefined8 *in_FS_OFFSET;
  undefined8 local_58;
  undefined4 local_50;
  int local_4c;
  undefined8 local_48;
  undefined4 local_40;
  int local_3c;
  
  this = (hkcdPlanarGeometryPlanesCollection *)
         (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                   (*(long **)(*(long *)*in_FS_OFFSET + 0x58),0x40);
  hkcdPlanarGeometryPlanesCollection(this);
  uVar3 = *(undefined8 *)(param_1 + 0x18);
  local_58 = 0;
  local_50 = 0;
  local_4c = -0x80000000;
  if (param_3 == (hkArray *)0x0) {
    param_3 = (hkArray *)&local_58;
  }
  *(undefined8 *)(this + 0x10) = *(undefined8 *)(param_1 + 0x10);
  *(undefined8 *)(this + 0x18) = uVar3;
  phVar1 = (hkArray *)(this + 0x20);
  iVar2 = *(int *)(param_1 + 0x28);
  iVar13 = *(int *)(param_2 + 0x28);
  iVar11 = iVar2 + iVar13;
  iVar7 = iVar11 + -6;
  uVar5 = *(uint *)(this + 0x2c) & 0x3fffffff;
  if ((int)uVar5 < iVar7) {
    if (iVar7 <= (int)(uVar5 * 2)) {
      iVar7 = uVar5 * 2;
    }
    hkArrayUtil::_reserve((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,phVar1,iVar7,0x40)
    ;
    *(undefined4 *)(this + 0x28) = 0;
    lVar12 = (long)*(int *)(param_1 + 0x28);
    lVar9 = 0;
    lVar10 = *(long *)(param_1 + 0x20);
    uVar5 = *(uint *)(this + 0x2c) & 0x3fffffff;
    if ((int)uVar5 < *(int *)(param_1 + 0x28)) goto LAB_0113ad26;
  }
  else {
    *(undefined4 *)(this + 0x28) = 0;
    lVar9 = 0;
    lVar12 = (long)*(int *)(param_1 + 0x28);
    lVar10 = *(long *)(param_1 + 0x20);
    if ((int)uVar5 < *(int *)(param_1 + 0x28)) {
LAB_0113ad26:
      iVar7 = (int)lVar12;
      if ((int)lVar12 <= (int)(uVar5 * 2)) {
        iVar7 = uVar5 * 2;
      }
      hkArrayUtil::_reserve
                ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,phVar1,iVar7,0x40);
      lVar9 = (long)*(int *)(this + 0x28) << 6;
    }
  }
  lVar9 = lVar9 + *(long *)(this + 0x20);
  iVar7 = (int)lVar12;
  if (0 < iVar7) {
    lVar6 = 0;
    do {
      *(undefined8 *)(lVar9 + lVar6) = *(undefined8 *)(lVar10 + lVar6);
      *(undefined8 *)(lVar9 + 8 + lVar6) = *(undefined8 *)(lVar10 + 8 + lVar6);
      *(undefined8 *)(lVar9 + 0x10 + lVar6) = *(undefined8 *)(lVar10 + 0x10 + lVar6);
      *(undefined8 *)(lVar9 + 0x18 + lVar6) = *(undefined8 *)(lVar10 + 0x18 + lVar6);
      *(undefined8 *)(lVar9 + 0x20 + lVar6) = *(undefined8 *)(lVar10 + 0x20 + lVar6);
      *(undefined8 *)(lVar9 + 0x28 + lVar6) = *(undefined8 *)(lVar10 + 0x28 + lVar6);
      *(undefined8 *)(lVar9 + 0x30 + lVar6) = *(undefined8 *)(lVar10 + 0x30 + lVar6);
      *(undefined8 *)(lVar9 + 0x38 + lVar6) = *(undefined8 *)(lVar10 + 0x38 + lVar6);
      lVar6 = lVar6 + 0x40;
    } while (lVar6 != ((ulong)(iVar7 - 1) + 1) * 0x40);
  }
  *(int *)(this + 0x28) = iVar7;
  if (iVar13 != 6) {
    lVar10 = *(long *)(param_2 + 0x20);
    iVar7 = iVar13 + -6 + iVar7;
    if ((int)(*(uint *)(this + 0x2c) & 0x3fffffff) < iVar7) {
      iVar8 = (*(uint *)(this + 0x2c) & 0x3fffffff) * 2;
      if (iVar8 <= iVar7) {
        iVar8 = iVar7;
      }
      hkArrayUtil::_reserve
                ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,phVar1,iVar8,0x40);
      lVar9 = (long)*(int *)(this + 0x28) * 0x40 + *(long *)(this + 0x20);
    }
    else {
      lVar9 = lVar12 * 0x40 + *(long *)(this + 0x20);
    }
    if (0 < iVar13 + -6) {
      lVar12 = 0;
      do {
        *(undefined8 *)(lVar9 + lVar12) = *(undefined8 *)(lVar10 + 0x180 + lVar12);
        *(undefined8 *)(lVar9 + 8 + lVar12) = *(undefined8 *)(lVar10 + 0x188 + lVar12);
        *(undefined8 *)(lVar9 + 0x10 + lVar12) = *(undefined8 *)(lVar10 + 400 + lVar12);
        *(undefined8 *)(lVar9 + 0x18 + lVar12) = *(undefined8 *)(lVar10 + 0x198 + lVar12);
        *(undefined8 *)(lVar9 + 0x20 + lVar12) = *(undefined8 *)(lVar10 + 0x1a0 + lVar12);
        *(undefined8 *)(lVar9 + 0x28 + lVar12) = *(undefined8 *)(lVar10 + 0x1a8 + lVar12);
        *(undefined8 *)(lVar9 + 0x30 + lVar12) = *(undefined8 *)(lVar10 + 0x1b0 + lVar12);
        *(undefined8 *)(lVar9 + 0x38 + lVar12) = *(undefined8 *)(lVar10 + 0x1b8 + lVar12);
        lVar12 = lVar12 + 0x40;
      } while (lVar12 != ((ulong)(iVar13 - 7) + 1) * 0x40);
    }
    *(int *)(this + 0x28) = iVar7;
  }
  local_40 = 0;
  local_48 = 0;
  local_3c = 0x80000000;
  if ((int)(*(uint *)(param_3 + 0xc) & 0x3fffffff) < iVar11) {
    iVar13 = (*(uint *)(param_3 + 0xc) & 0x3fffffff) * 2;
    if (iVar11 <= iVar13) {
      iVar11 = iVar13;
    }
    hkArrayUtil::_reserve((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_3,iVar11,4);
    hkcdPlanarGeometryWeldUtil::weldPlanes(phVar1,(hkArray *)&local_48,param_3);
    iVar11 = *(int *)(param_3 + 8) + 6;
    iVar13 = *(int *)(param_3 + 8) - iVar2;
    uVar5 = *(uint *)(param_3 + 0xc) & 0x3fffffff;
    if (iVar11 <= (int)uVar5) goto LAB_0113abb0;
  }
  else {
    hkcdPlanarGeometryWeldUtil::weldPlanes(phVar1,(hkArray *)&local_48,param_3);
    iVar11 = *(int *)(param_3 + 8) + 6;
    iVar13 = *(int *)(param_3 + 8) - iVar2;
    uVar5 = *(uint *)(param_3 + 0xc) & 0x3fffffff;
    if (iVar11 <= (int)uVar5) goto LAB_0113abb0;
  }
  iVar7 = iVar11;
  if (iVar11 <= (int)(uVar5 * 2)) {
    iVar7 = uVar5 * 2;
  }
  hkArrayUtil::_reserve((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_3,iVar7,4);
LAB_0113abb0:
  lVar10 = (long)iVar2;
  hkMemUtil::memMove((void *)(*(long *)param_3 + 0x18 + lVar10 * 4),
                     (void *)(*(long *)param_3 + lVar10 * 4),iVar13 * 4);
  *(int *)(param_3 + 8) = iVar11;
  uVar4 = local_40;
  *(undefined4 *)(*(long *)param_3 + lVar10 * 4) = 0;
  *(undefined4 *)(*(long *)param_3 + (long)(iVar2 + 1) * 4) = 1;
  *(undefined4 *)(*(long *)param_3 + (long)(iVar2 + 2) * 4) = 2;
  *(undefined4 *)(*(long *)param_3 + (long)(iVar2 + 3) * 4) = 3;
  *(undefined4 *)(*(long *)param_3 + (long)(iVar2 + 4) * 4) = 4;
  *(undefined4 *)(*(long *)param_3 + (long)(iVar2 + 5) * 4) = 5;
  uVar3 = *(undefined8 *)(this + 0x20);
  iVar11 = *(int *)(this + 0x2c);
  *(undefined8 *)(this + 0x20) = local_48;
  local_40 = 0;
  *(undefined4 *)(this + 0x28) = uVar4;
  *(int *)(this + 0x2c) = local_3c;
  if (-1 < iVar11) {
    local_48 = uVar3;
    local_3c = iVar11;
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,uVar3,iVar11 << 6);
  }
  local_3c = 0x80000000;
  local_48 = 0;
  local_50 = 0;
  if (-1 < local_4c) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,local_58,local_4c << 2);
  }
  return this;
}

