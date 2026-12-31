// hkcdPlanarGeometry::clipPolygon(hkHandle<unsigned int, 268435455u, hkcdPlanarGeometryPrimitives::PlaneIdDiscriminant>, hkHandle<unsigned int, 268435455u, hkcdPlanarGeometryPrimitives::PlaneIdDiscriminant>*&, hkHandle<unsigned int, 268435455u, hkcdPlanarGeometryPrimitives::PlaneIdDiscriminant>*&, int, hkHandle<unsigned int, 268435455u, hkcdPlanarGeometryPrimitives::PlaneIdDiscriminant> const*, int)  Linux 0x112e950

/* hkcdPlanarGeometry::clipPolygon(hkHandle<unsigned int, 268435455u,
   hkcdPlanarGeometryPrimitives::PlaneIdDiscriminant>, hkHandle<unsigned int, 268435455u,
   hkcdPlanarGeometryPrimitives::PlaneIdDiscriminant>*&, hkHandle<unsigned int, 268435455u,
   hkcdPlanarGeometryPrimitives::PlaneIdDiscriminant>*&, int, hkHandle<unsigned int, 268435455u,
   hkcdPlanarGeometryPrimitives::PlaneIdDiscriminant> const*, int) */

int __thiscall
hkcdPlanarGeometry::clipPolygon
          (hkcdPlanarGeometry *this,ulong param_2,long *param_3,long *param_4,int param_5,
          uint *param_6,int param_7)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  hkcdPlanarGeometryPlanesCollection *phVar4;
  undefined1 *puVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 *puVar8;
  long lVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  Plane *pPVar13;
  long lVar14;
  long lVar15;
  undefined8 *in_FS_OFFSET;
  uint local_388;
  uint *local_380;
  OrientationCacheBase *local_378;
  undefined8 local_370;
  ulong uStack_368;
  Plane local_360 [64];
  undefined8 local_320;
  undefined8 local_318;
  undefined8 local_310;
  undefined8 local_308;
  undefined8 local_300;
  undefined8 local_2f8;
  undefined8 local_2f0;
  undefined8 local_2e8;
  Plane local_2e0 [64];
  undefined8 local_2a0;
  undefined8 local_298;
  undefined8 local_290;
  undefined8 local_288;
  undefined8 local_280;
  undefined8 local_278;
  undefined8 local_270;
  undefined8 local_268;
  undefined1 *local_250;
  int local_248;
  uint local_244;
  undefined1 local_240 [528];
  
  phVar4 = *(hkcdPlanarGeometryPlanesCollection **)(this + 0x18);
  uVar12 = (uint)param_2;
  local_378 = *(OrientationCacheBase **)(phVar4 + 0x30);
  if (local_378 == (OrientationCacheBase *)0x0) {
    local_378 = (OrientationCacheBase *)
                (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                          (*(long **)(*(long *)*in_FS_OFFSET + 0x58),0x30);
    hkcdPlanarGeometryPredicates::OrientationCacheBase<12>::OrientationCacheBase
              ((OrientationCacheBase<12> *)local_378);
    param_2 = param_2 & 0xffffffff;
    *(OrientationCacheBase **)(phVar4 + 0x30) = local_378;
  }
  lVar9 = *param_3;
  *param_3 = *param_4;
  *param_4 = lVar9;
  hkcdPlanarGeometryPlanesCollection::getPlane(phVar4,param_2,local_360);
  local_250 = local_240;
  local_248 = 0;
  local_244 = 0x80000080;
  if (0 < param_7) {
    lVar9 = *param_3;
    *param_3 = *param_4;
    *param_4 = lVar9;
    if (param_5 != 0) {
      local_380 = param_6;
      do {
        uVar1 = *local_380;
        uVar10 = uVar1 & 0x1fffffff;
        if ((uVar12 & 0xefffffff) == (uVar1 & 0xfffffff)) {
          if (uVar12 != uVar10) break;
          lVar14 = *param_3;
          *param_3 = lVar9;
          *param_4 = lVar14;
        }
        else {
          if ((int)(local_244 & 0x3fffffff) < param_5) {
            iVar7 = (local_244 & 0x3fffffff) * 2;
            if (iVar7 <= param_5) {
              iVar7 = param_5;
            }
            hkArrayUtil::_reserve
                      ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_250,iVar7,4);
          }
          lVar9 = ((long)param_5 + -1) * 4;
          local_248 = param_5;
          hkcdPlanarGeometryPlanesCollection::getPlane
                    (phVar4,*(undefined4 *)(*param_3 + ((long)param_5 + -1) * 4),&local_320);
          hkcdPlanarGeometryPlanesCollection::getPlane(phVar4,uVar10,local_2e0);
          lVar14 = *param_3;
          uStack_368 = ((ulong)uVar1 & 0x1fffffff) << 0x20;
          puVar8 = (undefined4 *)(lVar9 + lVar14);
          local_370 = CONCAT44(*puVar8,uVar12);
          if (0 < param_5) {
            lVar15 = 0;
            while( true ) {
              uVar1 = *(uint *)(lVar14 + lVar15);
              pPVar13 = (Plane *)((long)(int)(uVar1 & 0xefffffff) * 0x40 + *(long *)(phVar4 + 0x20))
              ;
              if ((uVar1 & 0x10000000) == 0) {
                local_2a0 = *(undefined8 *)pPVar13;
                local_298 = *(undefined8 *)(pPVar13 + 8);
                local_290 = *(undefined8 *)(pPVar13 + 0x10);
                local_288 = *(undefined8 *)(pPVar13 + 0x18);
                local_280 = *(undefined8 *)(pPVar13 + 0x20);
                local_278 = *(undefined8 *)(pPVar13 + 0x28);
                local_270 = *(undefined8 *)(pPVar13 + 0x30);
                local_268 = *(undefined8 *)(pPVar13 + 0x38);
              }
              else {
                hkcdPlanarGeometryPrimitives::Plane::setOpposite((Plane *)&local_2a0,pPVar13);
              }
              puVar5 = local_250;
              uStack_368 = uStack_368 & 0xffffffff00000000 | (ulong)uVar1 & 0xffff |
                           (ulong)(ushort)(uVar1 >> 0x10) << 0x10;
              uVar6 = hkcdPlanarGeometryPredicates::orientation<12>
                                (local_360,(Plane *)&local_320,(Plane *)&local_2a0,local_2e0,
                                 (hkIntVector *)&local_370,local_378);
              puVar8 = (undefined4 *)(puVar5 + lVar15);
              lVar15 = lVar15 + 4;
              *puVar8 = uVar6;
              local_370 = CONCAT44((undefined4)uStack_368,(int)local_370);
              local_320 = local_2a0;
              local_318 = local_298;
              local_310 = local_290;
              local_308 = local_288;
              local_300 = local_280;
              local_2f8 = local_278;
              local_2f0 = local_270;
              local_2e8 = local_268;
              if (lVar15 == (ulong)(param_5 - 1) * 4 + 4) break;
              lVar14 = *param_3;
            }
            lVar14 = *param_3;
            puVar8 = (undefined4 *)(lVar9 + lVar14);
          }
          local_388 = param_5 - 1;
          iVar7 = param_5 + -2;
          if (0 < param_5) {
            param_5 = 0;
            lVar9 = 0;
            uVar6 = *puVar8;
            iVar7 = *(int *)(local_250 + (long)iVar7 * 4);
            iVar11 = *(int *)(local_250 + (long)(int)local_388 * 4);
            do {
              uVar2 = *(undefined4 *)(lVar14 + lVar9);
              iVar3 = *(int *)(local_250 + lVar9);
              if (iVar11 == 2) {
LAB_0112edaf:
                lVar14 = (long)param_5;
                param_5 = param_5 + 1;
                *(undefined4 *)(*param_4 + lVar14 * 4) = uVar6;
              }
              else if (iVar11 == 1) {
                if (iVar3 == 2) {
                  *(uint *)(*param_4 + (long)param_5 * 4) = uVar10;
                  iVar7 = param_5 + 1;
                  param_5 = param_5 + 2;
                  *(undefined4 *)(*param_4 + (long)iVar7 * 4) = uVar6;
                }
              }
              else if (iVar3 == 2) {
                if (iVar7 == 2) goto LAB_0112edaf;
                iVar7 = param_5 + 1;
                *(uint *)(*param_4 + (long)param_5 * 4) = uVar10;
                param_5 = param_5 + 2;
                *(undefined4 *)(*param_4 + (long)iVar7 * 4) = uVar6;
              }
              lVar9 = lVar9 + 4;
              if (lVar9 == (ulong)local_388 * 4 + 4) goto LAB_0112ea6c;
              lVar14 = *param_3;
              uVar6 = uVar2;
              iVar7 = iVar11;
              iVar11 = iVar3;
            } while( true );
          }
          param_5 = 0;
        }
LAB_0112ea6c:
        if (local_380 == param_6 + (param_7 - 1)) goto LAB_0112ea38;
        lVar9 = *param_3;
        local_380 = local_380 + 1;
        *param_3 = *param_4;
        *param_4 = lVar9;
      } while (param_5 != 0);
    }
    param_5 = 0;
  }
LAB_0112ea38:
  hkArray<hkcdPlanarGeometryPredicates::Orientation,hkContainerHeapAllocator>::clearAndDeallocate
            ((hkArray<hkcdPlanarGeometryPredicates::Orientation,hkContainerHeapAllocator> *)
             &local_250);
  return param_5;
}

