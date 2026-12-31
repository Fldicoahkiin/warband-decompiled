// hkgpConvexHull::getPlaneEquation(hkgpConvexHull::Triangle const*) const  macOS 0x100001ac0

float FUN_100001ac0(undefined4 param_1,long param_2)

{
  long lVar1;
  long lVar2;
  long lVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  
  lVar1 = *(long *)(param_2 + 0x10);
  lVar2 = *(long *)(param_2 + 0x18);
  lVar3 = *(long *)(param_2 + 0x20);
  fVar4 = *(float *)(lVar2 + 0x10) - *(float *)(lVar1 + 0x10);
  fVar10 = *(float *)(lVar2 + 0x14) - *(float *)(lVar1 + 0x14);
  fVar8 = *(float *)(lVar2 + 0x18) - *(float *)(lVar1 + 0x18);
  fVar9 = *(float *)(lVar3 + 0x10) - *(float *)(lVar1 + 0x10);
  fVar7 = *(float *)(lVar3 + 0x14) - *(float *)(lVar1 + 0x14);
  fVar6 = *(float *)(lVar3 + 0x18) - *(float *)(lVar1 + 0x18);
  fVar5 = fVar10 * fVar6 - fVar8 * fVar7;
  fVar6 = fVar8 * fVar9 - fVar6 * fVar4;
  fVar4 = fVar7 * fVar4 - fVar9 * fVar10;
  fVar4 = fVar4 * fVar4 + fVar6 * fVar6 + fVar5 * fVar5;
  fVar6 = 0.0;
  if (0.0 < fVar4) {
    fVar6 = fVar4 * 0.5;
    fVar4 = (float)(0x5f375a86U - ((int)fVar4 >> 1) & (int)fVar4 + 0x7f800000 >> 0x1f);
    fVar4 = fVar4 * 1.5 - fVar4 * fVar4 * fVar6 * fVar4;
    fVar4 = fVar4 * 1.5 - fVar4 * fVar4 * fVar6 * fVar4;
    fVar6 = fVar4 * 1.5 - fVar4 * fVar4 * fVar6 * fVar4;
  }
  return fVar5 * fVar6;
}

