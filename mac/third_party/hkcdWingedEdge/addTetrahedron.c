// hkcdWingedEdge::addTetrahedron()  macOS 0x10000ddd0

void FUN_10000ddd0(long param_1)

{
  long lVar1;
  long lVar2;
  long *plVar3;
  long lVar4;
  long lVar5;
  int *piVar6;
  ulong uVar7;
  long *plVar8;
  long *plVar9;
  long *plVar10;
  ulong uVar11;
  long lVar12;
  
  *(undefined4 *)(param_1 + 0x10) = 4;
  lVar2 = param_1 + 0x1100;
  lVar1 = param_1 + 0x20;
  plVar8 = (long *)(param_1 + 0x1170);
  plVar9 = (long *)(param_1 + 0x1110);
  plVar3 = (long *)(param_1 + 0x1130);
  lVar4 = -param_1;
  plVar10 = plVar3;
  if (plVar3 < plVar8) {
    plVar10 = plVar8;
  }
  uVar11 = (ulong)((long)plVar10 + lVar4 + -0x1111) >> 5;
  *(undefined4 *)(param_1 + 0x1174) = 0;
  *(long **)(param_1 + 0x1118) = plVar3;
  *(long *)(param_1 + 0x1138) = param_1 + 0x1150;
  *(long **)(param_1 + 0x1158) = plVar9;
  piVar6 = &DAT_100af1980;
  do {
    plVar9[3] = lVar2;
    *plVar9 = *piVar6 + lVar1;
    plVar9[2] = (long)piVar6[2] + 0x10 + piVar6[1] + lVar2;
    plVar9 = plVar9 + 4;
    piVar6 = piVar6 + 3;
  } while (plVar9 < plVar8);
  piVar6 = &DAT_100af198c + uVar11 * 3;
  lVar12 = uVar11 * 3 + 3;
  uVar11 = param_1 + 0x11b0;
  uVar7 = param_1 + 0x11f0U;
  if (param_1 + 0x11f0U <= uVar11) {
    uVar7 = uVar11;
  }
  lVar5 = (lVar4 + -0x1191 + uVar7 >> 5) * 3;
  *(undefined4 *)(param_1 + 0x11f4) = 0;
  plVar8 = (long *)(param_1 + 0x1190);
  *(ulong *)(param_1 + 0x1198) = uVar11;
  *(long *)(param_1 + 0x11b8) = param_1 + 0x11d0;
  *(long **)(param_1 + 0x11d8) = plVar8;
  do {
    plVar8[3] = param_1 + 0x1180;
    *plVar8 = *piVar6 + lVar1;
    plVar8[2] = (long)piVar6[2] + 0x10 + piVar6[1] + lVar2;
    plVar8 = plVar8 + 4;
    piVar6 = piVar6 + 3;
  } while (plVar8 < (long *)(param_1 + 0x11f0U));
  piVar6 = &DAT_100af198c + lVar5 + lVar12;
  uVar11 = param_1 + 0x1230;
  uVar7 = param_1 + 0x1270U;
  if (param_1 + 0x1270U <= uVar11) {
    uVar7 = uVar11;
  }
  *(undefined4 *)(param_1 + 0x1274) = 0;
  plVar8 = (long *)(param_1 + 0x1210);
  *(ulong *)(param_1 + 0x1218) = uVar11;
  *(long *)(param_1 + 0x1238) = param_1 + 0x1250;
  *(long **)(param_1 + 0x1258) = plVar8;
  do {
    plVar8[3] = param_1 + 0x1200;
    *plVar8 = *piVar6 + lVar1;
    plVar8[2] = (long)piVar6[2] + 0x10 + piVar6[1] + lVar2;
    plVar8 = plVar8 + 4;
    piVar6 = piVar6 + 3;
  } while (plVar8 < (long *)(param_1 + 0x1270U));
  piVar6 = &DAT_100af198c + (lVar4 + -0x1211 + uVar7 >> 5) * 3 + lVar5 + 3 + lVar12;
  lVar4 = param_1 + 0x1280;
  *(undefined4 *)(param_1 + 0x12f4) = 0;
  plVar8 = (long *)(param_1 + 0x1290);
  *(long *)(param_1 + 0x1298) = param_1 + 0x12b0;
  *(long *)(param_1 + 0x12b8) = param_1 + 0x12d0;
  *(long **)(param_1 + 0x12d8) = plVar8;
  do {
    plVar8[3] = lVar4;
    *plVar8 = *piVar6 + lVar1;
    plVar8[2] = (long)piVar6[2] + 0x10 + piVar6[1] + lVar2;
    plVar8 = plVar8 + 4;
    piVar6 = piVar6 + 3;
  } while (plVar8 < (long *)(param_1 + 0x12f0U));
  FUN_10000e110(lVar4);
  if (-1 < (int)((*(float *)(param_1 + 0x28) - *(float *)(param_1 + 0x68)) *
                 *(float *)(param_1 + 0x1288) +
                (*(float *)(param_1 + 0x24) - *(float *)(param_1 + 100)) *
                *(float *)(param_1 + 0x1284) +
                (*(float *)(param_1 + 0x20) - *(float *)(param_1 + 0x60)) *
                *(float *)(param_1 + 0x1280))) {
    lVar12 = param_1 + 0x60;
    *(long *)(param_1 + 0x1210) = lVar12;
    *(long *)(param_1 + 0x1190) = lVar12;
    *(long *)(param_1 + 0x1110) = lVar12;
    *(long *)(param_1 + 0x1290) = lVar1;
    *(long *)(param_1 + 0x11b0) = lVar1;
    *(long *)(param_1 + 0x1150) = lVar1;
  }
  FUN_10000e110(lVar2);
  FUN_10000e110(param_1 + 0x1180);
  FUN_10000e110(param_1 + 0x1200);
  FUN_10000e110(lVar4);
  return;
}

