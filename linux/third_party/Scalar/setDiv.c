// hkcdMathErrorBoundsCalculator::Scalar::setDiv(hkcdMathErrorBoundsCalculator::Scalar const&, hkcdMathErrorBoundsCalculator::Scalar const&)  Linux 0x1133c70

/* hkcdMathErrorBoundsCalculator::Scalar::setDiv(hkcdMathErrorBoundsCalculator::Scalar const&,
   hkcdMathErrorBoundsCalculator::Scalar const&) */

void __thiscall
hkcdMathErrorBoundsCalculator::Scalar::setDiv(Scalar *this,Scalar *param_1,Scalar *param_2)

{
  double dVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  double dVar4;
  
  auVar2 = divpd(*(undefined1 (*) [16])param_1,*(undefined1 (*) [16])param_2);
  *(undefined1 (*) [16])this = auVar2;
  dVar1 = (double)(((ulong)auVar2._0_8_ & 0x7ff0000000000000) + 0xfcc0000000000000);
  dVar4 = 0.0;
  if (-1 < (long)dVar1) {
    dVar4 = dVar1;
  }
  *(double *)(this + 0x10) = dVar4;
  *(double *)(this + 0x18) = dVar4;
  auVar3 = divpd(*(undefined1 (*) [16])(param_1 + 0x10),*(undefined1 (*) [16])param_2);
  dVar1 = dVar4 + ABS(auVar3._0_8_);
  dVar4 = dVar4 + ABS(auVar3._8_8_);
  *(double *)(this + 0x10) = dVar1;
  *(double *)(this + 0x18) = dVar4;
  auVar3 = divpd(*(undefined1 (*) [16])(param_2 + 0x10),*(undefined1 (*) [16])param_2);
  *(double *)(this + 0x10) = ABS(auVar3._0_8_ * auVar2._0_8_) + dVar1;
  *(double *)(this + 0x18) = ABS(auVar3._8_8_ * auVar2._8_8_) + dVar4;
  return;
}

