// hkcdMathErrorBoundsCalculator::Vector::setFlipSign(hkcdMathErrorBoundsCalculator::Vector const&, hkVector4dComparison const&)  Linux 0x1134050

/* hkcdMathErrorBoundsCalculator::Vector::setFlipSign(hkcdMathErrorBoundsCalculator::Vector const&,
   hkVector4dComparison const&) */

void __thiscall
hkcdMathErrorBoundsCalculator::Vector::setFlipSign
          (Vector *this,Vector *param_1,hkVector4dComparison *param_2)

{
  ulong uVar1;
  ulong uVar2;
  ulong uVar3;
  ulong uVar4;
  
  uVar1 = *(ulong *)(param_2 + 8);
  uVar2 = *(ulong *)(param_2 + 0x10);
  uVar3 = *(ulong *)(param_2 + 0x18);
  uVar4 = *(ulong *)(param_1 + 8);
  *(ulong *)this = *(ulong *)param_2 & 0x8000000000000000 ^ *(ulong *)param_1;
  *(ulong *)(this + 8) = uVar1 & 0x8000000000000000 ^ uVar4;
  uVar1 = *(ulong *)(param_1 + 0x18);
  *(ulong *)(this + 0x10) = uVar2 & 0x8000000000000000 ^ *(ulong *)(param_1 + 0x10);
  *(ulong *)(this + 0x18) = uVar3 & 0x8000000000000000 ^ uVar1;
  *(undefined8 *)(this + 0x20) = *(undefined8 *)(param_1 + 0x20);
  *(undefined8 *)(this + 0x28) = *(undefined8 *)(param_1 + 0x28);
  *(undefined8 *)(this + 0x30) = *(undefined8 *)(param_1 + 0x30);
  *(undefined8 *)(this + 0x38) = *(undefined8 *)(param_1 + 0x38);
  return;
}

