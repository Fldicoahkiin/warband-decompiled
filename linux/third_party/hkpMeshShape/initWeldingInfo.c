// hkpMeshShape::initWeldingInfo(hkpWeldingUtility::WeldingType)  Linux 0x1236380

/* hkpMeshShape::initWeldingInfo(hkpWeldingUtility::WeldingType) */

void __thiscall hkpMeshShape::initWeldingInfo(hkpMeshShape *this,int param_2)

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
  
  this[0x68] = SUB41(param_2,0);
  if (param_2 == 6) {
    *(undefined4 *)(this + 0x60) = 0;
    if (-1 < (int)*(uint *)(this + 100)) {
      (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)(this + 0x58),
                 (*(uint *)(this + 100) & 0x3fffffff) * 2);
    }
    *(undefined8 *)(this + 0x58) = 0;
    *(undefined4 *)(this + 100) = 0x80000000;
    return;
  }
  if (*(int *)(this + 0x50) < 1) {
    iVar10 = 0;
  }
  else {
    lVar4 = *(long *)(this + 0x48);
    lVar2 = 0;
    iVar6 = 0;
    iVar10 = 0;
    do {
      *(int *)(lVar4 + 0x48 + lVar2) = iVar10;
      iVar6 = iVar6 + 1;
      lVar4 = *(long *)(this + 0x48);
      iVar10 = iVar10 + *(int *)(lVar4 + 0x24 + lVar2);
      lVar2 = lVar2 + 0x50;
    } while (iVar6 < *(int *)(this + 0x50));
    if ((int)(*(uint *)(this + 100) & 0x3fffffff) < iVar10) {
      hkArrayUtil::_reserve
                ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,this + 0x58,iVar10,2);
      if ((int)(*(uint *)(this + 100) & 0x3fffffff) < iVar10) {
        iVar6 = (*(uint *)(this + 100) & 0x3fffffff) * 2;
        if (iVar6 <= iVar10) {
          iVar6 = iVar10;
        }
        hkArrayUtil::_reserve
                  ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,this + 0x58,iVar6,2);
      }
    }
  }
  uVar11 = iVar10 - *(int *)(this + 0x60);
  puVar9 = (undefined2 *)(*(long *)(this + 0x58) + (long)*(int *)(this + 0x60) * 2);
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
      if (uVar11 == uVar3) goto LAB_01236490;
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
      if (uVar11 - uVar3 == uVar12 * 8) goto LAB_01236490;
    }
    puVar9 = puVar9 + (int)uVar1;
    do {
      uVar1 = uVar1 + 1;
      *puVar9 = 0;
      puVar9 = puVar9 + 1;
    } while ((int)uVar1 < (int)uVar11);
  }
LAB_01236490:
  *(int *)(this + 0x60) = iVar10;
  return;
}

