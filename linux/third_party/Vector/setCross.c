// hkcdMathErrorBoundsCalculator::Vector::setCross(hkcdMathErrorBoundsCalculator::Vector const&, hkcdMathErrorBoundsCalculator::Vector const&)  Linux 0x1133ed0

/* hkcdMathErrorBoundsCalculator::Vector::setCross(hkcdMathErrorBoundsCalculator::Vector const&,
   hkcdMathErrorBoundsCalculator::Vector const&) */

void __thiscall
hkcdMathErrorBoundsCalculator::Vector::setCross(Vector *this,Vector *param_1,Vector *param_2)

{
  undefined8 local_1a0;
  undefined8 uStack_198;
  undefined8 local_190;
  undefined8 uStack_188;
  undefined8 local_180;
  undefined8 uStack_178;
  undefined8 local_170;
  undefined8 uStack_168;
  undefined8 local_160;
  undefined8 uStack_158;
  undefined8 local_150;
  undefined8 uStack_148;
  undefined8 local_140;
  undefined8 uStack_138;
  undefined8 local_130;
  undefined8 uStack_128;
  undefined8 local_120;
  undefined8 uStack_118;
  undefined8 local_110;
  undefined8 uStack_108;
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  Vector local_a0 [64];
  Vector local_60 [80];
  
  local_190 = *(undefined8 *)param_1;
  local_1a0 = *(undefined8 *)(param_1 + 8);
  uStack_198 = *(undefined8 *)(param_1 + 0x10);
  uStack_188 = *(undefined8 *)(param_1 + 0x18);
  local_170 = *(undefined8 *)(param_1 + 0x20);
  local_180 = *(undefined8 *)(param_1 + 0x28);
  uStack_178 = *(undefined8 *)(param_1 + 0x30);
  uStack_168 = *(undefined8 *)(param_1 + 0x38);
  local_110 = *(undefined8 *)param_2;
  local_120 = *(undefined8 *)(param_2 + 8);
  uStack_118 = *(undefined8 *)(param_2 + 0x10);
  uStack_108 = *(undefined8 *)(param_2 + 0x18);
  local_f0 = *(undefined8 *)(param_2 + 0x20);
  local_100 = *(undefined8 *)(param_2 + 0x28);
  uStack_f8 = *(undefined8 *)(param_2 + 0x30);
  uStack_e8 = *(undefined8 *)(param_2 + 0x38);
  local_160 = uStack_198;
  uStack_158 = local_190;
  local_150 = local_1a0;
  uStack_148 = uStack_188;
  local_140 = uStack_178;
  uStack_138 = local_170;
  local_130 = local_180;
  uStack_128 = uStack_168;
  local_e0 = uStack_118;
  uStack_d8 = local_110;
  local_d0 = local_120;
  uStack_c8 = uStack_108;
  local_c0 = uStack_f8;
  uStack_b8 = local_f0;
  local_b0 = local_100;
  uStack_a8 = uStack_e8;
  setMul(local_a0,(Vector *)&local_1a0,(Vector *)&local_e0);
  setMul(local_60,(Vector *)&local_160,(Vector *)&local_120);
  setSub(this,local_a0,local_60);
  return;
}

