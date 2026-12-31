// hkGeometryUtils::computeAabbFromTriangles(hkGeometry const&, hkAabb&)  Linux 0x13a83d0

/* hkGeometryUtils::computeAabbFromTriangles(hkGeometry const&, hkAabb&) */

void hkGeometryUtils::computeAabbFromTriangles(hkGeometry *param_1,hkAabb *param_2)

{
  int *piVar1;
  long lVar2;
  int *piVar3;
  int *piVar4;
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  
  auVar9._0_8_ = g_vectorfConstants._528_8_ ^ 0x8000000080000000;
  auVar9._8_4_ = g_vectorfConstants._536_4_ ^ 0x80000000;
  auVar9._12_4_ = g_vectorfConstants._540_4_ ^ 0x80000000;
  auVar7 = (undefined1  [16])g_vectorfConstants._528_16_;
  if (0 < *(int *)(param_1 + 0x28)) {
    lVar2 = *(long *)(param_1 + 0x10);
    piVar1 = *(int **)(param_1 + 0x20) + 4;
    piVar3 = *(int **)(param_1 + 0x20);
    piVar4 = piVar1;
    while( true ) {
      auVar6 = *(undefined1 (*) [16])(lVar2 + (long)*piVar3 * 0x10);
      auVar5 = minps(auVar7,auVar6);
      auVar8 = maxps(auVar9,auVar6);
      auVar7 = *(undefined1 (*) [16])(lVar2 + (long)piVar3[1] * 0x10);
      auVar9 = *(undefined1 (*) [16])(lVar2 + (long)piVar3[2] * 0x10);
      auVar6 = minps(auVar5,auVar7);
      auVar5 = maxps(auVar8,auVar7);
      auVar7 = minps(auVar6,auVar9);
      auVar9 = maxps(auVar5,auVar9);
      if (piVar4 == piVar1 + (ulong)(*(int *)(param_1 + 0x28) - 1) * 4) break;
      piVar3 = piVar4;
      piVar4 = piVar4 + 4;
    }
  }
  *(undefined1 (*) [16])param_2 = auVar7;
  *(undefined1 (*) [16])(param_2 + 0x10) = auVar9;
  return;
}

