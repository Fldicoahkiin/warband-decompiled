// void hkcdMathErrorBoundsCalculator::Vector::setPermutation<(hkVectorPermutation::Permutation)12576>(hkcdMathErrorBoundsCalculator::Vector const&)  Linux 0x11345f0

/* void 
   hkcdMathErrorBoundsCalculator::Vector::setPermutation<(hkVectorPermutation::Permutation)12576>(hkcdMathErrorBoundsCalculator::Vector
   const&) */

void __thiscall
hkcdMathErrorBoundsCalculator::Vector::setPermutation<(hkVectorPermutation::Permutation)12576>
          (Vector *this,Vector *param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  
  uVar1 = *(undefined8 *)(param_1 + 0x10);
  uVar2 = *(undefined8 *)param_1;
  uVar3 = *(undefined8 *)(param_1 + 8);
  *(undefined8 *)this = *(undefined8 *)(param_1 + 0x18);
  *(undefined8 *)(this + 8) = uVar3;
  *(undefined8 *)(this + 0x10) = uVar1;
  *(undefined8 *)(this + 0x18) = uVar2;
  uVar1 = *(undefined8 *)(param_1 + 0x30);
  uVar2 = *(undefined8 *)(param_1 + 0x20);
  uVar3 = *(undefined8 *)(param_1 + 0x28);
  *(undefined8 *)(this + 0x20) = *(undefined8 *)(param_1 + 0x38);
  *(undefined8 *)(this + 0x28) = uVar3;
  *(undefined8 *)(this + 0x30) = uVar1;
  *(undefined8 *)(this + 0x38) = uVar2;
  return;
}

