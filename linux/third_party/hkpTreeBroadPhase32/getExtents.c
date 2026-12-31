// hkpTreeBroadPhase32::getExtents(hkVector4f&, hkVector4f&) const  Linux 0x12ff5a0

/* hkpTreeBroadPhase32::getExtents(hkVector4f&, hkVector4f&) const */

void __thiscall
hkpTreeBroadPhase32::getExtents(hkpTreeBroadPhase32 *this,hkVector4f *param_1,hkVector4f *param_2)

{
  long *plVar1;
  undefined1 (*pauVar2) [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  
  plVar1 = *(long **)(this + 400);
  if (plVar1 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x012ff5b9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*plVar1 + 0x98))(plVar1,param_1,param_2,*(code **)(*plVar1 + 0x98));
    return;
  }
  auVar4._0_8_ = g_vectorfConstants._528_8_ ^ 0x8000000080000000;
  auVar4._8_4_ = g_vectorfConstants._536_4_ ^ 0x80000000;
  auVar4._12_4_ = g_vectorfConstants._540_4_ ^ 0x80000000;
  auVar7._8_4_ = auVar4._8_4_;
  auVar7._0_8_ = auVar4._0_8_;
  auVar7._12_4_ = auVar4._12_4_;
  auVar3 = (undefined1  [16])g_vectorfConstants._528_16_;
  if (*(uint *)(this + 0x4c) != 0) {
    pauVar2 = (undefined1 (*) [16])((ulong)*(uint *)(this + 0x4c) * 0x30 + *(long *)(this + 0x30));
    auVar3 = *pauVar2;
    auVar7 = pauVar2[1];
  }
  auVar6._8_4_ = auVar4._8_4_;
  auVar6._0_8_ = auVar4._0_8_;
  auVar6._12_4_ = auVar4._12_4_;
  auVar8 = minps((undefined1  [16])g_vectorfConstants._528_16_,auVar3);
  auVar7 = maxps(auVar6,auVar7);
  auVar9._8_4_ = auVar4._8_4_;
  auVar9._0_8_ = auVar4._0_8_;
  auVar9._12_4_ = auVar4._12_4_;
  auVar3 = (undefined1  [16])g_vectorfConstants._528_16_;
  if (*(uint *)(this + 0x74) != 0) {
    pauVar2 = (undefined1 (*) [16])((ulong)*(uint *)(this + 0x74) * 0x30 + *(long *)(this + 0x58));
    auVar3 = *pauVar2;
    auVar9 = pauVar2[1];
  }
  auVar6 = minps(auVar3,auVar8);
  auVar7 = maxps(auVar9,auVar7);
  auVar8._8_4_ = auVar4._8_4_;
  auVar8._0_8_ = auVar4._0_8_;
  auVar8._12_4_ = auVar4._12_4_;
  auVar3 = (undefined1  [16])g_vectorfConstants._528_16_;
  if (*(uint *)(this + 0x9c) != 0) {
    pauVar2 = (undefined1 (*) [16])((ulong)*(uint *)(this + 0x9c) * 0x30 + *(long *)(this + 0x80));
    auVar3 = *pauVar2;
    auVar8 = pauVar2[1];
  }
  auVar9 = minps(auVar3,auVar6);
  auVar7 = maxps(auVar8,auVar7);
  auVar5._8_4_ = auVar4._8_4_;
  auVar5._0_8_ = auVar4._0_8_;
  auVar5._12_4_ = auVar4._12_4_;
  auVar3 = (undefined1  [16])g_vectorfConstants._528_16_;
  if (*(uint *)(this + 0xc4) != 0) {
    pauVar2 = (undefined1 (*) [16])((ulong)*(uint *)(this + 0xc4) * 0x30 + *(long *)(this + 0xa8));
    auVar3 = *pauVar2;
    auVar5 = pauVar2[1];
  }
  auVar9 = minps(auVar3,auVar9);
  auVar7 = maxps(auVar5,auVar7);
  auVar3 = (undefined1  [16])g_vectorfConstants._528_16_;
  if (*(uint *)(this + 0xec) != 0) {
    pauVar2 = (undefined1 (*) [16])((ulong)*(uint *)(this + 0xec) * 0x30 + *(long *)(this + 0xd0));
    auVar3 = *pauVar2;
    auVar4 = pauVar2[1];
  }
  auVar3 = minps(auVar3,auVar9);
  auVar7 = maxps(auVar4,auVar7);
  *(undefined1 (*) [16])param_1 = auVar3;
  *(undefined1 (*) [16])param_2 = auVar7;
  return;
}

