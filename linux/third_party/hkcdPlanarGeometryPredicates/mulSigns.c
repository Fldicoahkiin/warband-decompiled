// hkcdPlanarGeometryPredicates::mulSigns(hkVector4dComparison const&, hkVector4dComparison const&, hkVector4dComparison const&, hkVector4dComparison const&)  Linux 0x1134140

/* hkcdPlanarGeometryPredicates::mulSigns(hkVector4dComparison const&, hkVector4dComparison const&,
   hkVector4dComparison const&, hkVector4dComparison const&) */

ulong hkcdPlanarGeometryPredicates::mulSigns
                (hkVector4dComparison *param_1,hkVector4dComparison *param_2,
                hkVector4dComparison *param_3,hkVector4dComparison *param_4)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined4 in_EAX;
  int iVar3;
  int iVar4;
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  
  auVar6 = *(undefined1 (*) [16])param_3;
  auVar5 = *(undefined1 (*) [16])(param_3 + 0x10);
  auVar1 = *(undefined1 (*) [16])param_1;
  auVar2 = *(undefined1 (*) [16])(param_1 + 0x10);
  auVar8 = auVar1 | *(undefined1 (*) [16])param_2;
  auVar9._0_8_ = ~auVar8._0_8_ & auVar6._0_8_;
  auVar9._8_8_ = ~auVar8._8_8_ & auVar6._8_8_;
  auVar8 = auVar2 | *(undefined1 (*) [16])(param_2 + 0x10);
  auVar7._0_8_ = ~auVar8._0_8_ & auVar5._0_8_;
  auVar7._8_8_ = ~auVar8._8_8_ & auVar5._8_8_;
  auVar6 = auVar6 | *(undefined1 (*) [16])param_4;
  auVar8._0_8_ = ~auVar6._0_8_ & auVar1._0_8_;
  auVar8._8_8_ = ~auVar6._8_8_ & auVar1._8_8_;
  auVar5 = auVar5 | *(undefined1 (*) [16])(param_4 + 0x10);
  iVar3 = movmskpd(in_EAX,auVar8 | auVar9);
  auVar6._0_8_ = ~auVar5._0_8_ & auVar2._0_8_;
  auVar6._8_8_ = ~auVar5._8_8_ & auVar2._8_8_;
  iVar4 = movmskpd((int)param_3,auVar6 | auVar7);
  if (iVar4 == 0 && iVar3 == 0) {
    iVar3 = movmskpd(iVar3,*(undefined1 (*) [16])param_4 | *(undefined1 (*) [16])param_2);
    iVar4 = movmskpd(0,*(undefined1 (*) [16])(param_4 + 0x10) |
                       *(undefined1 (*) [16])(param_2 + 0x10));
    return (ulong)(iVar4 == 0 && iVar3 == 0);
  }
  return 0xffffffff;
}

