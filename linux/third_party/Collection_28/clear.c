// hkcdPlanarGeometryPrimitives::Collection<28>::clear()  Linux 0x11268a0

/* hkcdPlanarGeometryPrimitives::Collection<28>::clear() */

void __thiscall hkcdPlanarGeometryPrimitives::Collection<28>::clear(Collection<28> *this)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  undefined1 (*pauVar5) [16];
  uint uVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  Collection<28> *pCVar9;
  long lVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  long lVar14;
  Collection<28> *pCVar15;
  
  *(undefined4 *)(this + 0x18) = 0;
  if ((*(uint *)(this + 0x1c) & 0x3fffffff) < 8) {
    uVar11 = (*(uint *)(this + 0x1c) & 0x3fffffff) * 2;
    uVar3 = 8;
    if (7 < uVar11) {
      uVar3 = uVar11;
    }
    hkArrayUtil::_reserve
              ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,this + 0x10,uVar3,4);
    uVar11 = 8 - *(int *)(this + 0x18);
    puVar8 = (undefined4 *)(*(long *)(this + 0x10) + (long)*(int *)(this + 0x18) * 4);
    if ((int)uVar11 < 1) goto LAB_011269a1;
  }
  else {
    puVar8 = *(undefined4 **)(this + 0x10);
    uVar11 = 8;
  }
  uVar3 = 1;
  if (0 < (int)uVar11) {
    uVar3 = uVar11;
  }
  uVar4 = -(((uint)puVar8 & 0xf) >> 2) & 3;
  if (uVar3 < uVar4) {
    uVar4 = uVar3;
  }
  if (uVar3 < 7) {
    uVar4 = uVar3;
  }
  uVar2 = 0;
  puVar7 = puVar8;
  if (uVar4 != 0) {
    do {
      uVar2 = uVar2 + 1;
      *puVar7 = 0;
      puVar7 = puVar7 + 1;
    } while (uVar2 < uVar4);
    if (uVar3 == uVar4) goto LAB_011269a1;
  }
  uVar13 = uVar3 - uVar4 >> 2;
  if (uVar13 != 0) {
    pauVar5 = (undefined1 (*) [16])(puVar8 + uVar4);
    uVar6 = 0;
    do {
      uVar6 = uVar6 + 1;
      *pauVar5 = (undefined1  [16])0x0;
      pauVar5 = pauVar5 + 1;
    } while (uVar6 < uVar13);
    uVar2 = uVar2 + uVar13 * 4;
    if (uVar3 - uVar4 == uVar13 * 4) goto LAB_011269a1;
  }
  puVar8 = puVar8 + (int)uVar2;
  do {
    uVar2 = uVar2 + 1;
    *puVar8 = 0;
    puVar8 = puVar8 + 1;
  } while ((int)uVar2 < (int)uVar11);
LAB_011269a1:
  puVar1 = *(uint **)(this + 0x10);
  *(undefined4 *)(this + 0x18) = 8;
  lVar14 = 0;
  pCVar15 = this + 0x8c;
  puVar1[2] = 4;
  puVar1[6] = 4;
  puVar1[1] = 0;
  puVar1[5] = 0;
  puVar1[3] = puVar1[3] & 0x7fffffff | 0x40000000;
  puVar1[7] = puVar1[7] & 0x7fffffff | 0x40000000;
  *puVar1 = *puVar1 & 0x60000000;
  puVar1[4] = puVar1[4] & 0x60000000;
  *(undefined4 *)(this + 0x20) = 0;
  do {
    *(undefined4 *)(this + lVar14 * 4 + 0x24) = 0;
    uVar11 = -(((uint)pCVar15 & 0xf) >> 2);
    if ((uVar11 & 3) == 0) {
      iVar12 = 0x20;
      uVar3 = 0;
    }
    else {
      pCVar9 = this + ((long)(int)lVar14 + 1) * 0x80 + 0xc;
      uVar3 = 0;
      do {
        uVar3 = uVar3 + 1;
        *(undefined4 *)pCVar9 = 0;
        iVar12 = 0x20 - uVar3;
        pCVar9 = pCVar9 + 4;
      } while (uVar3 < (uVar11 & 3));
    }
    uVar2 = 0x20 - (uVar11 & 3);
    uVar4 = uVar2 >> 2;
    if (uVar4 == 0) {
LAB_01126ad2:
      uVar11 = iVar12 + uVar3;
      do {
        lVar10 = (long)(int)uVar3;
        uVar3 = uVar3 + 1;
        *(undefined4 *)(this + (lVar10 + 0x20 + (long)(int)lVar14 * 0x20) * 4 + 0xc) = 0;
      } while (uVar3 != uVar11);
    }
    else {
      pCVar9 = this + ((ulong)(uVar11 & 3) + 0x23 + lVar14 * 0x20) * 4;
      uVar11 = 0;
      do {
        uVar11 = uVar11 + 1;
        *(undefined1 (*) [16])pCVar9 = (undefined1  [16])0x0;
        pCVar9 = pCVar9 + 0x10;
      } while (uVar11 < uVar4);
      uVar3 = uVar3 + uVar4 * 4;
      iVar12 = iVar12 + uVar4 * -4;
      if (uVar2 != uVar4 * 4) goto LAB_01126ad2;
    }
    lVar14 = lVar14 + 1;
    pCVar15 = pCVar15 + 0x80;
    if (lVar14 == 0x1a) {
      return;
    }
  } while( true );
}

