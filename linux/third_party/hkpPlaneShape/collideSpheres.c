// hkpPlaneShape::collideSpheres(hkpHeightFieldShape::CollideSpheresInput const&, hkVector4f*) const  Linux 0x1210130

/* hkpPlaneShape::collideSpheres(hkpHeightFieldShape::CollideSpheresInput const&, hkVector4f*) const
    */

void __thiscall
hkpPlaneShape::collideSpheres(hkpPlaneShape *this,CollideSpheresInput *param_1,hkVector4f *param_2)

{
  float *pfVar1;
  hkVector4f *phVar2;
  int iVar3;
  long lVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  long lVar13;
  
  iVar3 = *(int *)(param_1 + 8);
  lVar4 = *(long *)param_1;
  if (0 < iVar3) {
    lVar13 = 0;
    do {
      pfVar1 = (float *)(lVar4 + lVar13);
      fVar5 = *pfVar1;
      fVar6 = pfVar1[1];
      fVar7 = pfVar1[2];
      fVar8 = pfVar1[3];
      fVar9 = *(float *)(this + 0x20);
      fVar10 = *(float *)(this + 0x24);
      fVar11 = *(float *)(this + 0x28);
      fVar12 = *(float *)(this + 0x2c);
      phVar2 = param_2 + lVar13;
      *(float *)phVar2 = fVar9;
      *(float *)(phVar2 + 4) = fVar10;
      *(float *)(phVar2 + 8) = fVar11;
      *(float *)(phVar2 + 0xc) = (fVar5 * fVar9 + fVar7 * fVar11 + fVar6 * fVar10 + fVar12) - fVar8;
      lVar13 = lVar13 + 0x10;
    } while (lVar13 != ((ulong)(iVar3 - 1) + 1) * 0x10);
  }
  return;
}

