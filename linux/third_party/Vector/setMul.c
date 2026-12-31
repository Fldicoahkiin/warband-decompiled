// hkcdMathErrorBoundsCalculator::Vector::setMul(hkcdMathErrorBoundsCalculator::Vector const&, hkcdMathErrorBoundsCalculator::Vector const&)  Linux 0x1133d90

/* hkcdMathErrorBoundsCalculator::Vector::setMul(hkcdMathErrorBoundsCalculator::Vector const&,
   hkcdMathErrorBoundsCalculator::Vector const&) */

void __thiscall
hkcdMathErrorBoundsCalculator::Vector::setMul(Vector *this,Vector *param_1,Vector *param_2)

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
  double dVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  
  dVar1 = *(double *)(param_1 + 8);
  dVar2 = *(double *)(param_2 + 8);
  *(double *)this = *(double *)param_1 * *(double *)param_2;
  *(double *)(this + 8) = dVar1 * dVar2;
  dVar1 = *(double *)(param_1 + 0x18);
  dVar2 = *(double *)(param_2 + 0x18);
  *(double *)(this + 0x10) = *(double *)(param_1 + 0x10) * *(double *)(param_2 + 0x10);
  *(double *)(this + 0x18) = dVar1 * dVar2;
  dVar1 = *(double *)param_1;
  dVar2 = *(double *)(param_1 + 8);
  dVar3 = *(double *)(param_1 + 0x10);
  dVar4 = *(double *)(param_1 + 0x18);
  dVar5 = *(double *)(param_1 + 0x20);
  dVar6 = *(double *)(param_1 + 0x28);
  dVar7 = *(double *)(param_1 + 0x30);
  dVar8 = *(double *)(param_1 + 0x38);
  dVar9 = *(double *)param_2;
  dVar10 = *(double *)(param_2 + 8);
  dVar11 = *(double *)(param_2 + 0x10);
  dVar12 = *(double *)(param_2 + 0x18);
  dVar13 = *(double *)(param_2 + 0x20);
  dVar14 = *(double *)(param_2 + 0x28);
  dVar15 = *(double *)(param_2 + 0x30);
  dVar16 = *(double *)(param_2 + 0x38);
  ulp((hkVector4d *)this,(hkVector4d *)(this + 0x20));
  *(double *)(this + 0x20) =
       (ABS(dVar1) + dVar5) * dVar13 + ABS(dVar9) * dVar5 + *(double *)(this + 0x20);
  *(double *)(this + 0x28) =
       (ABS(dVar2) + dVar6) * dVar14 + ABS(dVar10) * dVar6 + *(double *)(this + 0x28);
  *(double *)(this + 0x30) =
       (ABS(dVar3) + dVar7) * dVar15 + ABS(dVar11) * dVar7 + *(double *)(this + 0x30);
  *(double *)(this + 0x38) =
       (ABS(dVar4) + dVar8) * dVar16 + ABS(dVar12) * dVar8 + *(double *)(this + 0x38);
  return;
}

