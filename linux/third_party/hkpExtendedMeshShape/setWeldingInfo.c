// hkpExtendedMeshShape::setWeldingInfo(unsigned int, short)  Linux 0x1233660

/* hkpExtendedMeshShape::setWeldingInfo(unsigned int, short) */

void __thiscall
hkpExtendedMeshShape::setWeldingInfo(hkpExtendedMeshShape *this,uint param_1,short param_2)

{
  uint uVar1;
  long lVar2;
  uint uVar3;
  long lVar4;
  undefined2 *puVar5;
  undefined2 *puVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  undefined1 (*pauVar12) [16];
  
  if (*(int *)(this + 0x118) != 0) goto LAB_01233796;
  if (*(int *)(this + 0xf8) < 1) {
    iVar9 = 0;
  }
  else {
    lVar4 = *(long *)(this + 0xf0);
    lVar2 = 0;
    iVar7 = 0;
    iVar9 = 0;
    do {
      *(int *)(lVar4 + 0x44 + lVar2) = iVar9;
      iVar7 = iVar7 + 1;
      lVar4 = *(long *)(this + 0xf0);
      iVar9 = iVar9 + *(int *)(lVar4 + 0x20 + lVar2);
      lVar2 = lVar2 + 0x90;
    } while (iVar7 < *(int *)(this + 0xf8));
    if ((int)(*(uint *)(this + 0x11c) & 0x3fffffff) < iVar9) {
      hkArrayUtil::_reserve
                ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,this + 0x110,iVar9,2);
      if ((int)(*(uint *)(this + 0x11c) & 0x3fffffff) < iVar9) {
        iVar7 = (*(uint *)(this + 0x11c) & 0x3fffffff) * 2;
        if (iVar7 <= iVar9) {
          iVar7 = iVar9;
        }
        hkArrayUtil::_reserve
                  ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,this + 0x110,iVar7,2);
      }
    }
  }
  uVar8 = iVar9 - *(int *)(this + 0x118);
  puVar6 = (undefined2 *)(*(long *)(this + 0x110) + (long)*(int *)(this + 0x118) * 2);
  if (0 < (int)uVar8) {
    uVar10 = -(((uint)puVar6 & 0xf) >> 1) & 7;
    if (uVar8 <= uVar10) {
      uVar10 = uVar8;
    }
    if (uVar8 < 0xb) {
      uVar10 = uVar8;
    }
    uVar1 = 0;
    puVar5 = puVar6;
    if (uVar10 != 0) {
      do {
        uVar1 = uVar1 + 1;
        *puVar5 = 0;
        puVar5 = puVar5 + 1;
      } while (uVar1 < uVar10);
      if (uVar8 == uVar10) goto LAB_01233790;
    }
    uVar11 = uVar8 - uVar10 >> 3;
    if (uVar11 != 0) {
      pauVar12 = (undefined1 (*) [16])(puVar6 + uVar10);
      uVar3 = 0;
      do {
        uVar3 = uVar3 + 1;
        *pauVar12 = (undefined1  [16])0x0;
        pauVar12 = pauVar12 + 1;
      } while (uVar3 < uVar11);
      uVar1 = uVar1 + uVar11 * 8;
      if (uVar8 - uVar10 == uVar11 * 8) goto LAB_01233790;
    }
    puVar6 = puVar6 + (int)uVar1;
    do {
      uVar1 = uVar1 + 1;
      *puVar6 = 0;
      puVar6 = puVar6 + 1;
    } while ((int)uVar1 < (int)uVar8);
  }
LAB_01233790:
  *(int *)(this + 0x118) = iVar9;
LAB_01233796:
  if (-1 < (int)param_1) {
    *(short *)(*(long *)(this + 0x110) +
              (long)(int)((0xffffffffU >> ((byte)*(undefined4 *)(this + 0xe8) & 0x1f) & param_1) +
                         *(int *)((long)(int)((param_1 & 0x7fffffff) >>
                                             (0x20 - (byte)*(undefined4 *)(this + 0xe8) & 0x1f)) *
                                  0x90 + *(long *)(this + 0xf0) + 0x44)) * 2) = param_2;
  }
  return;
}

