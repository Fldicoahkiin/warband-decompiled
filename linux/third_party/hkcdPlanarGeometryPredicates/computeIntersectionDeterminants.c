// hkcdPlanarGeometryPredicates::computeIntersectionDeterminants(hkVector4d const&, hkVector4d const&, hkVector4d const&, hkcdMathErrorBoundsCalculator::Vector&)  Linux 0x11346d0

/* hkcdPlanarGeometryPredicates::computeIntersectionDeterminants(hkVector4d const&, hkVector4d
   const&, hkVector4d const&, hkcdMathErrorBoundsCalculator::Vector&) */

void hkcdPlanarGeometryPredicates::computeIntersectionDeterminants
               (hkVector4d *param_1,hkVector4d *param_2,hkVector4d *param_3,Vector *param_4)

{
  undefined8 local_320 [2];
  undefined8 local_310;
  undefined8 local_300 [2];
  undefined8 local_2f0;
  undefined8 local_2e0 [2];
  undefined8 local_2d0;
  undefined4 local_2c0;
  undefined4 uStack_2bc;
  undefined4 uStack_2b8;
  undefined4 uStack_2b4;
  undefined8 local_2b0;
  undefined8 uStack_2a8;
  undefined8 local_2a0;
  undefined8 uStack_298;
  undefined8 local_290;
  undefined8 uStack_288;
  undefined8 local_280;
  undefined8 uStack_278;
  undefined8 local_270;
  undefined8 uStack_268;
  undefined8 local_260;
  undefined8 uStack_258;
  undefined8 local_250;
  undefined8 uStack_248;
  undefined8 local_240;
  undefined8 uStack_238;
  undefined8 local_230;
  undefined8 uStack_228;
  undefined8 local_220;
  undefined8 uStack_218;
  undefined8 local_210;
  undefined8 uStack_208;
  undefined8 local_200;
  undefined8 uStack_1f8;
  undefined8 local_1f0;
  undefined8 uStack_1e8;
  Vector local_1e0 [64];
  Vector local_1a0 [64];
  undefined8 local_160;
  undefined8 uStack_158;
  undefined8 local_150;
  undefined8 uStack_148;
  undefined8 local_140;
  undefined8 uStack_138;
  undefined8 local_130;
  undefined8 uStack_128;
  Vector local_120 [64];
  Vector local_e0 [64];
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  undefined8 uStack_28;
  
  local_2a0 = *(undefined8 *)param_1;
  uStack_298 = *(undefined8 *)(param_1 + 8);
  local_290 = *(undefined8 *)(param_1 + 0x10);
  uStack_288 = *(undefined8 *)(param_1 + 0x18);
  hkcdMathErrorBoundsCalculator::ulp((hkVector4d *)&local_2a0,(hkVector4d *)&local_280);
  local_260 = *(undefined8 *)param_2;
  uStack_258 = *(undefined8 *)(param_2 + 8);
  local_250 = *(undefined8 *)(param_2 + 0x10);
  uStack_248 = *(undefined8 *)(param_2 + 0x18);
  hkcdMathErrorBoundsCalculator::ulp((hkVector4d *)&local_260,(hkVector4d *)&local_240);
  local_220 = *(undefined8 *)param_3;
  uStack_218 = *(undefined8 *)(param_3 + 8);
  local_210 = *(undefined8 *)(param_3 + 0x10);
  uStack_208 = *(undefined8 *)(param_3 + 0x18);
  hkcdMathErrorBoundsCalculator::ulp((hkVector4d *)&local_220,(hkVector4d *)&local_200);
  hkcdMathErrorBoundsCalculator::Vector::setPermutation<(hkVectorPermutation::Permutation)12576>
            (local_1e0,(Vector *)&local_2a0);
  hkcdMathErrorBoundsCalculator::Vector::setPermutation<(hkVectorPermutation::Permutation)12576>
            (local_1a0,(Vector *)&local_260);
  hkcdMathErrorBoundsCalculator::Vector::setPermutation<(hkVectorPermutation::Permutation)12576>
            ((Vector *)&local_160,(Vector *)&local_220);
  hkcdMathErrorBoundsCalculator::Vector::setCross(local_1a0,local_1a0,(Vector *)&local_160);
  hkcdMathErrorBoundsCalculator::Vector::setPermutation<(hkVectorPermutation::Permutation)801>
            (local_120,(Vector *)&local_2a0);
  hkcdMathErrorBoundsCalculator::Vector::setPermutation<(hkVectorPermutation::Permutation)801>
            (local_e0,(Vector *)&local_260);
  hkcdMathErrorBoundsCalculator::Vector::setPermutation<(hkVectorPermutation::Permutation)801>
            ((Vector *)&local_160,(Vector *)&local_220);
  hkcdMathErrorBoundsCalculator::Vector::setCross(local_e0,local_e0,(Vector *)&local_160);
  local_a0 = local_2a0;
  uStack_98 = uStack_298;
  local_90 = uStack_288;
  uStack_88 = local_290;
  local_80 = local_280;
  uStack_78 = uStack_278;
  local_70 = uStack_268;
  uStack_68 = local_270;
  local_60 = local_260;
  uStack_58 = uStack_258;
  local_50 = uStack_248;
  uStack_48 = local_250;
  local_40 = local_240;
  uStack_38 = uStack_238;
  local_30 = uStack_228;
  uStack_28 = local_230;
  local_160 = local_220;
  uStack_158 = uStack_218;
  local_150 = uStack_208;
  uStack_148 = local_210;
  local_140 = local_200;
  uStack_138 = uStack_1f8;
  local_130 = uStack_1e8;
  uStack_128 = local_1f0;
  hkcdMathErrorBoundsCalculator::Vector::setCross
            ((Vector *)&local_60,(Vector *)&local_60,(Vector *)&local_160);
  hkcdMathErrorBoundsCalculator::Vector::setCross
            ((Vector *)&local_160,(Vector *)&local_260,(Vector *)&local_220);
  hkcdMathErrorBoundsCalculator::Vector::dot<3>(local_1e0,local_1a0,(Scalar *)local_320);
  hkcdMathErrorBoundsCalculator::Vector::dot<3>(local_120,local_e0,(Scalar *)local_300);
  hkcdMathErrorBoundsCalculator::Vector::dot<3>
            ((Vector *)&local_a0,(Vector *)&local_60,(Scalar *)local_2e0);
  hkcdMathErrorBoundsCalculator::Vector::dot<3>
            ((Vector *)&local_2a0,(Vector *)&local_160,(Scalar *)&local_2c0);
  local_160 = local_320[0];
  uStack_158 = local_300[0];
  local_150 = local_2e0[0];
  local_140 = local_310;
  uStack_138 = local_2f0;
  local_130 = local_2d0;
  uStack_128 = local_2b0;
  local_2c0 = 0xffffffff;
  uStack_2bc = 0xffffffff;
  uStack_2b8 = 0xffffffff;
  uStack_2b4 = 0xffffffff;
  local_2b0 = 0xffffffffffffffff;
  uStack_2a8 = 0;
  hkcdMathErrorBoundsCalculator::Vector::setFlipSign
            (param_4,(Vector *)&local_160,(hkVector4dComparison *)&local_2c0);
  return;
}

