// hkpLinearParametricCurve::transformPoints(hkTransformf const&)  Linux 0x1244fa0

/* hkpLinearParametricCurve::transformPoints(hkTransformf const&) */

void __thiscall
hkpLinearParametricCurve::transformPoints(hkpLinearParametricCurve *this,hkTransformf *param_1)

{
  int iVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  long lVar17;
  float *pfVar18;
  
  iVar1 = *(int *)(this + 0x38);
  if (0 < iVar1) {
    lVar17 = 0;
    do {
      pfVar18 = (float *)(*(long *)(this + 0x30) + lVar17);
      lVar17 = lVar17 + 0x10;
      fVar2 = *pfVar18;
      fVar3 = pfVar18[1];
      fVar4 = pfVar18[2];
      fVar5 = *(float *)(param_1 + 4);
      fVar6 = *(float *)(param_1 + 8);
      fVar7 = *(float *)(param_1 + 0xc);
      fVar8 = *(float *)(param_1 + 0x14);
      fVar9 = *(float *)(param_1 + 0x18);
      fVar10 = *(float *)(param_1 + 0x1c);
      fVar11 = *(float *)(param_1 + 0x24);
      fVar12 = *(float *)(param_1 + 0x28);
      fVar13 = *(float *)(param_1 + 0x2c);
      fVar14 = *(float *)(param_1 + 0x34);
      fVar15 = *(float *)(param_1 + 0x38);
      fVar16 = *(float *)(param_1 + 0x3c);
      *pfVar18 = fVar2 * *(float *)param_1 + fVar3 * *(float *)(param_1 + 0x10) +
                 fVar4 * *(float *)(param_1 + 0x20) + *(float *)(param_1 + 0x30);
      pfVar18[1] = fVar2 * fVar5 + fVar3 * fVar8 + fVar4 * fVar11 + fVar14;
      pfVar18[2] = fVar2 * fVar6 + fVar3 * fVar9 + fVar4 * fVar12 + fVar15;
      pfVar18[3] = fVar2 * fVar7 + fVar3 * fVar10 + fVar4 * fVar13 + fVar16;
    } while (lVar17 != ((ulong)(iVar1 - 1) + 1) * 0x10);
  }
  return;
}

