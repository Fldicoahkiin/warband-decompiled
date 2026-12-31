// hkQuaterniond::setFromEulerAngles_Approximate(hkSimdDouble64 const&, hkSimdDouble64 const&, hkSimdDouble64 const&)  Linux 0x13960c0

/* hkQuaterniond::setFromEulerAngles_Approximate(hkSimdDouble64 const&, hkSimdDouble64 const&,
   hkSimdDouble64 const&) */

void __thiscall
hkQuaterniond::setFromEulerAngles_Approximate
          (hkQuaterniond *this,hkSimdDouble64 *param_1,hkSimdDouble64 *param_2,
          hkSimdDouble64 *param_3)

{
  double dVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar8;
  undefined1 auVar7 [16];
  
  dVar1 = *(double *)param_2 * (double)0x3fe0000000000000 + 0.0;
  dVar2 = *(double *)param_2 * (double)0x3fe0000000000000 + 1.5707963267948966;
  dVar3 = *(double *)param_1 * (double)0x3fe0000000000000 + 0.0;
  dVar4 = *(double *)param_1 * (double)0x3fe0000000000000 + 1.5707963267948966;
  dVar6 = *(double *)param_3 * (double)0x3fe0000000000000 + 0.0;
  dVar8 = *(double *)(param_3 + 8) * (double)0x3fe0000000000000 + 1.5707963267948966;
  dVar6 = dVar6 - (double)(-(ulong)((double)0x400921fb54442d18 <= dVar6) & 0x401921fb54442d18);
  dVar8 = dVar8 - (double)(-(ulong)((double)0x400921fb54442d18 <= dVar8) & 0x401921fb54442d18);
  dVar6 = dVar6 * (double)0x3ff45f306dc9c883 + ABS(dVar6) * dVar6 * -0.4052847345693511;
  dVar8 = dVar8 * (double)0x3ff45f306dc9c883 + ABS(dVar8) * dVar8 * -0.4052847345693511;
  dVar6 = (ABS(dVar6) * dVar6 - dVar6) * 0.225 + dVar6;
  dVar8 = (ABS(dVar8) * dVar8 - dVar8) * 0.225 + dVar8;
  dVar1 = dVar1 - (double)(-(ulong)((double)0x400921fb54442d18 <= dVar1) & 0x401921fb54442d18);
  dVar2 = dVar2 - (double)(-(ulong)((double)0x400921fb54442d18 <= dVar2) & 0x401921fb54442d18);
  dVar1 = dVar1 * (double)0x3ff45f306dc9c883 + ABS(dVar1) * dVar1 * -0.4052847345693511;
  dVar2 = dVar2 * (double)0x3ff45f306dc9c883 + ABS(dVar2) * dVar2 * -0.4052847345693511;
  dVar1 = (ABS(dVar1) * dVar1 - dVar1) * 0.225 + dVar1;
  dVar2 = (ABS(dVar2) * dVar2 - dVar2) * 0.225 + dVar2;
  dVar3 = dVar3 - (double)(-(ulong)((double)0x400921fb54442d18 <= dVar3) & 0x401921fb54442d18);
  dVar4 = dVar4 - (double)(-(ulong)((double)0x400921fb54442d18 <= dVar4) & 0x401921fb54442d18);
  dVar3 = dVar3 * (double)0x3ff45f306dc9c883 + ABS(dVar3) * dVar3 * -0.4052847345693511;
  dVar4 = dVar4 * (double)0x3ff45f306dc9c883 + ABS(dVar4) * dVar4 * -0.4052847345693511;
  auVar7._8_4_ = 0xffffffff;
  auVar7._0_8_ = 0xffffffff00000000;
  auVar7._12_4_ = 0xffffffff;
  dVar3 = (ABS(dVar3) * dVar3 - dVar3) * 0.225 + dVar3;
  dVar4 = (ABS(dVar4) * dVar4 - dVar4) * 0.225 + dVar4;
  dVar5 = dVar4 * dVar2;
  dVar4 = dVar4 * dVar1;
  dVar2 = dVar3 * dVar2;
  dVar3 = dVar3 * dVar1;
  *(double *)(this + 0x10) = -(dVar6 * dVar2) + dVar5 * dVar8;
  *(double *)(this + 0x18) =
       (double)((ulong)(dVar6 * dVar3) ^ auVar7._8_8_ & 0x8000000000000000) + dVar4 * dVar8;
  *(double *)this = dVar6 * dVar5 + dVar3 * dVar8;
  *(double *)(this + 8) = dVar6 * dVar4 + dVar2 * dVar8;
  return;
}

