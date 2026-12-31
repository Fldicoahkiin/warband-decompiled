// hkcdPlanarGeometry::classify(hkHandle<unsigned int, 0u, hkcdPlanarGeometryPolygonCollection::PolygonIdDiscriminant>, hkHandle<unsigned int, 268435455u, hkcdPlanarGeometryPrimitives::PlaneIdDiscriminant>) const  Linux 0x112cd10

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* hkcdPlanarGeometry::classify(hkHandle<unsigned int, 0u,
   hkcdPlanarGeometryPolygonCollection::PolygonIdDiscriminant>, hkHandle<unsigned int, 268435455u,
   hkcdPlanarGeometryPrimitives::PlaneIdDiscriminant>) const */

int __thiscall hkcdPlanarGeometry::classify(hkcdPlanarGeometry *this,int param_2,uint param_3)

{
  long lVar1;
  uint uVar2;
  hkcdPlanarGeometryPlanesCollection *phVar3;
  undefined1 auVar4 [16];
  uint uVar5;
  int iVar6;
  uint *puVar7;
  double *pdVar8;
  undefined8 uVar9;
  long lVar10;
  int iVar11;
  Plane *pPVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  undefined8 *in_FS_OFFSET;
  undefined1 auVar16 [16];
  double dVar17;
  undefined1 auVar18 [16];
  OrientationCacheBase *local_158;
  undefined1 local_150 [16];
  Plane local_140 [32];
  double local_120;
  double dStack_118;
  double local_110;
  double dStack_108;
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
  
  phVar3 = *(hkcdPlanarGeometryPlanesCollection **)(this + 0x18);
  local_158 = *(OrientationCacheBase **)(phVar3 + 0x30);
  if (local_158 == (OrientationCacheBase *)0x0) {
    local_158 = (OrientationCacheBase *)
                (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                          (*(long **)(*(long *)*in_FS_OFFSET + 0x58),0x30);
    hkcdPlanarGeometryPredicates::OrientationCacheBase<12>::OrientationCacheBase
              ((OrientationCacheBase<12> *)local_158);
    *(OrientationCacheBase **)(phVar3 + 0x30) = local_158;
  }
  lVar1 = *(long *)(*(long *)(this + 0x20) + 0x10) + (long)param_2 * 4;
  uVar5 = *(uint *)(lVar1 + 8);
  if ((uVar5 & 0xfffffff) != (param_3 & 0xefffffff)) {
    puVar7 = (uint *)(*(long *)(*(long *)(this + 0x20) + 0x10) + (long)(param_2 + 2) * 4);
    if ((*puVar7 & 0x20000000) == 0) {
      iVar15 = 0;
      do {
        puVar7 = puVar7 + 2;
        iVar15 = iVar15 + 2;
      } while ((*puVar7 & 0x20000000) == 0);
      iVar15 = iVar15 >> 1;
      lVar10 = (long)(iVar15 * 2 + -2) * 4 + 4;
    }
    else {
      lVar10 = -4;
      iVar15 = 0;
    }
    uVar2 = *(uint *)(lVar1 + 8 + lVar10);
    hkcdPlanarGeometryPlanesCollection::getPlane(phVar3,param_3,local_140);
    hkcdPlanarGeometryPlanesCollection::getPlane(phVar3,uVar5 & 0x1fffffff,local_100);
    hkcdPlanarGeometryPlanesCollection::getPlane(phVar3,uVar2 & 0x1fffffff,&local_c0);
    auVar4 = _DAT_01448740;
    local_150._8_8_ = (ulong)param_3 << 0x20;
    local_150._0_8_ = CONCAT44(uVar2,uVar5) & 0x1fffffff1fffffff;
    if (iVar15 != 0) {
      iVar11 = 0;
      iVar13 = 0;
      iVar14 = 0;
      do {
        uVar5 = *(uint *)(lVar1 + 0xc + (long)(iVar11 * 2) * 4);
        uVar2 = *(uint *)(lVar1 + 0x10 + (long)(iVar11 * 2) * 4);
        lVar10 = *(long *)(*(long *)(this + 0x28) + 0x10);
        pPVar12 = (Plane *)((ulong)(uVar5 & 0xfffffff) * 0x40 + *(long *)(phVar3 + 0x20));
        if ((uVar5 & 0x10000000) == 0) {
          local_80 = *(undefined8 *)pPVar12;
          local_78 = *(undefined8 *)(pPVar12 + 8);
          local_70 = *(undefined8 *)(pPVar12 + 0x10);
          local_68 = *(undefined8 *)(pPVar12 + 0x18);
          local_60 = *(undefined8 *)(pPVar12 + 0x20);
          local_58 = *(undefined8 *)(pPVar12 + 0x28);
          local_50 = *(undefined8 *)(pPVar12 + 0x30);
          uVar9 = *(undefined8 *)(pPVar12 + 0x38);
          local_48 = uVar9;
        }
        else {
          uVar9 = hkcdPlanarGeometryPrimitives::Plane::setOpposite((Plane *)&local_80,pPVar12);
        }
        local_150._8_8_ =
             local_150._8_8_ & 0xffffffff00000000 | (ulong)(uVar5 & 0x1fffffff) & 0xffff |
             (ulong)((uVar5 & 0x1fffffff) >> 0x10) << 0x10;
        auVar16 = local_150 & auVar4;
        iVar6 = auVar16._12_4_;
        auVar18._0_4_ = -(uint)(iVar6 == auVar16._0_4_);
        auVar18._4_4_ = -(uint)(iVar6 == auVar16._4_4_);
        auVar18._8_4_ = -(uint)(iVar6 == auVar16._8_4_);
        auVar18._12_4_ = 0xffffffff;
        uVar5 = movmskps((int)uVar9,auVar18);
        if ((uVar5 & 7) == 0) {
          pdVar8 = (double *)((ulong)(uVar2 & 0x1fffffff) * 0x20 + lVar10);
          dVar17 = pdVar8[1] * dStack_118 + dStack_108 * (double)0x3ff0000000000000 +
                   *pdVar8 * local_120 + pdVar8[2] * local_110;
          if (4.0 <= ABS(dVar17)) {
            if (0.0 <= dVar17) goto LAB_0112cf52;
LAB_0112d0e0:
            iVar14 = iVar14 + 1;
            iVar6 = iVar13;
          }
          else {
            iVar6 = hkcdPlanarGeometryPredicates::orientation<12>
                              (local_100,(Plane *)&local_c0,(Plane *)&local_80,local_140,
                               (hkIntVector *)local_150,local_158);
            if (iVar6 != 1) {
              if (iVar6 == 2) goto LAB_0112d0e0;
              goto LAB_0112cf5f;
            }
LAB_0112cf52:
            iVar13 = iVar13 + 1;
            iVar6 = iVar14;
          }
          if (iVar6 != 0) {
            return 3;
          }
        }
LAB_0112cf5f:
        iVar11 = iVar11 + 1;
        local_150._4_4_ = local_150._8_4_;
        local_c0 = local_80;
        local_b8 = local_78;
        local_b0 = local_70;
        local_a8 = local_68;
        local_a0 = local_60;
        local_98 = local_58;
        local_90 = local_50;
        local_88 = local_48;
      } while (iVar11 != iVar15);
      if (iVar13 != 0) {
        return (-(uint)(iVar14 == 0) & 0xfffffffe) + 3;
      }
      if (iVar14 != 0) {
                    /* WARNING: Read-only address (ram,0x01448740) is written */
        return 2;
      }
    }
  }
  return 0;
}

