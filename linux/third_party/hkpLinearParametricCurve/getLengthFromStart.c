// hkpLinearParametricCurve::getLengthFromStart(float) const  Linux 0x1245000

/* hkpLinearParametricCurve::getLengthFromStart(float) const */

float __thiscall
hkpLinearParametricCurve::getLengthFromStart(hkpLinearParametricCurve *this,float param_1)

{
  int iVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  
  iVar1 = 0;
  if (-1 < (int)param_1) {
    iVar1 = (int)param_1;
  }
  iVar2 = *(int *)(this + 0x38) + -1;
  if (iVar1 < iVar2) {
    fVar4 = *(float *)(*(long *)(this + 0x40) + (long)iVar1 * 4);
    fVar3 = *(float *)(*(long *)(this + 0x40) + (long)(iVar1 + 1) * 4) - fVar4;
    iVar2 = iVar1;
  }
  else {
    fVar4 = *(float *)(*(long *)(this + 0x40) + (long)iVar2 * 4);
    fVar3 = fVar4 - *(float *)(*(long *)(this + 0x40) + (long)(*(int *)(this + 0x38) + -2) * 4);
  }
  return (param_1 - (float)iVar2) * fVar3 + fVar4;
}

