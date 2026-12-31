// hkpLinearParametricCurve::getPoint(float, hkVector4f&) const  Linux 0x1245070

/* hkpLinearParametricCurve::getPoint(float, hkVector4f&) const */

void __thiscall
hkpLinearParametricCurve::getPoint(hkpLinearParametricCurve *this,float param_1,hkVector4f *param_2)

{
  float *pfVar1;
  float *pfVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  undefined8 uVar9;
  int iVar10;
  undefined8 *puVar11;
  float fVar12;
  
  iVar10 = 0;
  if (-1 < (int)param_1) {
    iVar10 = (int)param_1;
  }
  fVar12 = (float)iVar10;
  if (iVar10 + 1 < *(int *)(this + 0x38)) {
    pfVar1 = (float *)(*(long *)(this + 0x30) + (long)iVar10 * 0x10);
    fVar3 = pfVar1[1];
    fVar4 = pfVar1[2];
    fVar5 = pfVar1[3];
    pfVar2 = (float *)(*(long *)(this + 0x30) + (long)(iVar10 + 1) * 0x10);
    fVar6 = pfVar2[1];
    fVar7 = pfVar2[2];
    fVar8 = pfVar2[3];
    *(float *)param_2 = (param_1 - fVar12) * (*pfVar2 - *pfVar1) + *pfVar1;
    *(float *)(param_2 + 4) = (param_1 - fVar12) * (fVar6 - fVar3) + fVar3;
    *(float *)(param_2 + 8) = (param_1 - fVar12) * (fVar7 - fVar4) + fVar4;
    *(float *)(param_2 + 0xc) = (param_1 - fVar12) * (fVar8 - fVar5) + fVar5;
    return;
  }
  puVar11 = (undefined8 *)((long)iVar10 * 0x10 + *(long *)(this + 0x30));
  uVar9 = puVar11[1];
  *(undefined8 *)param_2 = *puVar11;
  *(undefined8 *)(param_2 + 8) = uVar9;
  return;
}

