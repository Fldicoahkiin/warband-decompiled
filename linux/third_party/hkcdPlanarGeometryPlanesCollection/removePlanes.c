// hkcdPlanarGeometryPlanesCollection::removePlanes(hkBitField const&, hkArray<int, hkContainerHeapAllocator>*)  Linux 0x113d560

/* hkcdPlanarGeometryPlanesCollection::removePlanes(hkBitField const&, hkArray<int,
   hkContainerHeapAllocator>*) */

void __thiscall
hkcdPlanarGeometryPlanesCollection::removePlanes
          (hkcdPlanarGeometryPlanesCollection *this,hkBitField *param_1,hkArray *param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined8 *puVar4;
  uint uVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  long lVar11;
  undefined8 *puVar12;
  uint uVar13;
  undefined8 *in_FS_OFFSET;
  undefined8 local_48;
  undefined4 local_40;
  int local_3c;
  long local_38;
  uint local_30;
  uint local_2c;
  
  if (param_2 == (hkArray *)0x0) {
    param_2 = (hkArray *)&local_48;
  }
  iVar1 = *(int *)(this + 0x28);
  local_48 = 0;
  local_40 = 0;
  local_3c = -0x80000000;
  local_38 = 0;
  local_30 = 0;
  local_2c = 0x80000000;
  if (0 < iVar1) {
    hkArrayUtil::_reserve
              ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_38,iVar1,0x40);
    if ((int)(*(uint *)(param_2 + 0xc) & 0x3fffffff) < iVar1) {
      iVar2 = (*(uint *)(param_2 + 0xc) & 0x3fffffff) * 2;
      iVar8 = iVar1;
      if (iVar1 <= iVar2) {
        iVar8 = iVar2;
      }
      hkArrayUtil::_reserve((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_2,iVar8,4)
      ;
    }
  }
  uVar13 = iVar1 - *(int *)(param_2 + 8);
  puVar7 = (undefined4 *)(*(long *)param_2 + (long)*(int *)(param_2 + 8) * 4);
  if (0 < (int)uVar13) {
    uVar9 = -(((uint)puVar7 & 0xf) >> 2) & 3;
    if (uVar13 < uVar9) {
      uVar9 = uVar13;
    }
    if (uVar13 < 7) {
      uVar9 = uVar13;
    }
    uVar3 = 0;
    puVar6 = puVar7;
    if (uVar9 != 0) {
      do {
        uVar3 = uVar3 + 1;
        *puVar6 = 0xffffffff;
        puVar6 = puVar6 + 1;
      } while (uVar3 < uVar9);
      if (uVar13 == uVar9) goto LAB_0113d6a1;
    }
    uVar10 = uVar13 - uVar9 >> 2;
    if (uVar10 != 0) {
      puVar6 = puVar7 + uVar9;
      uVar5 = 0;
      do {
        uVar5 = uVar5 + 1;
        *puVar6 = 0xffffffff;
        puVar6[1] = 0xffffffff;
        puVar6[2] = 0xffffffff;
        puVar6[3] = 0xffffffff;
        puVar6 = puVar6 + 4;
      } while (uVar5 < uVar10);
      uVar3 = uVar3 + uVar10 * 4;
      if (uVar13 - uVar9 == uVar10 * 4) goto LAB_0113d6a1;
    }
    puVar7 = puVar7 + (int)uVar3;
    do {
      uVar3 = uVar3 + 1;
      *puVar7 = 0xffffffff;
      puVar7 = puVar7 + 1;
    } while ((int)uVar3 < (int)uVar13);
  }
LAB_0113d6a1:
  *(int *)(param_2 + 8) = iVar1;
  lVar11 = 0;
  uVar13 = local_30;
  if (0 < *(int *)(param_1 + 0x10)) {
    do {
      while (uVar9 = (uint)lVar11,
            (*(uint *)(*(long *)param_1 + (long)((int)uVar9 >> 5) * 4) >> (uVar9 & 0x1f) & 1) != 0)
      {
        lVar11 = lVar11 + 1;
        if (*(int *)(param_1 + 0x10) <= (int)(uVar9 + 1)) goto LAB_0113d77d;
      }
      *(uint *)(*(long *)param_2 + lVar11 * 4) = uVar13;
      puVar12 = (undefined8 *)(lVar11 * 0x40 + *(long *)(this + 0x20));
      if (local_30 == (local_2c & 0x3fffffff)) {
        hkArrayUtil::_reserveMore
                  ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_38,0x40);
      }
      puVar4 = (undefined8 *)((long)(int)local_30 * 0x40 + local_38);
      *puVar4 = *puVar12;
      puVar4[1] = puVar12[1];
      puVar4[2] = puVar12[2];
      uVar13 = local_30 + 1;
      local_30 = uVar13;
      puVar4[3] = puVar12[3];
      puVar4[4] = puVar12[4];
      puVar4[5] = puVar12[5];
      puVar4[6] = puVar12[6];
      puVar4[7] = puVar12[7];
      lVar11 = lVar11 + 1;
    } while ((int)(uVar9 + 1) < *(int *)(param_1 + 0x10));
  }
LAB_0113d77d:
  if ((int)uVar13 < (int)(local_2c & 0x3fffffff)) {
    hkArrayUtil::_reduce
              ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_38,0x40,(char *)0x0,
               uVar13);
    uVar13 = local_30;
  }
  lVar11 = *(long *)(this + 0x20);
  puVar12 = *(undefined8 **)(this + 0x30);
  local_30 = *(uint *)(this + 0x28);
  *(long *)(this + 0x20) = local_38;
  *(uint *)(this + 0x28) = uVar13;
  iVar1 = *(int *)(this + 0x2c);
  *(uint *)(this + 0x2c) = local_2c;
  local_38 = lVar11;
  local_2c = iVar1;
  if (puVar12 != (undefined8 *)0x0) {
    *(undefined4 *)(puVar12 + 1) = 0;
    if (-1 < *(int *)((long)puVar12 + 0xc)) {
      (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                (&hkContainerHeapAllocator::s_alloc,*puVar12,*(int *)((long)puVar12 + 0xc) << 4);
    }
    *puVar12 = 0;
    *(undefined4 *)((long)puVar12 + 0xc) = 0x80000000;
    (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x18))
              (*(long **)(*(long *)*in_FS_OFFSET + 0x58),puVar12,0x30);
    *(undefined8 *)(this + 0x30) = 0;
  }
  local_30 = 0;
  if (-1 < (int)local_2c) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,local_38,local_2c << 6);
  }
  local_2c = 0x80000000;
  local_38 = 0;
  local_40 = 0;
  if (-1 < local_3c) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,local_48,local_3c << 2);
  }
  return;
}

