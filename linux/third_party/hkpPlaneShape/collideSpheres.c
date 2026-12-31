// hkpPlaneShape::collideSpheres(hkpHeightFieldShape::CollideSpheresInput const&, hkVector4f*) const  Linux 0x1210130

/* hkpPlaneShape::collideSpheres(hkpHeightFieldShape::CollideSpheresInput const&, hkVector4f*) const
    */

void hkpPlaneShape::collideSpheres(CollideSpheresInput *param_1,hkVector4f *param_2)

{
  float *pfVar1;
  int iVar2;
  long lVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  long lVar12;
  long in_RDX;
  
  iVar2 = *(int *)(param_2 + 8);
  lVar3 = *(long *)param_2;
  if (0 < iVar2) {
    lVar12 = 0;
    do {
      pfVar1 = (float *)(lVar3 + lVar12);
      fVar4 = *pfVar1;
      fVar5 = pfVar1[1];
      fVar6 = pfVar1[2];
      fVar7 = pfVar1[3];
      fVar8 = *(float *)(param_1 + 0x20);
      fVar9 = *(float *)(param_1 + 0x24);
      fVar10 = *(float *)(param_1 + 0x28);
      fVar11 = *(float *)(param_1 + 0x2c);
      pfVar1 = (float *)(in_RDX + lVar12);
      *pfVar1 = fVar8;
      pfVar1[1] = fVar9;
      pfVar1[2] = fVar10;
      pfVar1[3] = (fVar4 * fVar8 + fVar6 * fVar10 + fVar5 * fVar9 + fVar11) - fVar7;
      lVar12 = lVar12 + 0x10;
    } while (lVar12 != ((ulong)(iVar2 - 1) + 1) * 0x10);
  }
  return;
}

