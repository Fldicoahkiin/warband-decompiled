// hkcdPlanarGeometryPredicates::computeExactDet3(hkcdPlanarGeometryPrimitives::Plane const&, hkcdPlanarGeometryPrimitives::Plane const&, hkcdPlanarGeometryPrimitives::Plane const&, hkVector4dComparison&, hkVector4dComparison&)  Linux 0x11361e0

/* hkcdPlanarGeometryPredicates::computeExactDet3(hkcdPlanarGeometryPrimitives::Plane const&,
   hkcdPlanarGeometryPrimitives::Plane const&, hkcdPlanarGeometryPrimitives::Plane const&,
   hkVector4dComparison&, hkVector4dComparison&) */

void hkcdPlanarGeometryPredicates::computeExactDet3
               (Plane *param_1,Plane *param_2,Plane *param_3,hkVector4dComparison *param_4,
               hkVector4dComparison *param_5)

{
  long lVar1;
  undefined8 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  hkVector4dComparison *phVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar12;
  uint uVar13;
  undefined1 auVar10 [16];
  uint uVar14;
  undefined1 auVar11 [16];
  hkInt64Vector4 ahStack_e8 [32];
  hkInt64Vector4 local_c8 [32];
  hkInt64Vector4 local_a8 [32];
  int local_88;
  int iStack_84;
  int iStack_80;
  uint uStack_7c;
  int local_78;
  int iStack_74;
  int iStack_70;
  uint uStack_6c;
  hkInt128Vector4 local_68 [72];
  
  phVar6 = param_4;
  hkInt64Vector4Impl::Shr<(hkMathValueType)0>::shr((hkInt64Vector4 *)param_1,ahStack_e8,0xe);
  uVar3 = SUB84(phVar6,0);
  hkInt64Vector4Impl::Shr<(hkMathValueType)0>::shr((hkInt64Vector4 *)param_2,local_c8,0xe);
  hkInt64Vector4Impl::Shr<(hkMathValueType)0>::shr((hkInt64Vector4 *)param_3,local_a8,0xe);
  hkInt128Vector4::setCross(local_68,local_c8,local_a8);
  hkInt128Vector4::dot<3>(&local_88,local_68,ahStack_e8);
  auVar10._12_4_ = (int)uStack_7c >> 0x1f;
  auVar10._4_4_ = auVar10._12_4_;
  auVar10._0_4_ = auVar10._12_4_;
  auVar10._8_4_ = auVar10._12_4_;
  iVar4 = movmskps(uVar3,auVar10);
  iVar5 = (iVar4 >> 2) * 2;
  lVar1 = (ulong)(iVar4 * 2 & 6) * 8;
  uVar2 = *(undefined8 *)(&UNK_01448568 + lVar1);
  *(undefined8 *)param_4 = *(undefined8 *)(&DAT_01448560 + lVar1);
  *(undefined8 *)(param_4 + 8) = uVar2;
  lVar1 = (long)iVar5 * 8;
  uVar2 = *(undefined8 *)(&UNK_01448568 + lVar1);
  *(undefined8 *)(param_4 + 0x10) = *(undefined8 *)(&DAT_01448560 + lVar1);
  *(undefined8 *)(param_4 + 0x18) = uVar2;
  uVar9 = -(uint)(local_88 == 0 && local_78 == 0);
  uVar12 = -(uint)(iStack_84 == 0 && iStack_74 == 0);
  uVar13 = -(uint)(iStack_80 == 0 && iStack_70 == 0);
  uVar14 = -(uint)(SUB164((undefined1  [16])0x0,0xc) == (uStack_7c | uStack_6c));
  uVar7 = uVar13 & uVar9;
  uVar8 = uVar14 & uVar12;
  uVar9 = uVar9 & uVar13;
  uVar12 = uVar12 & uVar14;
  auVar11._0_4_ = uVar8 & uVar7;
  auVar11._4_4_ = uVar7 & uVar8;
  auVar11._8_4_ = uVar12 & uVar9;
  auVar11._12_4_ = uVar9 & uVar12;
  iVar5 = movmskps(iVar5,auVar11);
  lVar1 = (ulong)(iVar5 * 2 & 6) * 8;
  uVar2 = *(undefined8 *)(&UNK_01448568 + lVar1);
  *(undefined8 *)param_5 = *(undefined8 *)(&DAT_01448560 + lVar1);
  *(undefined8 *)(param_5 + 8) = uVar2;
  lVar1 = (long)((iVar5 >> 2) * 2) * 8;
  uVar2 = *(undefined8 *)(&UNK_01448568 + lVar1);
  *(undefined8 *)(param_5 + 0x10) = *(undefined8 *)(&DAT_01448560 + lVar1);
  *(undefined8 *)(param_5 + 0x18) = uVar2;
  return;
}

