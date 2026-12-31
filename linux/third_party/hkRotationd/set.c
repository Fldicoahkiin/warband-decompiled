// hkRotationd::set(hkQuaterniond const&)  Linux 0x1392390

/* hkRotationd::set(hkQuaterniond const&) */

void __thiscall hkRotationd::set(hkRotationd *this,hkQuaterniond *param_1)

{
  double dVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  
  dVar1 = *(double *)param_1;
  dVar2 = *(double *)(param_1 + 8);
  dVar6 = *(double *)(param_1 + 0x10);
  dVar3 = *(double *)(param_1 + 0x18);
  dVar8 = dVar2 + dVar2;
  dVar5 = dVar6 + dVar6;
  dVar10 = dVar1 * (dVar1 + dVar1);
  dVar7 = dVar3 * (dVar1 + dVar1);
  *(double *)(this + 0x50) = ((double)0x3ff0000000000000 - dVar10) - dVar2 * dVar8;
  *(undefined8 *)(this + 0x58) = 0;
  dVar4 = dVar3 * dVar8 - -(dVar1 * dVar5);
  dVar6 = -(dVar5 * dVar6) + (double)0x3ff0000000000000;
  dVar9 = -dVar7 - -(dVar2 * dVar5);
  *(double *)(this + 0x30) = dVar7 - -(dVar2 * dVar5);
  *(double *)(this + 0x38) = dVar4;
  *(double *)(this + 0x10) = -(dVar3 * dVar8) - -(dVar1 * dVar5);
  *(double *)(this + 0x18) = dVar9;
  *(double *)(this + 0x40) = dVar4;
  *(double *)(this + 0x48) = dVar9;
  *(double *)this = dVar6 - dVar2 * dVar8;
  *(double *)(this + 8) = dVar5 * dVar3 - -(dVar1 * dVar8);
  *(double *)(this + 0x20) = -(dVar5 * dVar3) - -(dVar1 * dVar8);
  *(double *)(this + 0x28) = dVar6 - dVar10;
  return;
}

