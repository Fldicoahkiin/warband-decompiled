// hkcdWingedEdge::findTriangleNearestOrigin(hkcdWingedEdge::Triangle*)  Linux 0x13a2c60

/* hkcdWingedEdge::findTriangleNearestOrigin(hkcdWingedEdge::Triangle*) */

Triangle * __thiscall
hkcdWingedEdge::findTriangleNearestOrigin(hkcdWingedEdge *this,Triangle *param_1)

{
  float *pfVar1;
  float *pfVar2;
  Triangle *pTVar3;
  int iVar4;
  hkcdWingedEdge *phVar5;
  Triangle *pTVar6;
  Triangle *pTVar7;
  long lVar8;
  Triangle *pTVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  
  iVar4 = *(int *)(this + 0x10);
  if (0 < iVar4) {
    phVar5 = this + 0x1174;
    do {
      *(undefined4 *)phVar5 = 0;
      phVar5 = phVar5 + 0x80;
    } while (phVar5 != this + (ulong)(iVar4 - 1) * 0x80 + 0x11f4);
  }
  iVar4 = 0;
  if (0 < *(int *)(this + 8)) {
    do {
      lVar8 = (long)iVar4;
      iVar4 = iVar4 + 1;
      *(undefined8 *)(this + lVar8 * 0x40 + 0x50) = 0;
    } while (iVar4 < *(int *)(this + 8));
  }
  pTVar6 = param_1;
  pTVar9 = (Triangle *)0x0;
  do {
    *(float *)(pTVar6 + 0x74) = 4.2039e-45;
    if (pTVar9 == pTVar6 + 0x10) {
LAB_013a2dc0:
      if (pTVar9 != pTVar6 + 0x30) {
        pfVar1 = *(float **)(pTVar6 + 0x30);
        pfVar2 = (float *)**(long **)(pTVar6 + 0x38);
        fVar11 = *pfVar2 - *pfVar1;
        fVar12 = pfVar2[1] - pfVar1[1];
        fVar13 = pfVar2[2] - pfVar1[2];
        fVar10 = (*(float *)(pTVar6 + 4) * fVar11 - fVar12 * *(float *)pTVar6) * pfVar1[2] +
                 (*(float *)pTVar6 * fVar13 - fVar11 * *(float *)(pTVar6 + 8)) * pfVar1[1] +
                 (*(float *)(pTVar6 + 8) * fVar12 - fVar13 * *(float *)(pTVar6 + 4)) * *pfVar1;
        if (fVar10 * ABS(fVar10) <
            (fVar13 * fVar13 + fVar12 * fVar12 + fVar11 * fVar11) * -9.9999994e-11) {
          pTVar7 = *(Triangle **)(pTVar6 + 0x40);
          pTVar3 = *(Triangle **)(pTVar7 + 0x18);
          if ((*(float *)(param_1 + 0x70) <= 0.0) ||
             (fVar10 = *(float *)(param_1 + 0x70) * 0.9,
             fVar10 < *(float *)(pTVar3 + 0x70) || fVar10 == *(float *)(pTVar3 + 0x70)))
          goto LAB_013a2dac;
        }
      }
      if (pTVar9 == pTVar6 + 0x50) {
        return pTVar6;
      }
      pfVar1 = *(float **)(pTVar6 + 0x50);
      pfVar2 = (float *)**(long **)(pTVar6 + 0x58);
      fVar11 = *pfVar2 - *pfVar1;
      fVar12 = pfVar2[1] - pfVar1[1];
      fVar13 = pfVar2[2] - pfVar1[2];
      fVar10 = (*(float *)(pTVar6 + 4) * fVar11 - fVar12 * *(float *)pTVar6) * pfVar1[2] +
               (*(float *)pTVar6 * fVar13 - fVar11 * *(float *)(pTVar6 + 8)) * pfVar1[1] +
               (*(float *)(pTVar6 + 8) * fVar12 - fVar13 * *(float *)(pTVar6 + 4)) * *pfVar1;
      if ((fVar13 * fVar13 + fVar12 * fVar12 + fVar11 * fVar11) * -9.9999994e-11 <=
          fVar10 * ABS(fVar10)) {
        return pTVar6;
      }
      pTVar7 = *(Triangle **)(pTVar6 + 0x60);
      pTVar3 = *(Triangle **)(pTVar7 + 0x18);
      if ((0.0 < *(float *)(param_1 + 0x70)) &&
         (fVar10 = *(float *)(param_1 + 0x70) * 0.9,
         *(float *)(pTVar3 + 0x70) <= fVar10 && fVar10 != *(float *)(pTVar3 + 0x70))) {
        return pTVar6;
      }
    }
    else {
      pfVar1 = *(float **)(pTVar6 + 0x10);
      pfVar2 = (float *)**(long **)(pTVar6 + 0x18);
      fVar11 = *pfVar2 - *pfVar1;
      fVar12 = pfVar2[1] - pfVar1[1];
      fVar13 = pfVar2[2] - pfVar1[2];
      fVar10 = (*(float *)(pTVar6 + 4) * fVar11 - fVar12 * *(float *)pTVar6) * pfVar1[2] +
               (*(float *)pTVar6 * fVar13 - fVar11 * *(float *)(pTVar6 + 8)) * pfVar1[1] +
               (*(float *)(pTVar6 + 8) * fVar12 - fVar13 * *(float *)(pTVar6 + 4)) * *pfVar1;
      if ((fVar13 * fVar13 + fVar12 * fVar12 + fVar11 * fVar11) * -9.9999994e-11 <=
          fVar10 * ABS(fVar10)) goto LAB_013a2dc0;
      pTVar7 = *(Triangle **)(pTVar6 + 0x20);
      pTVar3 = *(Triangle **)(pTVar7 + 0x18);
      if ((0.0 < *(float *)(param_1 + 0x70)) &&
         (fVar10 = *(float *)(param_1 + 0x70) * 0.9,
         *(float *)(pTVar3 + 0x70) <= fVar10 && fVar10 != *(float *)(pTVar3 + 0x70)))
      goto LAB_013a2dc0;
    }
LAB_013a2dac:
    pTVar6 = pTVar3;
    if (*(float *)(pTVar6 + 0x74) == 4.2039e-45) {
      return pTVar6;
    }
    pTVar9 = pTVar7;
  } while( true );
}

