// hkcdPlanarGeometryPredicates::Orientation hkcdPlanarGeometryPredicates::orientation<12>(hkcdPlanarGeometryPrimitives::Plane const&, hkcdPlanarGeometryPrimitives::Plane const&, hkcdPlanarGeometryPrimitives::Plane const&, hkcdPlanarGeometryPrimitives::Plane const&, hkIntVector const&, hkcdPlanarGeometryPredicates::OrientationCacheBase<12>*)  Linux 0x11366a0

/* hkcdPlanarGeometryPredicates::Orientation
   hkcdPlanarGeometryPredicates::orientation<12>(hkcdPlanarGeometryPrimitives::Plane const&,
   hkcdPlanarGeometryPrimitives::Plane const&, hkcdPlanarGeometryPrimitives::Plane const&,
   hkcdPlanarGeometryPrimitives::Plane const&, hkIntVector const&,
   hkcdPlanarGeometryPredicates::OrientationCacheBase<12>*) */

uint hkcdPlanarGeometryPredicates::orientation<12>
               (Plane *param_1,Plane *param_2,Plane *param_3,Plane *param_4,hkIntVector *param_5,
               OrientationCacheBase *param_6)

{
  uint *puVar1;
  long lVar2;
  ushort uVar3;
  int iVar4;
  uint uVar5;
  undefined4 extraout_EDX;
  long lVar6;
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  uint local_d8;
  uint uStack_d4;
  uint uStack_d0;
  uint uStack_cc;
  uint local_c8;
  uint uStack_c4;
  uint uStack_c0;
  uint uStack_bc;
  hkVector4dComparison local_b8 [32];
  hkVector4dComparison local_98 [32];
  hkVector4dComparison local_78 [32];
  hkVector4dComparison local_58 [40];
  
  iVar4 = computeApproxDet3(param_1,param_2,param_3,local_b8,local_98);
  if (iVar4 == 0) {
    computeExactDet3(param_1,param_2,param_3,local_b8,local_98);
  }
  iVar4 = computeApproxDet4(param_1,param_2,param_3,param_4,local_78,local_58);
  if (iVar4 == 0) {
    if (param_6 != (OrientationCacheBase *)0x0) {
      uStack_cc = *(uint *)(param_5 + 0xc);
      local_d8 = *(uint *)param_5 & 0xfffffff;
      uStack_d4 = *(uint *)(param_5 + 4) & 0xfffffff;
      uStack_d0 = *(uint *)(param_5 + 8) & 0xfffffff;
      hkIntVector::setSortS32<3,(hkMathSortDir)0>((hkIntVector *)&local_d8,(hkIntVector *)&local_d8)
      ;
      hkIntVector::setMul((hkIntVector *)&local_c8,(hkIntVector *)&local_d8,
                          (hkIntVector *)(param_6 + 0x10));
      lVar6 = (ulong)((uStack_c0 ^ local_c8 ^ uStack_bc ^ uStack_c4) & 0xfff) * 0x10;
      puVar1 = (uint *)(*(long *)param_6 + lVar6);
      local_c8 = *puVar1 >> 3;
      uStack_c4 = puVar1[1] >> 3;
      uStack_c0 = puVar1[2] >> 3;
      uStack_bc = puVar1[3] >> 3;
      auVar7._0_4_ = -(uint)(local_c8 == local_d8);
      auVar7._4_4_ = -(uint)(uStack_c4 == uStack_d4);
      auVar7._8_4_ = -(uint)(uStack_c0 == uStack_d0);
      auVar7._12_4_ = -(uint)(uStack_bc == uStack_cc);
      iVar4 = movmskps(extraout_EDX,auVar7);
      if (iVar4 == 0xf) {
        return *(uint *)(*(long *)param_6 + 0xc + lVar6) & 7;
      }
      computeExactDet4(param_1,param_2,param_3,param_4,local_78,local_58);
      iVar4 = mulSigns(local_b8,local_98,local_78,local_58);
      if (iVar4 < 0) {
        uVar3 = 2;
        uVar5 = 2;
      }
      else {
        uVar5 = (uint)(iVar4 != 0);
        uVar3 = (ushort)(iVar4 != 0);
      }
      auVar8._0_8_ = CONCAT44(uStack_d4 << 3,local_d8 << 3);
      auVar8._8_4_ = uStack_d0 << 3;
      auVar8._12_4_ = uStack_cc << 3;
      lVar2 = *(long *)param_6;
      *(undefined8 *)(lVar2 + lVar6) = auVar8._0_8_;
      ((undefined8 *)(lVar2 + lVar6))[1] =
           auVar8._8_8_ & 0xffffffff | (ulong)(ushort)((ushort)auVar8._12_4_ | uVar3) << 0x20 |
           (ulong)(ushort)((uint)auVar8._12_4_ >> 0x10) << 0x30;
      return uVar5;
    }
    computeExactDet4(param_1,param_2,param_3,param_4,local_78,local_58);
  }
  iVar4 = mulSigns(local_b8,local_98,local_78,local_58);
  uVar5 = 2;
  if (-1 < iVar4) {
    uVar5 = (uint)(iVar4 != 0);
  }
  return uVar5;
}

