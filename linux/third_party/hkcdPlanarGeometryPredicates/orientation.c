// hkcdPlanarGeometryPredicates::orientation(hkcdPlanarGeometryPrimitives::Plane const&, hkcdPlanarGeometryPrimitives::Plane const&, hkcdPlanarGeometryPrimitives::Plane const&, hkcdPlanarGeometryPrimitives::Plane const&)  Linux 0x1143b70

/* hkcdPlanarGeometryPredicates::orientation(hkcdPlanarGeometryPrimitives::Plane const&,
   hkcdPlanarGeometryPrimitives::Plane const&, hkcdPlanarGeometryPrimitives::Plane const&,
   hkcdPlanarGeometryPrimitives::Plane const&) */

byte hkcdPlanarGeometryPredicates::orientation
               (Plane *param_1,Plane *param_2,Plane *param_3,Plane *param_4)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  byte bVar5;
  int iVar6;
  undefined4 extraout_EDX;
  undefined4 uVar7;
  int iVar8;
  undefined4 extraout_EDX_00;
  double dVar9;
  double dVar10;
  undefined1 auVar11 [16];
  double dVar12;
  double dVar14;
  undefined1 auVar13 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  ulong local_a8;
  ulong uStack_a0;
  ulong local_98;
  ulong uStack_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  hkVector4dComparison local_68 [16];
  undefined1 local_58 [16];
  hkVector4dComparison local_48 [16];
  undefined1 local_38 [16];
  
  dVar12 = (*(double *)(param_3 + 0x30) * *(double *)(param_2 + 0x28) -
           *(double *)(param_2 + 0x30) * *(double *)(param_3 + 0x28)) * *(double *)(param_1 + 0x20);
  dVar14 = (*(double *)(param_3 + 0x20) * *(double *)(param_2 + 0x30) -
           *(double *)(param_2 + 0x20) * *(double *)(param_3 + 0x30)) * *(double *)(param_1 + 0x28);
  dVar9 = (*(double *)(param_3 + 0x28) * *(double *)(param_2 + 0x20) -
          *(double *)(param_2 + 0x28) * *(double *)(param_3 + 0x20)) * *(double *)(param_1 + 0x30);
  local_88 = 0;
  uStack_80 = 0;
  local_78 = 0;
  uStack_70 = 0;
  dVar10 = dVar9 + dVar12 + dVar14;
  local_a8 = -(ulong)(dVar10 < 0.0);
  uStack_a0 = -(ulong)(dVar9 + dVar12 + dVar14 < 0.0);
  local_98 = local_a8;
  uStack_90 = uStack_a0;
  if (ABS(dVar10) < 1.1324882507324219e-06) {
    computeExactDet3(param_1,param_2,param_3,(hkVector4dComparison *)&local_a8,
                     (hkVector4dComparison *)&local_88);
  }
  iVar6 = computeApproxDet4(param_1,param_2,param_3,param_4,local_68,local_48);
  uVar7 = extraout_EDX;
  if (iVar6 == 0) {
    iVar6 = computeExactDet4(param_1,param_2,param_3,param_4,local_68,local_48);
    uVar7 = extraout_EDX_00;
  }
  auVar1._8_8_ = uStack_a0;
  auVar1._0_8_ = local_a8;
  auVar2._8_8_ = uStack_90;
  auVar2._0_8_ = local_98;
  auVar3._8_8_ = uStack_80;
  auVar3._0_8_ = local_88;
  auVar4._8_8_ = uStack_70;
  auVar4._0_8_ = local_78;
  auVar16._0_8_ = ~SUB168(auVar1 | auVar3,0) & local_68._0_8_;
  auVar16._8_8_ = ~SUB168(auVar1 | auVar3,8) & local_68._8_8_;
  auVar15._0_8_ = ~SUB168(auVar2 | auVar4,0) & local_58._0_8_;
  auVar15._8_8_ = ~SUB168(auVar2 | auVar4,8) & local_58._8_8_;
  auVar13._0_8_ = ~SUB168((undefined1  [16])local_68 | (undefined1  [16])local_48,0) & local_a8;
  auVar13._8_8_ = ~SUB168((undefined1  [16])local_68 | (undefined1  [16])local_48,8) & uStack_a0;
  iVar6 = movmskpd(iVar6,auVar13 | auVar16);
  auVar11._0_8_ = ~SUB168(local_58 | local_38,0) & local_98;
  auVar11._8_8_ = ~SUB168(local_58 | local_38,8) & uStack_90;
  iVar8 = movmskpd(uVar7,auVar11 | auVar15);
  if (iVar8 == 0 && iVar6 == 0) {
    iVar6 = movmskpd(iVar6,(undefined1  [16])local_48 | auVar3);
    iVar8 = movmskpd(0,local_38 | auVar4);
    bVar5 = (iVar8 == 0 && iVar6 == 0) | 0x10;
  }
  else {
    bVar5 = 0x12;
  }
  return bVar5;
}

