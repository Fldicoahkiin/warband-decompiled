// hkVector4f hkgpConvexHullImpl::planeFromTriangle<hkgpConvexHullImpl::PositionAsTransform>(hkgpConvexHullImpl::Triangle const*, bool) const  macOS 0x100005360

undefined8 FUN_100005360(long param_1,long param_2,char param_3)

{
  float fVar1;
  float fVar2;
  long lVar3;
  long lVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  
  lVar3 = *(long *)(param_2 + 0x10);
  lVar4 = *(long *)(param_2 + 0x18);
  fVar12 = *(float *)(param_1 + 0x130);
  fVar7 = *(float *)(param_1 + 0x134);
  fVar8 = *(float *)(param_1 + 0x138);
  fVar9 = *(float *)(param_1 + 0x110);
  fVar1 = *(float *)(param_1 + 0x114);
  fVar13 = (float)*(int *)(lVar3 + 0x20) * fVar12 + fVar9;
  fVar14 = (float)*(int *)(lVar3 + 0x24) * fVar7 + fVar1;
  fVar2 = *(float *)(param_1 + 0x118);
  fVar5 = (float)*(int *)(lVar3 + 0x28) * fVar8 + fVar2;
  lVar3 = *(long *)(param_2 + 0x20);
  fVar10 = ((float)*(int *)(lVar4 + 0x20) * fVar12 + fVar9) - fVar13;
  fVar11 = ((float)*(int *)(lVar4 + 0x24) * fVar7 + fVar1) - fVar14;
  fVar6 = ((float)*(int *)(lVar4 + 0x28) * fVar8 + fVar2) - fVar5;
  fVar13 = ((float)*(int *)(lVar3 + 0x20) * fVar12 + fVar9) - fVar13;
  fVar14 = ((float)*(int *)(lVar3 + 0x24) * fVar7 + fVar1) - fVar14;
  fVar5 = ((float)*(int *)(lVar3 + 0x28) * fVar8 + fVar2) - fVar5;
  fVar12 = fVar11 * fVar5 - fVar6 * fVar14;
  fVar7 = fVar6 * fVar13 - fVar5 * fVar10;
  fVar8 = fVar14 * fVar10 - fVar13 * fVar11;
  if ((param_3 != '\0') && (fVar8 = fVar8 * fVar8 + fVar7 * fVar7 + fVar12 * fVar12, -0.0 < fVar8))
  {
    fVar9 = 0.0;
    if (0.0 < fVar8) {
      fVar9 = fVar8 * 0.5;
      fVar8 = (float)(0x5f375a86U - ((int)fVar8 >> 1) & (int)fVar8 + 0x7f800000 >> 0x1f);
      fVar8 = fVar8 * 1.5 - fVar8 * fVar8 * fVar9 * fVar8;
      fVar8 = fVar8 * 1.5 - fVar8 * fVar8 * fVar9 * fVar8;
      fVar9 = fVar8 * 1.5 - fVar8 * fVar8 * fVar9 * fVar8;
    }
    fVar12 = fVar12 * fVar9;
    fVar7 = fVar7 * fVar9;
  }
  return CONCAT44(fVar7,fVar12);
}

