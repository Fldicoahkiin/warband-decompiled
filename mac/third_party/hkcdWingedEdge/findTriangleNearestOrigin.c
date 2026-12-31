// hkcdWingedEdge::findTriangleNearestOrigin(hkcdWingedEdge::Triangle*)  macOS 0x10000e250

float * FUN_10000e250(long param_1,float *param_2)

{
  float *pfVar1;
  int iVar2;
  float *pfVar3;
  undefined4 *puVar4;
  float *pfVar5;
  undefined8 *puVar6;
  float *pfVar7;
  float *pfVar8;
  bool bVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  
  iVar2 = *(int *)(param_1 + 0x10);
  if (0 < iVar2) {
    puVar4 = (undefined4 *)(param_1 + 0x1174);
    do {
      *puVar4 = 0;
      puVar4 = puVar4 + 0x20;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  iVar2 = *(int *)(param_1 + 8);
  if (0 < iVar2) {
    puVar6 = (undefined8 *)(param_1 + 0x50);
    do {
      *puVar6 = 0;
      puVar6 = puVar6 + 8;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  pfVar7 = (float *)0x0;
  pfVar8 = param_2;
  do {
    pfVar8[0x1d] = 4.2039e-45;
    pfVar5 = pfVar8 + 4;
    iVar2 = 0;
    do {
      if (pfVar7 != pfVar5) {
        pfVar3 = *(float **)pfVar5;
        pfVar1 = (float *)**(undefined8 **)(pfVar5 + 2);
        fVar11 = *pfVar1 - *pfVar3;
        fVar13 = pfVar1[1] - pfVar3[1];
        fVar10 = pfVar1[2] - pfVar3[2];
        fVar12 = (fVar11 * pfVar8[1] - fVar13 * *pfVar8) * pfVar3[2] +
                 (fVar10 * *pfVar8 - pfVar8[2] * fVar11) * pfVar3[1] +
                 (fVar13 * pfVar8[2] - fVar10 * pfVar8[1]) * *pfVar3;
        if (ABS(fVar12) * fVar12 <
            (fVar10 * fVar10 + fVar13 * fVar13 + fVar11 * fVar11) * -9.9999994e-11) {
          pfVar3 = *(float **)(*(float **)(pfVar5 + 4) + 6);
          if ((param_2[0x1c] <= 0.0) ||
             (fVar10 = param_2[0x1c] * 0.9, fVar10 < pfVar3[0x1c] || fVar10 == pfVar3[0x1c])) {
            bVar9 = pfVar3[0x1d] != 4.2039e-45;
            pfVar7 = *(float **)(pfVar5 + 4);
            goto LAB_10000e3d7;
          }
        }
      }
      iVar2 = iVar2 + 1;
      pfVar5 = pfVar5 + 8;
      bVar9 = true;
    } while (iVar2 < 3);
    pfVar3 = pfVar8;
LAB_10000e3d7:
    if ((iVar2 == 3) || (pfVar8 = pfVar3, !bVar9)) {
      return pfVar3;
    }
  } while( true );
}

