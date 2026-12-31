// hkpCompressedMeshShape::initWeldingInfo(hkpWeldingUtility::WeldingType)  Linux 0x122aaa0

/* hkpCompressedMeshShape::initWeldingInfo(hkpWeldingUtility::WeldingType) */

void __thiscall hkpCompressedMeshShape::initWeldingInfo(hkpCompressedMeshShape *this,int param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  undefined8 *puVar6;
  int iVar7;
  uint uVar8;
  undefined2 *puVar9;
  undefined2 *puVar10;
  long lVar11;
  uint uVar12;
  int iVar13;
  long lVar14;
  
  this[0x38] = SUB41(param_2,0);
  if ((param_2 != 6) && (0 < *(int *)(this + 0xa8))) {
    lVar14 = 0;
    iVar13 = 0;
    do {
      lVar11 = *(long *)(this + 0xa0) + lVar14;
      iVar1 = *(int *)(lVar11 + 0x28);
      uVar3 = *(uint *)(lVar11 + 0x4c) & 0x3fffffff;
      if ((int)uVar3 < iVar1) {
        iVar2 = uVar3 * 2;
        iVar7 = iVar1;
        if (iVar1 <= iVar2) {
          iVar7 = iVar2;
        }
        hkArrayUtil::_reserve
                  ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,(void *)(lVar11 + 0x40),
                   iVar7,2);
      }
      uVar3 = iVar1 - *(int *)(lVar11 + 0x48);
      puVar10 = (undefined2 *)(*(long *)(lVar11 + 0x40) + (long)*(int *)(lVar11 + 0x48) * 2);
      if (0 < (int)uVar3) {
        uVar5 = -(((uint)puVar10 & 0xf) >> 1) & 7;
        if (uVar3 <= uVar5) {
          uVar5 = uVar3;
        }
        if (uVar3 < 0xb) {
          uVar5 = uVar3;
        }
        uVar4 = 0;
        puVar9 = puVar10;
        if (uVar5 != 0) {
          do {
            uVar4 = uVar4 + 1;
            *puVar9 = 0;
            puVar9 = puVar9 + 1;
          } while (uVar4 < uVar5);
          if (uVar3 == uVar5) goto LAB_0122abc0;
        }
        uVar12 = uVar3 - uVar5 >> 3;
        if (uVar12 != 0) {
          puVar6 = (undefined8 *)(puVar10 + uVar5);
          uVar8 = 0;
          do {
            uVar8 = uVar8 + 1;
            *puVar6 = 0;
            puVar6[1] = 0;
            puVar6 = puVar6 + 2;
          } while (uVar8 < uVar12);
          uVar4 = uVar4 + uVar12 * 8;
          if (uVar3 - uVar5 == uVar12 * 8) goto LAB_0122abc0;
        }
        puVar10 = puVar10 + (int)uVar4;
        do {
          uVar4 = uVar4 + 1;
          *puVar10 = 0;
          puVar10 = puVar10 + 1;
        } while ((int)uVar4 < (int)uVar3);
      }
LAB_0122abc0:
      *(int *)(lVar11 + 0x48) = iVar1;
      iVar13 = iVar13 + 1;
      lVar14 = lVar14 + 0x60;
    } while (iVar13 < *(int *)(this + 0xa8));
  }
  return;
}

