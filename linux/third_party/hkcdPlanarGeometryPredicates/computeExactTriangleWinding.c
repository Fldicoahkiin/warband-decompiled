// hkcdPlanarGeometryPredicates::computeExactTriangleWinding(hkcdPlanarGeometryPrimitives::Plane const (&) [3], hkcdPlanarGeometryPrimitives::Plane const (&) [3], hkcdPlanarGeometryPrimitives::Plane const (&) [3], hkcdPlanarGeometryPrimitives::Plane const&, int, int, int)  Linux 0x1144780

/* hkcdPlanarGeometryPredicates::computeExactTriangleWinding(hkcdPlanarGeometryPrimitives::Plane
   const (&) [3], hkcdPlanarGeometryPrimitives::Plane const (&) [3],
   hkcdPlanarGeometryPrimitives::Plane const (&) [3], hkcdPlanarGeometryPrimitives::Plane const&,
   int, int, int) */

int hkcdPlanarGeometryPredicates::computeExactTriangleWinding
              (Plane *param_1,Plane *param_2,Plane *param_3,Plane *param_4,int param_5,int param_6,
              int param_7)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  hkSimdInt *phVar8;
  uint uVar9;
  undefined1 auVar10 [16];
  int iVar11;
  undefined1 auVar12 [16];
  hkSimdInt local_258 [32];
  hkSimdInt local_238 [32];
  hkSimdInt local_218 [32];
  hkSimdInt local_1f8 [32];
  hkSimdInt local_1d8 [32];
  hkSimdInt local_1b8 [32];
  hkSimdInt local_198 [32];
  hkSimdInt local_178 [32];
  hkSimdInt local_158 [32];
  hkSimdInt<512> local_138 [64];
  hkSimdInt<512> local_f8 [64];
  hkSimdInt<512> local_b8 [64];
  hkSimdInt *local_78 [9];
  
  local_78[0] = (hkSimdInt *)0x0;
  local_78[1] = (hkSimdInt *)0x0;
  local_78[2] = (hkSimdInt *)0x0;
  local_78[param_5] = local_258;
  local_78[param_6] = local_238;
  computeIntersectionDeterminants(param_1,local_78[0],local_78[1],local_78[2],local_218);
  local_78[param_5] = local_1f8;
  local_78[param_6] = local_1d8;
  computeIntersectionDeterminants(param_2,local_78[0],local_78[1],local_78[2],local_1b8);
  local_78[param_5] = local_198;
  local_78[param_6] = local_178;
  computeIntersectionDeterminants(param_3,local_78[0],local_78[1],local_78[2],local_158);
  iVar3 = hkSimdInt<256>::compareFractions(local_258,local_218,local_1f8,local_1b8);
  iVar4 = hkSimdInt<256>::compareFractions(local_238,local_218,local_1d8,local_1b8);
  iVar5 = hkSimdInt<256>::compareFractions(local_1f8,local_1b8,local_198,local_158);
  iVar6 = hkSimdInt<256>::compareFractions(local_1d8,local_1b8,local_178,local_158);
  auVar1 = *(undefined1 (*) [16])param_4;
  auVar2 = *(undefined1 (*) [16])(param_4 + 0x10);
  iVar11 = auVar1._4_4_ >> 0x1f;
  auVar12._0_8_ = CONCAT44(iVar11,iVar11);
  auVar12._8_4_ = auVar1._12_4_ >> 0x1f;
  auVar12._12_4_ = auVar12._8_4_;
  uVar9 = iVar4 * iVar5 * 2 & 4U | iVar3 * iVar6 >> 1 & 1U | (iVar4 * iVar5 & 1U ^ 1) << 3 |
          (iVar3 * iVar6 & 1U ^ 1) * 2;
  iVar3 = auVar2._4_4_ >> 0x1f;
  auVar10._0_8_ = CONCAT44(iVar3,iVar3);
  auVar10._8_4_ = auVar2._12_4_ >> 0x1f;
  auVar10._12_4_ = auVar10._8_4_;
  uVar7 = 0x5252ae03 >> (char)uVar9 * '\x02' & 3;
  local_78[0] = (hkSimdInt *)(auVar1._0_8_ >> 0xe | auVar12._0_8_ << 0x32);
  local_78[1] = (hkSimdInt *)(auVar1._8_8_ >> 0xe | auVar12._8_8_ << 0x32);
  local_78[2] = (hkSimdInt *)(auVar2._0_8_ >> 0xe | auVar10._0_8_ << 0x32);
  local_78[3] = (hkSimdInt *)(auVar2._8_8_ >> 0xe | auVar10._8_8_ << 0x32);
  if (param_7 == 2) {
    phVar8 = local_78[2];
  }
  else if (param_7 == 3) {
    phVar8 = local_78[3];
  }
  else {
    phVar8 = local_78[1];
    if (param_7 != 1) {
      phVar8 = local_78[0];
    }
  }
  iVar3 = (int)((long)phVar8 >> 0x3f);
  iVar4 = -iVar3;
  if (uVar7 == 3) {
    if (uVar9 == 5) {
      iVar4 = iVar3 + 1;
    }
    hkSimdInt<512>::setMul(local_138,local_1b8,local_258);
    hkSimdInt<512>::subMul(local_138,local_218,local_1f8);
    hkSimdInt<512>::setAbs(local_138,(hkSimdInt *)local_138);
    hkSimdInt<512>::setMul(local_f8,local_1b8,local_238);
    hkSimdInt<512>::subMul(local_f8,local_218,local_1d8);
    hkSimdInt<512>::setAbs(local_f8,(hkSimdInt *)local_f8);
    hkSimdInt<512>::setMul(local_b8,local_158,local_1f8);
    hkSimdInt<512>::subMul(local_b8,local_1b8,local_198);
    hkSimdInt<512>::setAbs(local_b8,(hkSimdInt *)local_b8);
    hkSimdInt<512>::setMul((hkSimdInt<512> *)local_78,local_158,local_1d8);
    hkSimdInt<512>::subMul((hkSimdInt<512> *)local_78,local_1b8,local_178);
    hkSimdInt<512>::setAbs((hkSimdInt<512> *)local_78,(hkSimdInt *)local_78);
    iVar3 = hkSimdInt<512>::compareFractions
                      ((hkSimdInt *)local_138,(hkSimdInt *)local_f8,(hkSimdInt *)local_b8,
                       (hkSimdInt *)local_78);
    if (iVar4 != 0) {
      iVar3 = -iVar3;
    }
  }
  else {
    iVar3 = uVar7 - 1;
    if ((long)phVar8 < 0) {
      iVar3 = -iVar3;
    }
  }
  return iVar3;
}

