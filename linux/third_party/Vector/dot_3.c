// void hkcdMathErrorBoundsCalculator::Vector::dot<3>(hkcdMathErrorBoundsCalculator::Vector const&, hkcdMathErrorBoundsCalculator::Vector const&, hkcdMathErrorBoundsCalculator::Scalar&)  Linux 0x11340a0

/* void hkcdMathErrorBoundsCalculator::Vector::dot<3>(hkcdMathErrorBoundsCalculator::Vector const&,
   hkcdMathErrorBoundsCalculator::Vector const&, hkcdMathErrorBoundsCalculator::Scalar&) */

void hkcdMathErrorBoundsCalculator::Vector::dot<3>(Vector *param_1,Vector *param_2,Scalar *param_3)

{
  double dVar1;
  double dVar2;
  double local_60;
  double dStack_58;
  double local_50;
  double local_30;
  
  setMul((Vector *)&local_60,param_1,param_2);
  dVar2 = local_50 + dStack_58 + local_60;
  *(double *)param_3 = dVar2;
  *(double *)(param_3 + 8) = local_50 + dStack_58 + local_60;
  dVar1 = (double)(((ulong)dVar2 & 0x7ff0000000000000) + 0xfcc0000000000000);
  dVar2 = 0.0;
  if (-1 < (long)dVar1) {
    dVar2 = dVar1;
  }
  *(double *)(param_3 + 0x10) = dVar2 + local_30 + dVar2 + local_30;
  *(double *)(param_3 + 0x18) = dVar2 + local_30 + dVar2 + local_30;
  return;
}

