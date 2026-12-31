// hkcdPlanarGeometry::checkPolygonConvexity(hkHandle<unsigned int, 0u, hkcdPlanarGeometryPolygonCollection::PolygonIdDiscriminant> const&)  Linux 0x1131f50

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* hkcdPlanarGeometry::checkPolygonConvexity(hkHandle<unsigned int, 0u,
   hkcdPlanarGeometryPolygonCollection::PolygonIdDiscriminant> const&) */

void __thiscall
hkcdPlanarGeometry::checkPolygonConvexity(hkcdPlanarGeometry *this,hkHandle *param_1)

{
  long lVar1;
  uint uVar2;
  long lVar3;
  long lVar4;
  code *pcVar5;
  int iVar6;
  uint *puVar7;
  double *pdVar8;
  uint uVar9;
  long lVar10;
  long extraout_RDX;
  Plane *pPVar11;
  int iVar12;
  int iVar13;
  hkInt64Vector4 *this_00;
  undefined8 *in_FS_OFFSET;
  undefined1 auVar14 [16];
  double dVar15;
  undefined1 auVar16 [16];
  OrientationCacheBase *local_3b8;
  int local_3a8;
  undefined1 local_3a0 [16];
  uint local_390;
  uint uStack_38c;
  uint uStack_388;
  uint uStack_384;
  long local_380;
  long lStack_378;
  long local_370;
  long lStack_368;
  long local_360;
  long local_358;
  long local_350;
  undefined8 local_348;
  ulong local_340;
  ulong local_338;
  ulong local_330;
  ulong local_328;
  undefined8 local_320;
  undefined8 local_318;
  undefined8 local_310;
  undefined8 local_308;
  undefined8 local_300;
  undefined8 local_2f8;
  undefined8 local_2f0;
  undefined8 local_2e8;
  undefined8 local_2e0;
  undefined8 local_2d8;
  undefined8 local_2d0;
  undefined8 local_2c8;
  double local_2c0;
  double dStack_2b8;
  double local_2b0;
  double dStack_2a8;
  long local_2a0;
  long lStack_298;
  long local_290;
  undefined8 uStack_288;
  ulong local_280;
  ulong uStack_278;
  ulong local_270;
  ulong uStack_268;
  char local_250 [520];
  long local_48;
  
  local_48 = in_FS_OFFSET[5];
  lVar1 = *(long *)(*(long *)(this + 0x20) + 0x10) + (long)*(int *)param_1 * 4;
  puVar7 = (uint *)(*(long *)(*(long *)(this + 0x20) + 0x10) + (long)(*(int *)param_1 + 2) * 4);
  if ((*puVar7 & 0x20000000) == 0) {
    iVar12 = 0;
    do {
      puVar7 = puVar7 + 2;
      iVar12 = iVar12 + 2;
    } while ((*puVar7 & 0x20000000) == 0);
    iVar12 = iVar12 >> 1;
  }
  else {
    iVar12 = 0;
  }
  lVar3 = *(long *)(this + 0x18);
  local_3b8 = *(OrientationCacheBase **)(lVar3 + 0x30);
  if (local_3b8 == (OrientationCacheBase *)0x0) {
    local_3b8 = (OrientationCacheBase *)
                (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                          (*(long **)(*(long *)*in_FS_OFFSET + 0x58),0x30);
    hkcdPlanarGeometryPredicates::OrientationCacheBase<12>::OrientationCacheBase
              ((OrientationCacheBase<12> *)local_3b8);
    *(OrientationCacheBase **)(lVar3 + 0x30) = local_3b8;
  }
  if (0 < iVar12) {
    local_3a8 = 0;
    do {
      uVar9 = *(uint *)(lVar1 + (long)(iVar12 * 2 + -2) * 4 + 0xc);
      uVar2 = *(uint *)(lVar1 + 0xc + (long)(local_3a8 * 2) * 4);
      pPVar11 = (Plane *)((ulong)(uVar9 & 0xfffffff) * 0x40 + *(long *)(lVar3 + 0x20));
      if ((uVar9 & 0x10000000) == 0) {
        local_360 = *(long *)pPVar11;
        local_358 = *(long *)(pPVar11 + 8);
        local_350 = *(long *)(pPVar11 + 0x10);
        local_348 = *(undefined8 *)(pPVar11 + 0x18);
        local_340 = *(ulong *)(pPVar11 + 0x20);
        local_338 = *(ulong *)(pPVar11 + 0x28);
        local_330 = *(ulong *)(pPVar11 + 0x30);
        local_328 = *(ulong *)(pPVar11 + 0x38);
      }
      else {
        hkcdPlanarGeometryPrimitives::Plane::setOpposite((Plane *)&local_360,pPVar11);
      }
      pPVar11 = (Plane *)((ulong)(*(uint *)(lVar1 + 8) & 0xfffffff) * 0x40 + *(long *)(lVar3 + 0x20)
                         );
      if ((*(uint *)(lVar1 + 8) & 0x10000000) == 0) {
        local_320 = *(undefined8 *)pPVar11;
        local_318 = *(undefined8 *)(pPVar11 + 8);
        local_310 = *(undefined8 *)(pPVar11 + 0x10);
        local_308 = *(undefined8 *)(pPVar11 + 0x18);
        local_300 = *(undefined8 *)(pPVar11 + 0x20);
        local_2f8 = *(undefined8 *)(pPVar11 + 0x28);
        local_2f0 = *(undefined8 *)(pPVar11 + 0x30);
        local_2e8 = *(undefined8 *)(pPVar11 + 0x38);
      }
      else {
        hkcdPlanarGeometryPrimitives::Plane::setOpposite((Plane *)&local_320,pPVar11);
      }
      pPVar11 = (Plane *)((ulong)(uVar2 & 0xfffffff) * 0x40 + *(long *)(lVar3 + 0x20));
      if ((uVar2 & 0x10000000) == 0) {
        local_2e0 = *(undefined8 *)pPVar11;
        local_2d8 = *(undefined8 *)(pPVar11 + 8);
        local_2d0 = *(undefined8 *)(pPVar11 + 0x10);
        local_2c8 = *(undefined8 *)(pPVar11 + 0x18);
        local_2c0 = *(double *)(pPVar11 + 0x20);
        dStack_2b8 = *(double *)(pPVar11 + 0x28);
        local_2b0 = *(double *)(pPVar11 + 0x30);
        dStack_2a8 = *(double *)(pPVar11 + 0x38);
      }
      else {
        hkcdPlanarGeometryPrimitives::Plane::setOpposite((Plane *)&local_2e0,pPVar11);
      }
      iVar13 = 0;
      local_3a0._8_8_ = ((ulong)uVar2 & 0x1fffffff) << 0x20;
      local_3a0._0_8_ = CONCAT44(uVar9,*(undefined4 *)(lVar1 + 8)) & 0x1fffffff1fffffff;
      do {
        uVar9 = *(uint *)(lVar1 + 0xc + (long)(iVar13 * 2) * 4);
        uVar2 = *(uint *)(lVar1 + 0x10 + (long)(iVar13 * 2) * 4);
        lVar10 = *(long *)(this + 0x28);
        lVar4 = *(long *)(lVar10 + 0x10);
        this_00 = (hkInt64Vector4 *)((ulong)(uVar9 & 0xfffffff) * 0x40 + *(long *)(lVar3 + 0x20));
        if ((uVar9 & 0x10000000) == 0) {
          local_2a0 = *(long *)this_00;
          lStack_298 = *(long *)(this_00 + 8);
          local_290 = *(long *)(this_00 + 0x10);
          uStack_288 = *(undefined8 *)(this_00 + 0x18);
          local_280 = *(ulong *)(this_00 + 0x20);
          uStack_278 = *(ulong *)(this_00 + 0x28);
          local_270 = *(ulong *)(this_00 + 0x30);
          uStack_268 = *(ulong *)(this_00 + 0x38);
        }
        else {
          hkInt64Vector4Impl::Shr<(hkMathValueType)0>::shr(this_00,(hkInt64Vector4 *)&local_380,0xe)
          ;
          local_380 = -local_380;
          lStack_378 = -lStack_378;
          local_370 = -local_370;
          lStack_368 = -lStack_368;
          hkcdPlanarGeometryPrimitives::Plane::getExactOffset
                    ((Plane *)this_00,(hkSimdInt *)&local_390);
          local_390 = ~local_390;
          uStack_38c = ~uStack_38c;
          uStack_388 = ~uStack_388;
          uStack_384 = ~uStack_384;
          hkSimdInt<128>::increment((hkSimdInt<128> *)&local_390);
          local_290 = local_370 << 0xe;
          uStack_288 = 0;
          local_2a0 = local_380 << 0xe;
          lStack_298 = lStack_378 << 0xe;
          hkcdPlanarGeometryPrimitives::Plane::setExactOffset
                    ((Plane *)&local_2a0,(hkSimdInt *)&local_390);
          local_280 = *(ulong *)(this_00 + 0x20) ^ 0x8000000000000000;
          uStack_278 = *(ulong *)(this_00 + 0x28) ^ 0x8000000000000000;
          local_270 = *(ulong *)(this_00 + 0x30) ^ 0x8000000000000000;
          uStack_268 = *(ulong *)(this_00 + 0x38) ^ 0x8000000000000000;
          lVar10 = extraout_RDX;
        }
        local_3a0._8_8_ =
             local_3a0._8_8_ & 0xffffffff00000000 | (ulong)(uVar9 & 0x1fffffff) & 0xffff |
             (ulong)((uVar9 & 0x1fffffff) >> 0x10) << 0x10;
        auVar14 = local_3a0 & _DAT_01448740;
        iVar6 = auVar14._12_4_;
        auVar16._0_4_ = -(uint)(iVar6 == auVar14._0_4_);
        auVar16._4_4_ = -(uint)(iVar6 == auVar14._4_4_);
        auVar16._8_4_ = -(uint)(iVar6 == auVar14._8_4_);
        auVar16._12_4_ = 0xffffffff;
        uVar9 = movmskps((int)lVar10,auVar16);
        if ((uVar9 & 7) == 0) {
          pdVar8 = (double *)((ulong)(uVar2 & 0x1fffffff) * 0x20 + lVar4);
          dVar15 = pdVar8[1] * dStack_2b8 + dStack_2a8 * (double)0x3ff0000000000000 +
                   *pdVar8 * local_2c0 + pdVar8[2] * local_2b0;
          if (ABS(dVar15) < 4.0) {
            iVar6 = hkcdPlanarGeometryPredicates::orientation<12>
                              ((Plane *)&local_320,(Plane *)&local_360,(Plane *)&local_2a0,
                               (Plane *)&local_2e0,(hkIntVector *)local_3a0,local_3b8);
            if (iVar6 == 1) goto LAB_0113230f;
          }
          else if (0.0 <= dVar15) {
LAB_0113230f:
            hkErrStream::hkErrStream((hkErrStream *)&local_380,local_250,0x200);
            hkOstream::operator<<((hkOstream *)&local_380,"Polygon not convex!!!!");
            hkErrorFwd::messageReport
                      (-1,local_250,"DataStructures/Planar/Geometry/hkcdPlanarGeometry.cpp",0x447);
            hkErrStream::~hkErrStream((hkErrStream *)&local_380);
            pcVar5 = (code *)swi(3);
            (*pcVar5)();
            return;
          }
        }
        iVar13 = iVar13 + 1;
        local_3a0._4_4_ = local_3a0._8_4_;
        local_360 = local_2a0;
        local_358 = lStack_298;
        local_350 = local_290;
        local_348 = uStack_288;
        local_340 = local_280;
        local_338 = uStack_278;
        local_330 = local_270;
        local_328 = uStack_268;
      } while (iVar13 != iVar12);
      local_3a8 = local_3a8 + 1;
    } while (local_3a8 != iVar12);
  }
  if (local_48 != in_FS_OFFSET[5]) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

