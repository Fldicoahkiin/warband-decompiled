// hkcdPlanarGeometryPredicates::estimateTriangleWinding(hkcdPlanarGeometryPrimitives::Plane const (&) [3], hkcdPlanarGeometryPrimitives::Plane const (&) [3], hkcdPlanarGeometryPrimitives::Plane const (&) [3], hkcdPlanarGeometryPrimitives::Plane const&, int, int, int)  Linux 0x1143d60

/* hkcdPlanarGeometryPredicates::estimateTriangleWinding(hkcdPlanarGeometryPrimitives::Plane const
   (&) [3], hkcdPlanarGeometryPrimitives::Plane const (&) [3], hkcdPlanarGeometryPrimitives::Plane
   const (&) [3], hkcdPlanarGeometryPrimitives::Plane const&, int, int, int) */

int hkcdPlanarGeometryPredicates::estimateTriangleWinding
              (Plane *param_1,Plane *param_2,Plane *param_3,Plane *param_4,int param_5,int param_6,
              int param_7)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  int iVar4;
  long lVar5;
  uint uVar6;
  long lVar7;
  long lVar8;
  int iVar9;
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  uint local_4c0;
  int local_4b0 [4];
  int local_4a0 [4];
  int local_490 [4];
  int local_480 [4];
  int local_470 [4];
  undefined8 local_460;
  undefined8 uStack_458;
  undefined8 local_450;
  undefined8 uStack_448;
  double local_440;
  double dStack_438;
  double local_430;
  double dStack_428;
  double local_420;
  double dStack_418;
  double local_410;
  double dStack_408;
  double local_400;
  double dStack_3f8;
  double local_3f0;
  double dStack_3e8;
  double local_3e0;
  double dStack_3d8;
  double local_3d0;
  double dStack_3c8;
  double local_3c0;
  double dStack_3b8;
  double local_3b0;
  double dStack_3a8;
  double local_3a0;
  double dStack_398;
  double local_390;
  double dStack_388;
  double local_380;
  double dStack_378;
  undefined8 local_370;
  undefined8 uStack_368;
  hkSimdInt local_360 [32];
  hkSimdInt local_340 [32];
  hkSimdInt local_320 [32];
  hkSimdInt local_300 [32];
  hkSimdInt local_2e0 [32];
  hkSimdInt local_2c0 [32];
  hkSimdInt local_2a0 [32];
  hkSimdInt local_280 [32];
  hkSimdInt local_260 [32];
  hkSimdInt<512> local_240 [64];
  hkSimdInt<512> local_200 [64];
  hkSimdInt<512> local_1c0 [64];
  hkSimdInt<512> local_180 [64];
  uint local_140;
  uint uStack_13c;
  uint uStack_138;
  uint uStack_134;
  uint local_130;
  uint uStack_12c;
  uint uStack_128;
  uint uStack_124;
  uint local_120;
  uint uStack_11c;
  uint uStack_118;
  uint uStack_114;
  uint local_110;
  uint uStack_10c;
  uint uStack_108;
  uint uStack_104;
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined8 local_d0;
  undefined8 uStack_c8;
  long local_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  double dStack_a8;
  long local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  double dStack_68;
  
  lVar8 = (long)param_5;
  computeIntersectionDeterminants
            ((hkVector4d *)(param_1 + 0x20),(hkVector4d *)(param_1 + 0x60),
             (hkVector4d *)(param_1 + 0xa0),(Vector *)&local_100);
  computeIntersectionDeterminants
            ((hkVector4d *)(param_2 + 0x20),(hkVector4d *)(param_2 + 0x60),
             (hkVector4d *)(param_2 + 0xa0),(Vector *)&local_c0);
  computeIntersectionDeterminants
            ((hkVector4d *)(param_3 + 0x20),(hkVector4d *)(param_3 + 0x60),
             (hkVector4d *)(param_3 + 0xa0),(Vector *)&local_80);
  local_3c0 = dStack_68;
  local_3d0 = dStack_a8;
  uVar3 = local_b0;
  local_3e0 = uStack_e8;
  uVar2 = local_f0;
  uVar1 = uStack_f8;
  lVar7 = (long)param_6;
  uStack_f8 = (hkSimdInt *)local_c0;
  local_c0 = uVar1;
  local_f0 = (hkSimdInt *)local_80;
  uStack_e8 = 0.0;
  dStack_68 = 0.0;
  local_b0 = uStack_78;
  dStack_a8 = 0.0;
  local_80 = uVar2;
  uStack_78 = uVar3;
  local_440 = (double)(&local_100)[lVar8 * 8];
  local_430 = (double)(&uStack_f8)[lVar8 * 8];
  local_420 = (double)(&local_f0)[lVar8 * 8];
  local_410 = (double)(&local_100)[lVar7 * 8];
  local_400 = (double)(&uStack_f8)[lVar7 * 8];
  local_3f0 = (double)(&local_f0)[lVar7 * 8];
  auVar10._0_8_ =
       -(ulong)(ABS(local_3e0) < 1.1324882507324219e-06 || ABS(local_3c0) < 1.1324882507324219e-06);
  auVar11._8_8_ = -(ulong)(ABS(local_3d0) < 1.1324882507324219e-06);
  auVar11._0_8_ = -(ulong)(ABS(local_3d0) < 1.1324882507324219e-06);
  auVar10._8_8_ = auVar10._0_8_;
  iVar4 = movmskpd((int)(&local_100 + lVar7 * 8),auVar10 | auVar11);
  if (iVar4 == 0) {
    local_450 = 0x3eb3000000000000;
    uStack_448 = 0x3eb3000000000000;
    local_460 = 0x4033000000000000;
    uStack_458 = 0x4033000000000000;
    dStack_3d8 = local_3e0;
    dStack_3c8 = local_3d0;
    dStack_3b8 = local_3c0;
    dStack_438 = local_440;
    dStack_428 = local_430;
    dStack_418 = local_420;
    dStack_408 = local_410;
    dStack_3f8 = local_400;
    dStack_3e8 = local_3f0;
    iVar4 = FUN_011402e0(&local_440,&local_3e0,&local_430,&local_3d0,&local_460,&local_450,local_4b0
                        );
    if ((((iVar4 != 0) &&
         (iVar4 = FUN_011402e0(&local_410,&local_3e0,&local_400,&local_3d0,&local_460,&local_450,
                               local_4a0), iVar4 != 0)) &&
        (iVar4 = FUN_011402e0(&local_430,&local_3d0,&local_420,&local_3c0,&local_460,&local_450,
                              local_490), iVar4 != 0)) &&
       (iVar4 = FUN_011402e0(&local_400,&local_3d0,&local_3f0,&local_3c0,&local_460,&local_450,
                             local_480), iVar4 != 0)) {
      uVar6 = local_4a0[0] * local_490[0] * 2 & 4U | local_4b0[0] * local_480[0] >> 1 & 1U |
              (local_4a0[0] * local_490[0] & 1U ^ 1) << 3 |
              (local_4b0[0] * local_480[0] & 1U ^ 1) * 2;
      local_4c0 = 0x5252ae03 >> (char)uVar6 * '\x02' & 3;
      hkcdPlanarGeometryPrimitives::Plane::getExactNormal(param_4,(hkInt64Vector4 *)&local_100);
      if (param_7 == 2) {
        lVar5 = (long)local_f0;
      }
      else if (param_7 == 3) {
        lVar5 = (long)uStack_e8;
      }
      else {
        lVar5 = (long)local_100;
        if (param_7 == 1) {
          lVar5 = (long)uStack_f8;
        }
      }
      iVar4 = (int)(lVar5 >> 0x3f);
      iVar9 = -iVar4;
      if (local_4c0 != 3) {
        iVar4 = local_4c0 - 1;
        if (lVar5 < 0) {
          iVar4 = -(local_4c0 - 1);
        }
        return iVar4;
      }
      if (uVar6 == 5) {
        iVar9 = iVar4 + 1;
      }
      local_3b0 = ABS(local_440 * local_3d0 - local_3e0 * local_430);
      dStack_3a8 = ABS(dStack_438 * dStack_3c8 - dStack_3d8 * dStack_428);
      local_3a0 = ABS(local_410 * local_3d0 - local_3e0 * local_400);
      dStack_398 = ABS(dStack_408 * dStack_3c8 - dStack_3d8 * dStack_3f8);
      local_380 = ABS(local_400 * local_3c0 - local_3d0 * local_3f0);
      dStack_378 = ABS(dStack_3f8 * dStack_3b8 - dStack_3c8 * dStack_3e8);
      local_390 = ABS(local_430 * local_3c0 - local_420 * local_3d0);
      dStack_388 = ABS(dStack_428 * dStack_3b8 - dStack_418 * dStack_3c8);
      local_370 = 0x407c900000000000;
      uStack_368 = 0x407c900000000000;
      iVar4 = FUN_011402e0(&local_3b0,&local_3a0,&local_390,&local_380,&local_370,&local_370,
                           local_470);
      if (iVar4 == 0) {
        local_100 = (hkSimdInt *)0x0;
        uStack_f8 = (hkSimdInt *)0x0;
        local_f0 = (hkSimdInt *)0x0;
        (&local_100)[lVar8] = local_360;
        (&local_100)[lVar7] = local_340;
        computeIntersectionDeterminants(param_1,local_100,uStack_f8,local_f0,local_320);
        (&local_100)[lVar8] = local_300;
        (&local_100)[lVar7] = local_2e0;
        computeIntersectionDeterminants(param_2,local_100,uStack_f8,local_f0,local_2c0);
        (&local_100)[lVar8] = local_2a0;
        (&local_100)[lVar7] = local_280;
        computeIntersectionDeterminants(param_3,local_100,uStack_f8,local_f0,local_260);
        hkSimdInt<512>::setMul(local_240,local_2c0,local_360);
        hkSimdInt<512>::setMul((hkSimdInt<512> *)&local_140,local_320,local_300);
        local_100 = (hkSimdInt *)CONCAT44(~uStack_13c,~local_140);
        uStack_f8 = (hkSimdInt *)CONCAT44(~uStack_134,~uStack_138);
        local_f0 = (hkSimdInt *)CONCAT44(~uStack_12c,~local_130);
        uStack_e8 = (double)CONCAT44(~uStack_124,~uStack_128);
        local_e0 = CONCAT44(~uStack_11c,~local_120);
        uStack_d8 = CONCAT44(~uStack_114,~uStack_118);
        local_d0 = CONCAT44(~uStack_10c,~local_110);
        uStack_c8 = CONCAT44(~uStack_104,~uStack_108);
        hkSimdInt<512>::increment((hkSimdInt<512> *)&local_100);
        hkSimdInt<512>::setAdd(local_240,(hkSimdInt *)local_240,(hkSimdInt *)&local_100);
        hkSimdInt<512>::setAbs(local_240,(hkSimdInt *)local_240);
        hkSimdInt<512>::setMul(local_200,local_2c0,local_340);
        hkSimdInt<512>::setMul((hkSimdInt<512> *)&local_140,local_320,local_2e0);
        local_100 = (hkSimdInt *)~CONCAT44(uStack_13c,local_140);
        uStack_f8 = (hkSimdInt *)~CONCAT44(uStack_134,uStack_138);
        local_f0 = (hkSimdInt *)~CONCAT44(uStack_12c,local_130);
        uStack_e8 = (double)~CONCAT44(uStack_124,uStack_128);
        local_e0 = ~CONCAT44(uStack_11c,local_120);
        uStack_d8 = ~CONCAT44(uStack_114,uStack_118);
        local_d0 = ~CONCAT44(uStack_10c,local_110);
        uStack_c8 = ~CONCAT44(uStack_104,uStack_108);
        hkSimdInt<512>::increment((hkSimdInt<512> *)&local_100);
        hkSimdInt<512>::setAdd(local_200,(hkSimdInt *)local_200,(hkSimdInt *)&local_100);
        hkSimdInt<512>::setAbs(local_200,(hkSimdInt *)local_200);
        hkSimdInt<512>::setMul(local_1c0,local_260,local_300);
        hkSimdInt<512>::setMul((hkSimdInt<512> *)&local_140,local_2c0,local_2a0);
        local_100 = (hkSimdInt *)~CONCAT44(uStack_13c,local_140);
        uStack_f8 = (hkSimdInt *)~CONCAT44(uStack_134,uStack_138);
        local_f0 = (hkSimdInt *)~CONCAT44(uStack_12c,local_130);
        uStack_e8 = (double)~CONCAT44(uStack_124,uStack_128);
        local_e0 = ~CONCAT44(uStack_11c,local_120);
        uStack_d8 = ~CONCAT44(uStack_114,uStack_118);
        local_d0 = ~CONCAT44(uStack_10c,local_110);
        uStack_c8 = ~CONCAT44(uStack_104,uStack_108);
        hkSimdInt<512>::increment((hkSimdInt<512> *)&local_100);
        hkSimdInt<512>::setAdd(local_1c0,(hkSimdInt *)local_1c0,(hkSimdInt *)&local_100);
        hkSimdInt<512>::setAbs(local_1c0,(hkSimdInt *)local_1c0);
        hkSimdInt<512>::setMul(local_180,local_260,local_2e0);
        hkSimdInt<512>::setMul((hkSimdInt<512> *)&local_140,local_2c0,local_280);
        local_100 = (hkSimdInt *)~CONCAT44(uStack_13c,local_140);
        uStack_f8 = (hkSimdInt *)~CONCAT44(uStack_134,uStack_138);
        local_f0 = (hkSimdInt *)~CONCAT44(uStack_12c,local_130);
        uStack_e8 = (double)~CONCAT44(uStack_124,uStack_128);
        local_e0 = ~CONCAT44(uStack_11c,local_120);
        uStack_d8 = ~CONCAT44(uStack_114,uStack_118);
        local_d0 = ~CONCAT44(uStack_10c,local_110);
        uStack_c8 = ~CONCAT44(uStack_104,uStack_108);
        hkSimdInt<512>::increment((hkSimdInt<512> *)&local_100);
        hkSimdInt<512>::setAdd(local_180,(hkSimdInt *)local_180,(hkSimdInt *)&local_100);
        hkSimdInt<512>::setAbs(local_180,(hkSimdInt *)local_180);
        local_470[0] = hkSimdInt<512>::compareFractions
                                 ((hkSimdInt *)local_240,(hkSimdInt *)local_200,
                                  (hkSimdInt *)local_1c0,(hkSimdInt *)local_180);
      }
      if (iVar9 != 0) {
        local_470[0] = -local_470[0];
      }
      return local_470[0];
    }
  }
  return 3;
}

