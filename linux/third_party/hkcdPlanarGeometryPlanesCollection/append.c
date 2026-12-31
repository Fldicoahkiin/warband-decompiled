// hkcdPlanarGeometryPlanesCollection::append(hkcdPlanarGeometryPlanesCollection const&, hkArray<hkHandle<unsigned int, 268435455u, hkcdPlanarGeometryPrimitives::PlaneIdDiscriminant>, hkContainerHeapAllocator>*)  Linux 0x113d240

/* hkcdPlanarGeometryPlanesCollection::append(hkcdPlanarGeometryPlanesCollection const&,
   hkArray<hkHandle<unsigned int, 268435455u, hkcdPlanarGeometryPrimitives::PlaneIdDiscriminant>,
   hkContainerHeapAllocator>*) */

void __thiscall
hkcdPlanarGeometryPlanesCollection::append
          (hkcdPlanarGeometryPlanesCollection *this,hkcdPlanarGeometryPlanesCollection *param_1,
          hkArray *param_2)

{
  int iVar1;
  int iVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  int iVar10;
  int iVar11;
  undefined8 *puVar12;
  int iVar13;
  long lVar14;
  int iVar15;
  undefined8 *puVar16;
  undefined8 *puVar17;
  int *piVar18;
  
  iVar13 = *(int *)(param_1 + 0x28);
  iVar2 = *(int *)(this + 0x28);
  iVar1 = iVar13 + -6;
  iVar10 = iVar2 + iVar1;
  if ((int)(*(uint *)(this + 0x2c) & 0x3fffffff) < iVar10) {
    iVar11 = (*(uint *)(this + 0x2c) & 0x3fffffff) * 2;
    if (iVar11 <= iVar10) {
      iVar11 = iVar10;
    }
    hkArrayUtil::_reserve
              ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,this + 0x20,iVar11,0x40);
    iVar10 = *(int *)(this + 0x28) + iVar1;
  }
  *(int *)(this + 0x28) = iVar10;
  puVar17 = (undefined8 *)((long)iVar2 * 0x40 + *(long *)(this + 0x20));
  if (param_2 == (hkArray *)0x0) {
    if (0 < iVar1) {
LAB_0113d398:
      lVar14 = 0x180;
      do {
        puVar16 = (undefined8 *)(*(long *)(param_1 + 0x20) + lVar14);
        lVar14 = lVar14 + 0x40;
        uVar3 = puVar16[1];
        uVar4 = puVar16[2];
        uVar5 = puVar16[3];
        uVar6 = puVar16[4];
        uVar7 = puVar16[5];
        uVar8 = puVar16[6];
        uVar9 = puVar16[7];
        *puVar17 = *puVar16;
        puVar17[1] = uVar3;
        puVar17[2] = uVar4;
        puVar17[3] = uVar5;
        puVar17[4] = uVar6;
        puVar17[5] = uVar7;
        puVar17[6] = uVar8;
        puVar17[7] = uVar9;
        puVar17 = puVar17 + 8;
      } while (lVar14 != ((ulong)(iVar13 - 7) + 7) * 0x40);
      return;
    }
  }
  else {
    iVar10 = *(int *)(param_2 + 8);
    iVar11 = iVar1 + iVar10;
    if ((int)(*(uint *)(param_2 + 0xc) & 0x3fffffff) < iVar11) {
      iVar15 = (*(uint *)(param_2 + 0xc) & 0x3fffffff) * 2;
      if (iVar15 < iVar11) {
        iVar15 = iVar11;
      }
      hkArrayUtil::_reserve
                ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_2,iVar15,4);
      iVar11 = *(int *)(param_2 + 8) + iVar1;
    }
    *(int *)(param_2 + 8) = iVar11;
    piVar18 = (int *)(*(long *)param_2 + (long)iVar10 * 4);
    if (0 < iVar1) {
      if (piVar18 == (int *)0x0) goto LAB_0113d398;
      iVar13 = 0;
      puVar16 = puVar17;
      do {
        puVar12 = (undefined8 *)
                  ((long)puVar16 + *(long *)(param_1 + 0x20) + (0x180 - (long)puVar17));
        uVar3 = puVar12[1];
        uVar4 = puVar12[2];
        uVar5 = puVar12[3];
        uVar6 = puVar12[4];
        uVar7 = puVar12[5];
        uVar8 = puVar12[6];
        uVar9 = puVar12[7];
        *puVar16 = *puVar12;
        puVar16[1] = uVar3;
        puVar16[2] = uVar4;
        puVar16[3] = uVar5;
        puVar16[4] = uVar6;
        puVar16[5] = uVar7;
        puVar16[6] = uVar8;
        puVar16[7] = uVar9;
        iVar10 = iVar13 + iVar2;
        iVar13 = iVar13 + 1;
        *piVar18 = iVar10;
        piVar18 = piVar18 + 1;
        puVar16 = puVar16 + 8;
      } while (iVar1 != iVar13);
    }
  }
  return;
}

