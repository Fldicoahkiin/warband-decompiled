// hkQuaterniond::setAxisAngle_Approximate(hkVector4d const&, hkSimdDouble64 const&)  Linux 0x1395980

/* hkQuaterniond::setAxisAngle_Approximate(hkVector4d const&, hkSimdDouble64 const&) */

void __thiscall
hkQuaterniond::setAxisAngle_Approximate
          (hkQuaterniond *this,hkVector4d *param_1,hkSimdDouble64 *param_2)

{
  double dVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  
  dVar1 = *(double *)(param_1 + 8);
  dVar2 = *(double *)param_2 * (double)0x3fe0000000000000 + 0.0;
  dVar4 = *(double *)(param_2 + 8) * (double)0x3fe0000000000000 + 1.5707963267948966;
  dVar2 = dVar2 - (double)(-(ulong)((double)0x400921fb54442d18 <= dVar2) & 0x401921fb54442d18);
  dVar4 = dVar4 - (double)(-(ulong)((double)0x400921fb54442d18 <= dVar4) & 0x401921fb54442d18);
  dVar3 = dVar2 * (double)0x3ff45f306dc9c883 + ABS(dVar2) * dVar2 * -0.4052847345693511;
  dVar4 = dVar4 * (double)0x3ff45f306dc9c883 + ABS(dVar4) * dVar4 * -0.4052847345693511;
  dVar3 = (ABS(dVar3) * dVar3 - dVar3) * 0.225 + dVar3;
  dVar2 = *(double *)(param_1 + 0x10);
  *(double *)this = *(double *)param_1 * dVar3;
  *(double *)(this + 8) = dVar1 * dVar3;
  *(double *)(this + 0x10) = dVar3 * dVar2;
  *(double *)(this + 0x18) = (ABS(dVar4) * dVar4 - dVar4) * 0.225 + dVar4;
  return;
}

