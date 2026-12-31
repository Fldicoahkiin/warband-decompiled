// hkGeometryUtils::computeAabb(hkGeometry const&, hkAabb&)  Linux 0x13a8370

/* hkGeometryUtils::computeAabb(hkGeometry const&, hkAabb&) */

void hkGeometryUtils::computeAabb(hkGeometry *param_1,hkAabb *param_2)

{
  undefined1 auVar1 [16];
  int iVar2;
  undefined1 (*pauVar3) [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  
  auVar5._0_8_ = g_vectorfConstants._528_8_ ^ 0x8000000080000000;
  auVar5._8_4_ = g_vectorfConstants._536_4_ ^ 0x80000000;
  auVar5._12_4_ = g_vectorfConstants._540_4_ ^ 0x80000000;
  iVar2 = *(int *)(param_1 + 0x18) + -1;
  auVar4 = (undefined1  [16])g_vectorfConstants._528_16_;
  if (-1 < iVar2) {
    pauVar3 = (undefined1 (*) [16])((long)iVar2 * 0x10 + *(long *)(param_1 + 0x10));
    do {
      auVar1 = *pauVar3;
      iVar2 = iVar2 + -1;
      pauVar3 = pauVar3 + -1;
      auVar4 = minps(auVar4,auVar1);
      auVar5 = maxps(auVar5,auVar1);
    } while (iVar2 != -1);
  }
  *(undefined1 (*) [16])param_2 = auVar4;
  *(undefined1 (*) [16])(param_2 + 0x10) = auVar5;
  return;
}

