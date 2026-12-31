// hkcdMathErrorBoundsCalculator::Vector::setSub(hkcdMathErrorBoundsCalculator::Vector const&, hkcdMathErrorBoundsCalculator::Vector const&)  Linux 0x1133e60

/* hkcdMathErrorBoundsCalculator::Vector::setSub(hkcdMathErrorBoundsCalculator::Vector const&,
   hkcdMathErrorBoundsCalculator::Vector const&) */

void __thiscall
hkcdMathErrorBoundsCalculator::Vector::setSub(Vector *this,Vector *param_1,Vector *param_2)

{
  ulong local_60;
  undefined4 uStack_58;
  uint uStack_54;
  undefined4 local_50;
  uint uStack_4c;
  undefined4 uStack_48;
  uint uStack_44;
  undefined8 local_40;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  local_40 = *(undefined8 *)(param_2 + 0x20);
  uStack_58 = *(undefined4 *)(param_2 + 8);
  local_60 = *(ulong *)param_2 ^ 0x8000000000000000;
  uStack_54 = *(uint *)(param_2 + 0xc) ^ 0x80000000;
  local_50 = *(undefined4 *)(param_2 + 0x10);
  uStack_48 = *(undefined4 *)(param_2 + 0x18);
  uStack_4c = *(uint *)(param_2 + 0x14) ^ 0x80000000;
  uStack_44 = *(uint *)(param_2 + 0x1c) ^ 0x80000000;
  local_38 = *(undefined8 *)(param_2 + 0x28);
  local_30 = *(undefined8 *)(param_2 + 0x30);
  local_28 = *(undefined8 *)(param_2 + 0x38);
  setAdd(this,param_1,(Vector *)&local_60);
  return;
}

