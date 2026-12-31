// hkcdWingedEdge::findTriangleNearestOrigin(hkcdWingedEdge::Triangle*)  Windows 0x734f90

float * FUN_00734f90(float *param_1)

{
  float *pfVar1;
  float *pfVar2;
  float *pfVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float *pfVar8;
  float *pfVar9;
  float *pfVar10;
  int iVar11;
  bool bVar12;
  
  FUN_007354a0();
  pfVar10 = (float *)0x0;
  bVar12 = false;
  pfVar8 = param_1;
  do {
    if (bVar12) {
      return pfVar8;
    }
    pfVar8[0x11] = 4.2039e-45;
    iVar11 = 0;
    pfVar3 = pfVar8;
    do {
      pfVar9 = pfVar3 + 4;
      if (pfVar9 != pfVar10) {
        pfVar1 = (float *)*pfVar9;
        pfVar2 = *(float **)pfVar3[5];
        fVar4 = *pfVar2 - *pfVar1;
        fVar5 = pfVar2[1] - pfVar1[1];
        fVar6 = pfVar2[2] - pfVar1[2];
        fVar7 = pfVar1[2] * (pfVar8[1] * fVar4 - *pfVar8 * fVar5) +
                (*pfVar8 * fVar6 - fVar4 * pfVar8[2]) * pfVar1[1] +
                (fVar5 * pfVar8[2] - fVar6 * pfVar8[1]) * *pfVar1;
        if ((fVar7 * ABS(fVar7) < (fVar4 * fVar4 + fVar5 * fVar5 + fVar6 * fVar6) * -9.9999994e-11)
           && ((pfVar3 = *(float **)((int)pfVar3[6] + 0xc), param_1[0x10] <= 0.0 ||
               (param_1[0x10] * 0.9 <= pfVar3[0x10])))) {
          bVar12 = pfVar3[0x11] == 4.2039e-45;
          pfVar10 = (float *)pfVar8[iVar11 * 4 + 6];
          pfVar8 = pfVar3;
          break;
        }
      }
      iVar11 = iVar11 + 1;
      pfVar3 = pfVar9;
    } while (iVar11 < 3);
    if (iVar11 == 3) {
      return pfVar8;
    }
  } while( true );
}

