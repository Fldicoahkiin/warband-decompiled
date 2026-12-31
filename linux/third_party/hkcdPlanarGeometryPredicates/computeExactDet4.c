// hkcdPlanarGeometryPredicates::computeExactDet4(hkcdPlanarGeometryPrimitives::Plane const&, hkcdPlanarGeometryPrimitives::Plane const&, hkcdPlanarGeometryPrimitives::Plane const&, hkcdPlanarGeometryPrimitives::Plane const&, hkVector4dComparison&, hkVector4dComparison&)  Linux 0x1136440

/* hkcdPlanarGeometryPredicates::computeExactDet4(hkcdPlanarGeometryPrimitives::Plane const&,
   hkcdPlanarGeometryPrimitives::Plane const&, hkcdPlanarGeometryPrimitives::Plane const&,
   hkcdPlanarGeometryPrimitives::Plane const&, hkVector4dComparison&, hkVector4dComparison&) */

void hkcdPlanarGeometryPredicates::computeExactDet4
               (Plane *param_1,Plane *param_2,Plane *param_3,Plane *param_4,
               hkVector4dComparison *param_5,hkVector4dComparison *param_6)

{
  long lVar1;
  undefined8 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  Plane *pPVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar12;
  uint uVar13;
  undefined1 auVar10 [16];
  uint uVar14;
  undefined1 auVar11 [16];
  hkSimdInt ahStack_278 [16];
  hkSimdInt local_268 [16];
  hkSimdInt local_258 [16];
  hkSimdInt local_248 [16];
  hkInt64Vector4 local_238 [32];
  hkInt64Vector4 local_218 [32];
  hkInt64Vector4 local_1f8 [32];
  hkInt64Vector4 local_1d8 [32];
  hkInt128Vector4 local_1b8 [32];
  hkInt128Vector4 local_198 [32];
  hkInt128Vector4 local_178 [64];
  hkInt128Vector4 local_138 [64];
  hkInt128Vector4 local_f8 [64];
  hkInt128Vector4 local_b8 [64];
  int local_78;
  int iStack_74;
  int iStack_70;
  uint uStack_6c;
  int local_68;
  int iStack_64;
  int iStack_60;
  uint uStack_5c;
  
  pPVar6 = param_4;
  hkInt64Vector4Impl::Shr<(hkMathValueType)0>::shr((hkInt64Vector4 *)param_1,local_238,0xe);
  uVar3 = SUB84(pPVar6,0);
  hkcdPlanarGeometryPrimitives::Plane::getExactOffset(param_1,ahStack_278);
  hkInt64Vector4Impl::Shr<(hkMathValueType)0>::shr((hkInt64Vector4 *)param_2,local_218,0xe);
  hkcdPlanarGeometryPrimitives::Plane::getExactOffset(param_2,local_268);
  hkInt64Vector4Impl::Shr<(hkMathValueType)0>::shr((hkInt64Vector4 *)param_3,local_1f8,0xe);
  hkcdPlanarGeometryPrimitives::Plane::getExactOffset(param_3,local_258);
  hkInt64Vector4Impl::Shr<(hkMathValueType)0>::shr((hkInt64Vector4 *)param_4,local_1d8,0xe);
  hkcdPlanarGeometryPrimitives::Plane::getExactOffset(param_4,local_248);
  hkInt128Vector4::setCross(local_178,local_238,local_218);
  hkInt128Vector4::setCross(local_138,local_1f8,local_1d8);
  hkInt128Vector4::setMul<3>(local_f8,local_268,local_238);
  hkInt128Vector4::setMul<3>((hkInt128Vector4 *)&local_78,ahStack_278,local_218);
  hkInt128Vector4::setSub<3>(local_f8,local_f8,(hkInt128Vector4 *)&local_78);
  hkInt128Vector4::setMul<3>(local_b8,local_248,local_1f8);
  hkInt128Vector4::setMul<3>((hkInt128Vector4 *)&local_78,local_258,local_1d8);
  hkInt128Vector4::setSub<3>(local_b8,local_b8,(hkInt128Vector4 *)&local_78);
  hkInt128Vector4::dot<3>(local_1b8);
  hkInt128Vector4::dot<3>(local_198);
  hkSimdInt<256>::setAdd((hkSimdInt<256> *)&local_78,(hkSimdInt *)local_1b8,(hkSimdInt *)local_198);
  auVar10._12_4_ = (int)uStack_6c >> 0x1f;
  auVar10._4_4_ = auVar10._12_4_;
  auVar10._0_4_ = auVar10._12_4_;
  auVar10._8_4_ = auVar10._12_4_;
  iVar4 = movmskps(uVar3,auVar10);
  iVar5 = (iVar4 >> 2) * 2;
  lVar1 = (ulong)(iVar4 * 2 & 6) * 8;
  uVar2 = *(undefined8 *)(&UNK_01448568 + lVar1);
  *(undefined8 *)param_5 = *(undefined8 *)(&DAT_01448560 + lVar1);
  *(undefined8 *)(param_5 + 8) = uVar2;
  lVar1 = (long)iVar5 * 8;
  uVar2 = *(undefined8 *)(&UNK_01448568 + lVar1);
  *(undefined8 *)(param_5 + 0x10) = *(undefined8 *)(&DAT_01448560 + lVar1);
  *(undefined8 *)(param_5 + 0x18) = uVar2;
  uVar9 = -(uint)(local_78 == 0 && local_68 == 0);
  uVar12 = -(uint)(iStack_74 == 0 && iStack_64 == 0);
  uVar13 = -(uint)(iStack_70 == 0 && iStack_60 == 0);
  uVar14 = -(uint)(SUB164((undefined1  [16])0x0,0xc) == (uStack_6c | uStack_5c));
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
  *(undefined8 *)param_6 = *(undefined8 *)(&DAT_01448560 + lVar1);
  *(undefined8 *)(param_6 + 8) = uVar2;
  lVar1 = (long)((iVar5 >> 2) * 2) * 8;
  uVar2 = *(undefined8 *)(&UNK_01448568 + lVar1);
  *(undefined8 *)(param_6 + 0x10) = *(undefined8 *)(&DAT_01448560 + lVar1);
  *(undefined8 *)(param_6 + 0x18) = uVar2;
  return;
}

