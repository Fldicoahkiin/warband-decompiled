// hkpExtendedMeshShape::initWeldingInfo(hkpWeldingUtility::WeldingType)  Linux 0x1233850

/* hkpExtendedMeshShape::initWeldingInfo(hkpWeldingUtility::WeldingType) */

void __thiscall hkpExtendedMeshShape::initWeldingInfo(hkpExtendedMeshShape *this,int param_2)

{
  uint uVar1;
  long lVar2;
  uint uVar3;
  long lVar4;
  undefined1 (*pauVar5) [16];
  int iVar6;
  uint uVar7;
  undefined2 *puVar8;
  undefined2 *puVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  
  this[0x120] = SUB41(param_2,0);
  if (param_2 == 6) {
    *(undefined4 *)(this + 0x118) = 0;
    if (-1 < (int)*(uint *)(this + 0x11c)) {
      (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)(this + 0x110),
                 (*(uint *)(this + 0x11c) & 0x3fffffff) * 2);
    }
    *(undefined8 *)(this + 0x110) = 0;
    *(undefined4 *)(this + 0x11c) = 0x80000000;
    return;
  }
  if (*(int *)(this + 0xf8) < 1) {
    iVar10 = 0;
  }
  else {
    lVar4 = *(long *)(this + 0xf0);
    lVar2 = 0;
    iVar6 = 0;
    iVar10 = 0;
    do {
      *(int *)(lVar4 + 0x44 + lVar2) = iVar10;
      iVar6 = iVar6 + 1;
      lVar4 = *(long *)(this + 0xf0);
      iVar10 = iVar10 + *(int *)(lVar4 + 0x20 + lVar2);
      lVar2 = lVar2 + 0x90;
    } while (iVar6 < *(int *)(this + 0xf8));
    if ((int)(*(uint *)(this + 0x11c) & 0x3fffffff) < iVar10) {
      hkArrayUtil::_reserve
                ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,this + 0x110,iVar10,2);
      if ((int)(*(uint *)(this + 0x11c) & 0x3fffffff) < iVar10) {
        iVar6 = (*(uint *)(this + 0x11c) & 0x3fffffff) * 2;
        if (iVar6 <= iVar10) {
          iVar6 = iVar10;
        }
        hkArrayUtil::_reserve
                  ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,this + 0x110,iVar6,2);
      }
    }
  }
  uVar11 = iVar10 - *(int *)(this + 0x118);
  puVar9 = (undefined2 *)(*(long *)(this + 0x110) + (long)*(int *)(this + 0x118) * 2);
  if (0 < (int)uVar11) {
    uVar3 = -(((uint)puVar9 & 0xf) >> 1) & 7;
    if (uVar11 <= uVar3) {
      uVar3 = uVar11;
    }
    if (uVar11 < 0xb) {
      uVar3 = uVar11;
    }
    uVar1 = 0;
    puVar8 = puVar9;
    if (uVar3 != 0) {
      do {
        uVar1 = uVar1 + 1;
        *puVar8 = 0;
        puVar8 = puVar8 + 1;
      } while (uVar1 < uVar3);
      if (uVar11 == uVar3) goto LAB_01233980;
    }
    uVar12 = uVar11 - uVar3 >> 3;
    if (uVar12 != 0) {
      pauVar5 = (undefined1 (*) [16])(puVar9 + uVar3);
      uVar7 = 0;
      do {
        uVar7 = uVar7 + 1;
        *pauVar5 = (undefined1  [16])0x0;
        pauVar5 = pauVar5 + 1;
      } while (uVar7 < uVar12);
      uVar1 = uVar1 + uVar12 * 8;
      if (uVar11 - uVar3 == uVar12 * 8) goto LAB_01233980;
    }
    puVar9 = puVar9 + (int)uVar1;
    do {
      uVar1 = uVar1 + 1;
      *puVar9 = 0;
      puVar9 = puVar9 + 1;
    } while ((int)uVar1 < (int)uVar11);
  }
LAB_01233980:
  *(int *)(this + 0x118) = iVar10;
  return;
}

