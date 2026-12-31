// hkcdPlanarCsgOperand::removeUnusedPlanes()  Linux 0x1125d90

/* hkcdPlanarCsgOperand::removeUnusedPlanes() */

void __thiscall hkcdPlanarCsgOperand::removeUnusedPlanes(hkcdPlanarCsgOperand *this)

{
  uint *puVar1;
  uint uVar2;
  hkcdPlanarGeometryPlanesCollection *this_00;
  uint *puVar3;
  int iVar4;
  int iVar5;
  undefined1 (*pauVar6) [16];
  uint uVar7;
  uint uVar8;
  ulong uVar9;
  uint uVar10;
  int iVar11;
  bool bVar12;
  int *local_98;
  undefined4 local_90;
  int local_8c;
  uint *local_88;
  int local_80;
  int local_7c;
  int local_78;
  hkcdPlanarGeometryPlanesCollection local_68 [72];
  
  this_00 = (hkcdPlanarGeometryPlanesCollection *)getPlanesCollection(this);
  local_80 = 0;
  iVar4 = *(int *)(this_00 + 0x28);
  local_7c = -0x80000000;
  local_88 = (uint *)0x0;
  iVar11 = iVar4 + 0x1f >> 5;
  local_78 = iVar4;
  if (0 < iVar11) {
    hkArrayUtil::_reserve
              ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_88,iVar11,4);
  }
  if (iVar4 < 1) {
    if (iVar4 == 0) goto LAB_01125e02;
  }
  else {
    iVar5 = iVar4 >> 5;
    uVar2 = -1 << ((byte)iVar4 & 0x1f);
    if (iVar5 == 0) {
      if (uVar2 != 0xffffffff) {
        *local_88 = *local_88 & uVar2;
      }
    }
    else {
      *local_88 = 0;
      if (uVar2 != 0xffffffff) {
        local_88[iVar5] = local_88[iVar5] & uVar2;
      }
      uVar9 = (ulong)(iVar5 - 2U);
      puVar3 = local_88 + 1;
      if (iVar5 - 2U != 0xffffffff) {
        uVar10 = iVar5 - 1;
        uVar2 = -(((uint)puVar3 & 0xf) >> 2) & 3;
        if (uVar10 <= uVar2) {
          uVar2 = uVar10;
        }
        if (uVar10 < 7) {
          uVar2 = uVar10;
        }
        if (uVar2 != 0) {
          uVar7 = 0;
          do {
            uVar7 = uVar7 + 1;
            *puVar3 = 0;
            uVar9 = (ulong)((int)uVar9 - 1);
            puVar3 = puVar3 + 1;
          } while (uVar7 < uVar2);
          if (uVar10 == uVar2) goto LAB_0112604c;
        }
        uVar7 = uVar10 - uVar2 >> 2;
        if (uVar7 != 0) {
          pauVar6 = (undefined1 (*) [16])(local_88 + (ulong)uVar2 + 1);
          uVar8 = 0;
          do {
            uVar8 = uVar8 + 1;
            *pauVar6 = (undefined1  [16])0x0;
            pauVar6 = pauVar6 + 1;
          } while (uVar8 < uVar7);
          uVar9 = (ulong)((int)uVar9 + uVar7 * -4);
          puVar3 = puVar3 + uVar7 * 4;
          if (uVar10 - uVar2 == uVar7 * 4) goto LAB_0112604c;
        }
        puVar1 = puVar3 + uVar9 + 1;
        do {
          *puVar3 = 0;
          puVar3 = puVar3 + 1;
        } while (puVar3 != puVar1);
      }
    }
  }
LAB_0112604c:
  iVar4 = local_78 + -1 >> 5;
  iVar5 = local_78 + iVar4 * -0x20;
  if (iVar5 < 0x20) {
    local_88[iVar4] = local_88[iVar4] & ~(-1 << ((byte)iVar5 & 0x1f));
  }
LAB_01125e02:
  local_80 = iVar11;
  collectUsedPlaneIds(this,(hkBitField *)&local_88);
  hkcdPlanarGeometryPlanesCollection::hkcdPlanarGeometryPlanesCollection(local_68,this_00);
  if (*(short *)(this_00 + 10) != 0) {
    do {
      uVar2 = *(uint *)(this_00 + 8);
      LOCK();
      bVar12 = uVar2 == *(uint *)(this_00 + 8);
      if (bVar12) {
        *(uint *)(this_00 + 8) = uVar2 + 1 & 0xffff | uVar2 & 0xffff0000;
      }
      UNLOCK();
    } while (!bVar12);
  }
  setPlanesCollection(this,local_68,(int *)0x0);
  local_98 = (int *)0x0;
  local_90 = 0;
  local_8c = -0x80000000;
  iVar4 = local_80 + -1;
  puVar3 = local_88 + iVar4;
  if (local_80 != 0) {
    do {
      *puVar3 = ~*puVar3;
      iVar4 = iVar4 + -1;
      puVar3 = puVar3 + -1;
    } while (iVar4 != -1);
  }
  hkcdPlanarGeometryPlanesCollection::removePlanes
            (this_00,(hkBitField *)&local_88,(hkArray *)&local_98);
  setPlanesCollection(this,this_00,local_98);
  if (*(short *)(this_00 + 10) != 0) {
    do {
      uVar2 = *(uint *)(this_00 + 8);
      LOCK();
      bVar12 = uVar2 == *(uint *)(this_00 + 8);
      if (bVar12) {
        *(uint *)(this_00 + 8) = uVar2 - 1 & 0xffff | uVar2 & 0xffff0000;
      }
      UNLOCK();
    } while (!bVar12);
    if ((short)(uVar2 - 1) == 0) {
      (**(code **)(*(long *)this_00 + 0x20))(this_00);
    }
  }
  local_90 = 0;
  if (-1 < local_8c) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,local_98,local_8c << 2);
  }
  local_98 = (int *)0x0;
  local_8c = 0x80000000;
  hkcdPlanarGeometryPlanesCollection::~hkcdPlanarGeometryPlanesCollection(local_68);
  local_80 = 0;
  if (-1 < local_7c) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,local_88,local_7c << 2);
  }
  return;
}

