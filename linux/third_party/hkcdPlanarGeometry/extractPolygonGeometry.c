// hkcdPlanarGeometry::extractPolygonGeometry(hkHandle<unsigned int, 0u, hkcdPlanarGeometryPolygonCollection::PolygonIdDiscriminant>, hkGeometry&) const  Linux 0x1129320

/* hkcdPlanarGeometry::extractPolygonGeometry(hkHandle<unsigned int, 0u,
   hkcdPlanarGeometryPolygonCollection::PolygonIdDiscriminant>, hkGeometry&) const */

void __thiscall
hkcdPlanarGeometry::extractPolygonGeometry(hkcdPlanarGeometry *this,int param_2,long param_3)

{
  long lVar1;
  hkcdPlanarGeometryPlanesCollection *phVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint *puVar10;
  float *pfVar11;
  undefined4 *puVar12;
  int iVar13;
  Plane *pPVar14;
  long lVar15;
  undefined1 auVar16 [16];
  hkSimdInt local_180 [32];
  hkSimdInt local_160 [32];
  hkSimdInt local_140 [32];
  hkSimdInt local_120 [32];
  Plane local_100 [64];
  undefined8 local_c0;
  undefined8 local_b8;
  undefined8 local_b0;
  undefined8 local_a8;
  undefined8 local_a0;
  undefined8 local_98;
  undefined8 local_90;
  undefined8 local_88;
  undefined8 local_80;
  undefined8 local_78;
  undefined8 local_70;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  
  phVar2 = *(hkcdPlanarGeometryPlanesCollection **)(this + 0x18);
  lVar1 = *(long *)(*(long *)(this + 0x20) + 0x10) + (long)param_2 * 4;
  puVar10 = (uint *)(*(long *)(*(long *)(this + 0x20) + 0x10) + (long)(param_2 + 2) * 4);
  if ((*puVar10 & 0x20000000) == 0) {
    iVar13 = 0;
    do {
      puVar10 = puVar10 + 2;
      iVar13 = iVar13 + 2;
    } while ((*puVar10 & 0x20000000) == 0);
    iVar13 = iVar13 >> 1;
    uVar6 = *(uint *)(param_3 + 0x1c) & 0x3fffffff;
    if ((int)uVar6 < iVar13) {
      iVar7 = uVar6 * 2;
      iVar8 = iVar13;
      if (iVar13 <= iVar7) {
        iVar8 = iVar7;
      }
      hkArrayUtil::_reserve
                ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,(void *)(param_3 + 0x10),
                 iVar8,0x10);
    }
    *(int *)(param_3 + 0x18) = iVar13;
    hkcdPlanarGeometryPlanesCollection::getPlane(phVar2,*(uint *)(lVar1 + 8) & 0x1fffffff,local_100)
    ;
    hkcdPlanarGeometryPlanesCollection::getPlane
              (phVar2,*(uint *)(lVar1 + (long)(iVar13 * 2 + -2) * 4 + 0xc) & 0x1fffffff,&local_c0);
    if (0 < iVar13) {
      lVar15 = 0;
      do {
        uVar6 = *(uint *)(lVar1 + 0xc + (long)((int)lVar15 * 2) * 4);
        pPVar14 = (Plane *)((ulong)(uVar6 & 0xfffffff) * 0x40 + *(long *)(phVar2 + 0x20));
        if ((uVar6 & 0x10000000) == 0) {
          local_80 = *(undefined8 *)pPVar14;
          local_78 = *(undefined8 *)(pPVar14 + 8);
          local_70 = *(undefined8 *)(pPVar14 + 0x10);
          local_68 = *(undefined8 *)(pPVar14 + 0x18);
          local_60 = *(undefined8 *)(pPVar14 + 0x20);
          local_58 = *(undefined8 *)(pPVar14 + 0x28);
          local_50 = *(undefined8 *)(pPVar14 + 0x30);
          local_48 = *(undefined8 *)(pPVar14 + 0x38);
        }
        else {
          hkcdPlanarGeometryPrimitives::Plane::setOpposite((Plane *)&local_80,pPVar14);
        }
        hkcdPlanarGeometryPredicates::computeIntersectionDeterminants
                  (local_100,local_180,local_160,local_140,local_120);
        iVar7 = hkSimdInt<256>::computeDiv32(local_180,local_120);
        iVar8 = hkSimdInt<256>::computeDiv32(local_160,local_120);
        iVar9 = hkSimdInt<256>::computeDiv32(local_140,local_120);
        fVar3 = *(float *)(phVar2 + 0x14);
        fVar4 = *(float *)(phVar2 + 0x18);
        fVar5 = *(float *)(phVar2 + 0x1c);
        pfVar11 = (float *)(lVar15 * 0x10 + *(long *)(param_3 + 0x10));
        lVar15 = lVar15 + 1;
        auVar16._4_4_ = fVar5;
        auVar16._0_4_ = fVar5;
        auVar16._8_4_ = fVar5;
        auVar16._12_4_ = fVar5;
        auVar16 = divps((undefined1  [16])g_vectorfConstants._48_16_,auVar16);
        *pfVar11 = auVar16._0_4_ * (float)iVar7 + *(float *)(phVar2 + 0x10);
        pfVar11[1] = auVar16._4_4_ * (float)iVar8 + fVar3;
        pfVar11[2] = auVar16._8_4_ * (float)iVar9 + fVar4;
        pfVar11[3] = auVar16._12_4_ * (float)iVar9 + fVar5;
        local_c0 = local_80;
        local_b8 = local_78;
        local_b0 = local_70;
        local_a8 = local_68;
        local_a0 = local_60;
        local_98 = local_58;
        local_90 = local_50;
        local_88 = local_48;
      } while ((int)lVar15 < iVar13);
      if (2 < iVar13) {
        iVar7 = 2;
        do {
          uVar6 = *(uint *)(param_3 + 0x28);
          if (uVar6 == (*(uint *)(param_3 + 0x2c) & 0x3fffffff)) {
            hkArrayUtil::_reserveMore
                      ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,
                       (void *)(param_3 + 0x20),0x10);
            uVar6 = *(uint *)(param_3 + 0x28);
          }
          *(uint *)(param_3 + 0x28) = uVar6 + 1;
          puVar12 = (undefined4 *)((long)(int)uVar6 * 0x10 + *(long *)(param_3 + 0x20));
          puVar12[1] = iVar7 + -1;
          puVar12[2] = iVar7;
          iVar7 = iVar7 + 1;
          *puVar12 = 0;
          puVar12[3] = param_2;
        } while (iVar7 != iVar13);
      }
    }
  }
  else {
    *(undefined4 *)(param_3 + 0x18) = 0;
    hkcdPlanarGeometryPlanesCollection::getPlane(phVar2,*(uint *)(lVar1 + 8) & 0x1fffffff,local_100)
    ;
    hkcdPlanarGeometryPlanesCollection::getPlane(phVar2,*(uint *)(lVar1 + 4) & 0x1fffffff,&local_c0)
    ;
  }
  return;
}

