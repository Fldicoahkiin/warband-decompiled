// hkpTriSampledHeightFieldCollection::initWeldingInfo(hkpWeldingUtility::WeldingType)  Linux 0x1221b80

/* hkpTriSampledHeightFieldCollection::initWeldingInfo(hkpWeldingUtility::WeldingType) */

void __thiscall
hkpTriSampledHeightFieldCollection::initWeldingInfo
          (hkpTriSampledHeightFieldCollection *this,int param_2)

{
  uint uVar1;
  long lVar2;
  uint uVar3;
  undefined2 *puVar4;
  undefined2 *puVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  undefined1 (*pauVar9) [16];
  uint uVar10;
  uint uVar11;
  
  if (param_2 == 6) {
    *(undefined4 *)(this + 0x40) = 0;
    if (-1 < (int)*(uint *)(this + 0x44)) {
      (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)(this + 0x38),
                 (*(uint *)(this + 0x44) & 0x3fffffff) * 2);
    }
    *(undefined8 *)(this + 0x38) = 0;
    *(undefined4 *)(this + 0x44) = 0x80000000;
    return;
  }
  lVar2 = getHeightFieldShape(this);
  iVar7 = (*(int *)(lVar2 + 0x34) * 2 + -2) * (*(int *)(lVar2 + 0x38) + -1);
  if ((int)(*(uint *)(this + 0x44) & 0x3fffffff) < iVar7) {
    hkArrayUtil::_reserve
              ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,this + 0x38,iVar7,2);
    if ((int)(*(uint *)(this + 0x44) & 0x3fffffff) < iVar7) {
      iVar6 = (*(uint *)(this + 0x44) & 0x3fffffff) * 2;
      if (iVar6 < iVar7) {
        iVar6 = iVar7;
      }
      hkArrayUtil::_reserve
                ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,this + 0x38,iVar6,2);
    }
  }
  uVar10 = iVar7 - *(int *)(this + 0x40);
  puVar5 = (undefined2 *)(*(long *)(this + 0x38) + (long)*(int *)(this + 0x40) * 2);
  if (0 < (int)uVar10) {
    uVar8 = -(((uint)puVar5 & 0xf) >> 1) & 7;
    if (uVar10 < uVar8) {
      uVar8 = uVar10;
    }
    if (uVar10 < 0xb) {
      uVar8 = uVar10;
    }
    uVar1 = 0;
    puVar4 = puVar5;
    if (uVar8 != 0) {
      do {
        uVar1 = uVar1 + 1;
        *puVar4 = 0;
        puVar4 = puVar4 + 1;
      } while (uVar1 < uVar8);
      if (uVar10 == uVar8) goto LAB_01221c71;
    }
    uVar11 = uVar10 - uVar8 >> 3;
    if (uVar11 != 0) {
      pauVar9 = (undefined1 (*) [16])(puVar5 + uVar8);
      uVar3 = 0;
      do {
        uVar3 = uVar3 + 1;
        *pauVar9 = (undefined1  [16])0x0;
        pauVar9 = pauVar9 + 1;
      } while (uVar3 < uVar11);
      uVar1 = uVar1 + uVar11 * 8;
      if (uVar10 - uVar8 == uVar11 * 8) goto LAB_01221c71;
    }
    puVar5 = puVar5 + (int)uVar1;
    do {
      uVar1 = uVar1 + 1;
      *puVar5 = 0;
      puVar5 = puVar5 + 1;
    } while ((int)uVar1 < (int)uVar10);
  }
LAB_01221c71:
  *(int *)(this + 0x40) = iVar7;
  return;
}

