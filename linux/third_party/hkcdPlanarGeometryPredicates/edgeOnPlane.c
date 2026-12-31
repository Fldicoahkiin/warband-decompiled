// hkcdPlanarGeometryPredicates::edgeOnPlane(hkcdPlanarGeometryPrimitives::Plane const&, hkcdPlanarGeometryPrimitives::Plane const&, hkcdPlanarGeometryPrimitives::Plane const&)  Linux 0x1143930

/* hkcdPlanarGeometryPredicates::edgeOnPlane(hkcdPlanarGeometryPrimitives::Plane const&,
   hkcdPlanarGeometryPrimitives::Plane const&, hkcdPlanarGeometryPrimitives::Plane const&) */

undefined4 hkcdPlanarGeometryPredicates::edgeOnPlane(Plane *param_1,Plane *param_2,Plane *param_3)

{
  undefined1 auVar1 [16];
  undefined4 uVar2;
  int iVar3;
  undefined4 extraout_EDX;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar10;
  uint uVar11;
  undefined1 auVar8 [16];
  uint uVar12;
  undefined1 auVar9 [16];
  int local_160;
  int iStack_15c;
  int iStack_158;
  uint uStack_154;
  int local_150;
  int iStack_14c;
  int iStack_148;
  uint uStack_144;
  int local_140;
  int iStack_13c;
  int iStack_138;
  uint uStack_134;
  int local_130;
  int iStack_12c;
  int iStack_128;
  uint uStack_124;
  int local_120;
  int iStack_11c;
  int iStack_118;
  uint uStack_114;
  int local_110;
  int iStack_10c;
  int iStack_108;
  uint uStack_104;
  int local_100;
  int iStack_fc;
  int iStack_f8;
  uint uStack_f4;
  int local_f0;
  int iStack_ec;
  int iStack_e8;
  uint uStack_e4;
  double local_e0;
  double dStack_d8;
  double local_d0;
  double dStack_c8;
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
  undefined8 local_40;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  uVar2 = computeIntersectionDeterminants
                    ((hkVector4d *)(param_1 + 0x20),(hkVector4d *)(param_2 + 0x20),
                     (hkVector4d *)(param_3 + 0x20),(Vector *)&local_e0);
  auVar8._8_8_ = -(ulong)(1.1324882507324219e-06 <= ABS(dStack_c8));
  auVar8._0_8_ = -(ulong)(19.0 <= ABS(local_d0));
  auVar1._8_8_ = -(ulong)(19.0 <= ABS(dStack_d8));
  auVar1._0_8_ = -(ulong)(19.0 <= ABS(local_e0));
  iVar3 = movmskpd(uVar2,auVar1);
  iVar4 = movmskpd(extraout_EDX,auVar8);
  if (iVar4 == 0 && iVar3 == 0) {
    local_e0 = *(double *)param_1;
    dStack_d8 = *(double *)(param_1 + 8);
    local_d0 = *(double *)(param_1 + 0x10);
    dStack_c8 = *(double *)(param_1 + 0x18);
    local_c0 = *(undefined8 *)(param_1 + 0x20);
    local_b8 = *(undefined8 *)(param_1 + 0x28);
    local_b0 = *(undefined8 *)(param_1 + 0x30);
    local_a8 = *(undefined8 *)(param_1 + 0x38);
    local_a0 = *(undefined8 *)param_2;
    local_98 = *(undefined8 *)(param_2 + 8);
    local_90 = *(undefined8 *)(param_2 + 0x10);
    local_88 = *(undefined8 *)(param_2 + 0x18);
    local_80 = *(undefined8 *)(param_2 + 0x20);
    local_78 = *(undefined8 *)(param_2 + 0x28);
    local_70 = *(undefined8 *)(param_2 + 0x30);
    local_68 = *(undefined8 *)(param_2 + 0x38);
    local_60 = *(undefined8 *)param_3;
    local_58 = *(undefined8 *)(param_3 + 8);
    local_50 = *(undefined8 *)(param_3 + 0x10);
    local_48 = *(undefined8 *)(param_3 + 0x18);
    local_40 = *(undefined8 *)(param_3 + 0x20);
    local_38 = *(undefined8 *)(param_3 + 0x28);
    local_30 = *(undefined8 *)(param_3 + 0x30);
    local_28 = *(undefined8 *)(param_3 + 0x38);
    uVar2 = computeIntersectionDeterminants
                      ((Plane *)&local_e0,(hkSimdInt *)&local_160,(hkSimdInt *)&local_140,
                       (hkSimdInt *)&local_120,(hkSimdInt *)&local_100);
    uVar7 = -(uint)((((local_160 == 0 && local_140 == 0) && local_120 == 0) && local_100 == 0) &&
                   (((local_150 == 0 && local_130 == 0) && local_110 == 0) && local_f0 == 0));
    uVar10 = -(uint)((((iStack_15c == 0 && iStack_13c == 0) && iStack_11c == 0) && iStack_fc == 0)
                    && (((iStack_14c == 0 && iStack_12c == 0) && iStack_10c == 0) && iStack_ec == 0)
                    );
    uVar11 = -(uint)((((iStack_158 == 0 && iStack_138 == 0) && iStack_118 == 0) && iStack_f8 == 0)
                    && (((iStack_148 == 0 && iStack_128 == 0) && iStack_108 == 0) && iStack_e8 == 0)
                    );
    uVar12 = -(uint)(SUB164((undefined1  [16])0x0,0xc) ==
                    (uStack_154 | uStack_134 | uStack_114 | uStack_f4 |
                    uStack_144 | uStack_124 | uStack_104 | uStack_e4));
    uVar5 = uVar11 & uVar7;
    uVar6 = uVar12 & uVar10;
    uVar7 = uVar7 & uVar11;
    uVar10 = uVar10 & uVar12;
    auVar9._0_4_ = uVar6 & uVar5;
    auVar9._4_4_ = uVar5 & uVar6;
    auVar9._8_4_ = uVar10 & uVar7;
    auVar9._12_4_ = uVar7 & uVar10;
    uVar2 = movmskps(uVar2,auVar9);
    return uVar2;
  }
  return 0;
}

