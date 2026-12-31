// hkcdPlanarGeometry::computeAabb(hkArray<hkHandle<unsigned int, 0u, hkcdPlanarGeometryPolygonCollection::PolygonIdDiscriminant>, hkContainerHeapAllocator> const&, hkAabb&) const  Linux 0x1127f60

/* hkcdPlanarGeometry::computeAabb(hkArray<hkHandle<unsigned int, 0u,
   hkcdPlanarGeometryPolygonCollection::PolygonIdDiscriminant>, hkContainerHeapAllocator> const&,
   hkAabb&) const */

void __thiscall
hkcdPlanarGeometry::computeAabb(hkcdPlanarGeometry *this,hkArray *param_1,hkAabb *param_2)

{
  int iVar1;
  long lVar2;
  undefined8 uVar3;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  int iVar6;
  uint *puVar7;
  double *pdVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  long lVar12;
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  float fVar15;
  undefined1 local_28 [16];
  
  auVar14 = (undefined1  [16])g_vectorfConstants._528_16_;
  *(undefined1 (*) [16])param_2 = (undefined1  [16])g_vectorfConstants._528_16_;
  auVar13._0_8_ = auVar14._0_8_ ^ 0x8000000080000000;
  auVar13._8_4_ = auVar14._8_4_ ^ 0x80000000;
  auVar13._12_4_ = auVar14._12_4_ ^ 0x80000000;
  *(undefined1 (*) [16])(param_2 + 0x10) = auVar13;
  uVar9 = *(int *)(param_1 + 8) - 1;
  if (-1 < (int)uVar9) {
    lVar12 = (long)(int)uVar9 * 4;
    do {
      iVar10 = 0;
      iVar1 = *(int *)(*(long *)param_1 + lVar12);
      lVar2 = *(long *)(*(long *)(this + 0x20) + 0x10);
      puVar7 = (uint *)(lVar2 + (long)(iVar1 + 2) * 4);
      if ((*puVar7 & 0x20000000) == 0) {
        do {
          puVar7 = puVar7 + 2;
          iVar10 = iVar10 + 2;
        } while ((*puVar7 & 0x20000000) == 0);
        if (0 < iVar10 >> 1) {
          auVar14 = *(undefined1 (*) [16])param_2;
          iVar11 = 0;
          auVar13 = *(undefined1 (*) [16])(param_2 + 0x10);
          do {
            iVar6 = iVar11 * 2;
            iVar11 = iVar11 + 1;
            pdVar8 = (double *)
                     ((ulong)(*(uint *)(lVar2 + (long)iVar1 * 4 + 0x10 + (long)iVar6 * 4) &
                             0x1fffffff) * 0x20 + *(long *)(*(long *)(this + 0x28) + 0x10));
            uVar3 = CONCAT44((float)pdVar8[1],(float)*pdVar8);
            fVar15 = (float)pdVar8[2];
            auVar4._8_4_ = fVar15;
            auVar4._0_8_ = uVar3;
            auVar4._12_4_ = local_28._12_4_;
            auVar14 = minps(auVar14,auVar4);
            local_28._8_4_ = fVar15;
            local_28._0_8_ = uVar3;
            auVar5._8_4_ = fVar15;
            auVar5._0_8_ = uVar3;
            auVar5._12_4_ = local_28._12_4_;
            auVar13 = maxps(auVar13,auVar5);
            *(undefined1 (*) [16])param_2 = auVar14;
            *(undefined1 (*) [16])(param_2 + 0x10) = auVar13;
          } while (iVar11 != iVar10 >> 1);
        }
      }
      lVar12 = lVar12 + -4;
    } while (lVar12 != ((long)(int)uVar9 - (ulong)uVar9) * 4 + -4);
  }
  return;
}

