// hkpTreeBroadPhase::getExtents(hkVector4f&, hkVector4f&) const  Linux 0x12f00f0

/* WARNING: Removing unreachable block (ram,0x012f0221) */
/* WARNING: Removing unreachable block (ram,0x012f01f2) */
/* WARNING: Removing unreachable block (ram,0x012f01bd) */
/* WARNING: Removing unreachable block (ram,0x012f0188) */
/* WARNING: Removing unreachable block (ram,0x012f0153) */
/* hkpTreeBroadPhase::getExtents(hkVector4f&, hkVector4f&) const */

void __thiscall
hkpTreeBroadPhase::getExtents(hkpTreeBroadPhase *this,hkVector4f *param_1,hkVector4f *param_2)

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
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  
  plVar1 = *(long **)(this + 400);
  if (plVar1 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x012f0109. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*plVar1 + 0x98))(plVar1,param_1,param_2,*(code **)(*plVar1 + 0x98));
    return;
  }
  auVar5._0_8_ = g_vectorfConstants._528_8_ ^ 0x8000000080000000;
  auVar5._8_4_ = g_vectorfConstants._536_4_ ^ 0x80000000;
  auVar5._12_4_ = g_vectorfConstants._540_4_ ^ 0x80000000;
  auVar6._8_4_ = auVar5._8_4_;
  auVar6._0_8_ = auVar5._0_8_;
  auVar6._12_4_ = auVar5._12_4_;
  auVar3 = (undefined1  [16])g_vectorfConstants._528_16_;
  if (*(ushort *)(this + 0x4c) != 0) {
    pauVar2 = (undefined1 (*) [16])((ulong)*(ushort *)(this + 0x4c) * 0x20 + *(long *)(this + 0x30))
    ;
    auVar3 = *pauVar2;
    auVar14._0_8_ = *(ulong *)pauVar2[1] << 0x20;
    auVar14._8_8_ = *(long *)(pauVar2[1] + 8) << 0x20 | *(ulong *)pauVar2[1] >> 0x20;
    auVar6 = auVar14 >> 0x20;
  }
  auVar11._8_4_ = auVar5._8_4_;
  auVar11._0_8_ = auVar5._0_8_;
  auVar11._12_4_ = auVar5._12_4_;
  auVar14 = minps((undefined1  [16])g_vectorfConstants._528_16_,auVar3);
  auVar6 = maxps(auVar11,auVar6);
  auVar8._8_4_ = auVar5._8_4_;
  auVar8._0_8_ = auVar5._0_8_;
  auVar8._12_4_ = auVar5._12_4_;
  auVar3 = (undefined1  [16])g_vectorfConstants._528_16_;
  if (*(ushort *)(this + 0x74) != 0) {
    pauVar2 = (undefined1 (*) [16])((ulong)*(ushort *)(this + 0x74) * 0x20 + *(long *)(this + 0x58))
    ;
    auVar3 = *pauVar2;
    auVar7._0_8_ = *(ulong *)pauVar2[1] << 0x20;
    auVar7._8_8_ = *(long *)(pauVar2[1] + 8) << 0x20 | *(ulong *)pauVar2[1] >> 0x20;
    auVar8 = auVar7 >> 0x20;
  }
  auVar14 = minps(auVar3,auVar14);
  auVar6 = maxps(auVar8,auVar6);
  auVar13._8_4_ = auVar5._8_4_;
  auVar13._0_8_ = auVar5._0_8_;
  auVar13._12_4_ = auVar5._12_4_;
  auVar3 = (undefined1  [16])g_vectorfConstants._528_16_;
  if (*(ushort *)(this + 0x9c) != 0) {
    pauVar2 = (undefined1 (*) [16])((ulong)*(ushort *)(this + 0x9c) * 0x20 + *(long *)(this + 0x80))
    ;
    auVar3 = *pauVar2;
    auVar12._0_8_ = *(ulong *)pauVar2[1] << 0x20;
    auVar12._8_8_ = *(long *)(pauVar2[1] + 8) << 0x20 | *(ulong *)pauVar2[1] >> 0x20;
    auVar13 = auVar12 >> 0x20;
  }
  auVar14 = minps(auVar3,auVar14);
  auVar6 = maxps(auVar13,auVar6);
  auVar10._8_4_ = auVar5._8_4_;
  auVar10._0_8_ = auVar5._0_8_;
  auVar10._12_4_ = auVar5._12_4_;
  auVar3 = (undefined1  [16])g_vectorfConstants._528_16_;
  if (*(ushort *)(this + 0xc4) != 0) {
    pauVar2 = (undefined1 (*) [16])((ulong)*(ushort *)(this + 0xc4) * 0x20 + *(long *)(this + 0xa8))
    ;
    auVar3 = *pauVar2;
    auVar9._0_8_ = *(ulong *)pauVar2[1] << 0x20;
    auVar9._8_8_ = *(long *)(pauVar2[1] + 8) << 0x20 | *(ulong *)pauVar2[1] >> 0x20;
    auVar10 = auVar9 >> 0x20;
  }
  auVar14 = minps(auVar3,auVar14);
  auVar6 = maxps(auVar10,auVar6);
  auVar3 = (undefined1  [16])g_vectorfConstants._528_16_;
  if (*(ushort *)(this + 0xec) != 0) {
    pauVar2 = (undefined1 (*) [16])((ulong)*(ushort *)(this + 0xec) * 0x20 + *(long *)(this + 0xd0))
    ;
    auVar3 = *pauVar2;
    auVar4._0_8_ = *(ulong *)pauVar2[1] << 0x20;
    auVar4._8_8_ = *(long *)(pauVar2[1] + 8) << 0x20 | *(ulong *)pauVar2[1] >> 0x20;
    auVar5 = auVar4 >> 0x20;
  }
  auVar3 = minps(auVar3,auVar14);
  auVar5 = maxps(auVar5,auVar6);
  *(undefined1 (*) [16])param_1 = auVar3;
  *(undefined1 (*) [16])param_2 = auVar5;
  return;
}

