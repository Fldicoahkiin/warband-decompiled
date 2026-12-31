// hkcdPlanarGeometry::checkPolygonCachedValues(hkHandle<unsigned int, 0u, hkcdPlanarGeometryPolygonCollection::PolygonIdDiscriminant> const&)  Linux 0x1132670

/* hkcdPlanarGeometry::checkPolygonCachedValues(hkHandle<unsigned int, 0u,
   hkcdPlanarGeometryPolygonCollection::PolygonIdDiscriminant> const&) */

void __thiscall
hkcdPlanarGeometry::checkPolygonCachedValues(hkcdPlanarGeometry *this,hkHandle *param_1)

{
  long lVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  hkcdPlanarGeometryPlanesCollection *phVar5;
  code *pcVar6;
  double dVar7;
  uint *puVar8;
  double *pdVar9;
  int iVar10;
  int iVar11;
  Plane *pPVar12;
  long in_FS_OFFSET;
  float fVar13;
  float fVar14;
  double dVar15;
  double dVar16;
  float fVar17;
  undefined1 in_XMM3 [16];
  undefined1 auVar18 [16];
  hkErrStream local_360 [32];
  double local_340;
  double dStack_338;
  double local_330;
  Plane local_320 [64];
  undefined8 local_2e0;
  undefined8 local_2d8;
  undefined8 local_2d0;
  undefined8 local_2c8;
  undefined8 local_2c0;
  undefined8 local_2b8;
  undefined8 local_2b0;
  undefined8 local_2a8;
  undefined8 local_2a0;
  undefined8 local_298;
  undefined8 local_290;
  undefined8 local_288;
  undefined8 local_280;
  undefined8 local_278;
  undefined8 local_270;
  undefined8 local_268;
  char local_250 [520];
  long local_48;
  
  local_48 = *(long *)(in_FS_OFFSET + 0x28);
  lVar1 = *(long *)(*(long *)(this + 0x20) + 0x10) + (long)*(int *)param_1 * 4;
  puVar8 = (uint *)(*(long *)(*(long *)(this + 0x20) + 0x10) + (long)(*(int *)param_1 + 2) * 4);
  if ((*puVar8 & 0x20000000) == 0) {
    iVar10 = 0;
    do {
      puVar8 = puVar8 + 2;
      iVar10 = iVar10 + 2;
    } while ((*puVar8 & 0x20000000) == 0);
    iVar10 = iVar10 >> 1;
    phVar5 = *(hkcdPlanarGeometryPlanesCollection **)(this + 0x18);
    uVar2 = *(uint *)(lVar1 + 0xc + (long)(iVar10 * 2 + -2) * 4);
    hkcdPlanarGeometryPlanesCollection::getPlane(phVar5,*(uint *)(lVar1 + 8) & 0x1fffffff,local_320)
    ;
    if (0 < iVar10) {
      iVar11 = 0;
      do {
        uVar3 = *(uint *)(lVar1 + 0xc + (long)(iVar11 * 2) * 4);
        uVar4 = *(uint *)(lVar1 + 0x10 + (long)(iVar11 * 2) * 4);
        pPVar12 = (Plane *)((ulong)(uVar2 & 0xfffffff) * 0x40 + *(long *)(phVar5 + 0x20));
        if ((uVar2 & 0x10000000) == 0) {
          local_2e0 = *(undefined8 *)pPVar12;
          local_2d8 = *(undefined8 *)(pPVar12 + 8);
          local_2d0 = *(undefined8 *)(pPVar12 + 0x10);
          local_2c8 = *(undefined8 *)(pPVar12 + 0x18);
          local_2c0 = *(undefined8 *)(pPVar12 + 0x20);
          local_2b8 = *(undefined8 *)(pPVar12 + 0x28);
          local_2b0 = *(undefined8 *)(pPVar12 + 0x30);
          local_2a8 = *(undefined8 *)(pPVar12 + 0x38);
        }
        else {
          hkcdPlanarGeometryPrimitives::Plane::setOpposite((Plane *)&local_2e0,pPVar12);
        }
        pPVar12 = (Plane *)((ulong)(uVar3 & 0xfffffff) * 0x40 + *(long *)(phVar5 + 0x20));
        if ((uVar3 & 0x10000000) == 0) {
          local_2a0 = *(undefined8 *)pPVar12;
          local_298 = *(undefined8 *)(pPVar12 + 8);
          local_290 = *(undefined8 *)(pPVar12 + 0x10);
          local_288 = *(undefined8 *)(pPVar12 + 0x18);
          local_280 = *(undefined8 *)(pPVar12 + 0x20);
          local_278 = *(undefined8 *)(pPVar12 + 0x28);
          local_270 = *(undefined8 *)(pPVar12 + 0x30);
          local_268 = *(undefined8 *)(pPVar12 + 0x38);
        }
        else {
          hkcdPlanarGeometryPrimitives::Plane::setOpposite((Plane *)&local_2a0,pPVar12);
        }
        pdVar9 = (double *)
                 ((ulong)(uVar4 & 0x1fffffff) * 0x20 + *(long *)(*(long *)(this + 0x28) + 0x10));
        hkcdPlanarGeometryPredicates::approximateIntersectionFast
                  (local_320,(hkVector4d *)&local_340);
        dVar15 = (local_340 - *pdVar9) * (local_340 - *pdVar9);
        dVar16 = (dStack_338 - pdVar9[1]) * (dStack_338 - pdVar9[1]);
        dVar7 = (local_330 - pdVar9[2]) * (local_330 - pdVar9[2]);
        fVar13 = (float)(dVar7 + dVar15 + dVar16);
        fVar14 = (float)(dVar7 + dVar15 + dVar16);
        auVar18._4_4_ = fVar14;
        auVar18._0_4_ = fVar13;
        auVar18._8_8_ = 0;
        auVar18 = rsqrtps(in_XMM3,auVar18);
        fVar17 = auVar18._0_4_;
        in_XMM3._0_4_ = (float)0x40400000 - fVar13 * fVar17 * fVar17;
        in_XMM3._4_4_ = (float)0x40400000 - fVar14 * auVar18._4_4_ * auVar18._4_4_;
        in_XMM3._8_4_ = (float)0x40400000 - auVar18._8_4_ * 0.0 * auVar18._8_4_;
        in_XMM3._12_4_ = (float)0x40400000 - auVar18._12_4_ * 0.0 * auVar18._12_4_;
        if (2.0 < (float)(~-(uint)(fVar13 <= 0.0) &
                         (uint)(fVar17 * (float)0x3f000000 * in_XMM3._0_4_ * fVar13))) {
          hkErrStream::hkErrStream(local_360,local_250,0x200);
          hkOstream::operator<<((hkOstream *)local_360,"Invalid caches value!!");
          hkErrorFwd::messageReport
                    (-1,local_250,"DataStructures/Planar/Geometry/hkcdPlanarGeometry.cpp",0x420);
          hkErrStream::~hkErrStream(local_360);
          pcVar6 = (code *)swi(3);
          (*pcVar6)();
          return;
        }
        iVar11 = iVar11 + 1;
        uVar2 = uVar3;
      } while (iVar11 != iVar10);
    }
  }
  else {
    hkcdPlanarGeometryPlanesCollection::getPlane
              (*(hkcdPlanarGeometryPlanesCollection **)(this + 0x18),
               *(uint *)(lVar1 + 8) & 0x1fffffff,local_320);
  }
  if (local_48 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

