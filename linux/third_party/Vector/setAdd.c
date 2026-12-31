// hkcdMathErrorBoundsCalculator::Vector::setAdd(hkcdMathErrorBoundsCalculator::Vector const&, hkcdMathErrorBoundsCalculator::Vector const&)  Linux 0x1133d00

/* hkcdMathErrorBoundsCalculator::Vector::setAdd(hkcdMathErrorBoundsCalculator::Vector const&,
   hkcdMathErrorBoundsCalculator::Vector const&) */

void __thiscall
hkcdMathErrorBoundsCalculator::Vector::setAdd(Vector *this,Vector *param_1,Vector *param_2)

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
  
  dVar1 = *(double *)(param_1 + 8);
  dVar2 = *(double *)(param_2 + 8);
  *(double *)this = *(double *)param_1 + *(double *)param_2;
  *(double *)(this + 8) = dVar1 + dVar2;
  dVar1 = *(double *)(param_1 + 0x18);
  dVar2 = *(double *)(param_2 + 0x18);
  *(double *)(this + 0x10) = *(double *)(param_1 + 0x10) + *(double *)(param_2 + 0x10);
  *(double *)(this + 0x18) = dVar1 + dVar2;
  ulp((hkVector4d *)this,(hkVector4d *)(this + 0x20));
  dVar6 = *(double *)(this + 0x20);
  dVar7 = *(double *)(this + 0x28);
  dVar8 = *(double *)(this + 0x30);
  dVar9 = *(double *)(this + 0x38);
  dVar2 = *(double *)(param_1 + 0x20);
  dVar3 = *(double *)(param_1 + 0x28);
  *(double *)(this + 0x20) = dVar6 + dVar2;
  *(double *)(this + 0x28) = dVar7 + dVar3;
  dVar1 = *(double *)(param_1 + 0x30);
  dVar4 = *(double *)(param_1 + 0x38);
  *(double *)(this + 0x30) = dVar8 + dVar1;
  *(double *)(this + 0x38) = dVar9 + dVar4;
  dVar5 = *(double *)(param_2 + 0x28);
  *(double *)(this + 0x20) = dVar6 + dVar2 + *(double *)(param_2 + 0x20);
  *(double *)(this + 0x28) = dVar7 + dVar3 + dVar5;
  dVar2 = *(double *)(param_2 + 0x38);
  *(double *)(this + 0x30) = dVar8 + dVar1 + *(double *)(param_2 + 0x30);
  *(double *)(this + 0x38) = dVar9 + dVar4 + dVar2;
  return;
}

