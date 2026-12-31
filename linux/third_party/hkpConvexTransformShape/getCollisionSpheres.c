// hkpConvexTransformShape::getCollisionSpheres(hkSphere*) const  Linux 0x122f960

/* hkpConvexTransformShape::getCollisionSpheres(hkSphere*) const */

hkSphere * __thiscall
hkpConvexTransformShape::getCollisionSpheres(hkpConvexTransformShape *this,hkSphere *param_1)

{
  undefined4 uVar1;
  float fVar2;
  float fVar3;
  float *pfVar4;
  float *pfVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  int iVar9;
  long lVar10;
  hkSphere *phVar11;
  float *pfVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  
  lVar10 = (**(code **)(**(long **)(this + 0x28) + 0x70))();
  iVar9 = (**(code **)(**(long **)(this + 0x28) + 0x68))();
  uVar1 = *(undefined4 *)(this + 0x18);
  iVar9 = iVar9 + -1;
  if (-1 < iVar9) {
    pfVar12 = (float *)(lVar10 + (long)iVar9 * 0x10);
    phVar11 = param_1 + (long)iVar9 * 0x10;
    do {
      iVar9 = iVar9 + -1;
      fVar2 = *(float *)(this + 0x44);
      fVar3 = *(float *)(this + 0x48);
      fVar13 = *pfVar12;
      pfVar4 = pfVar12 + 1;
      pfVar5 = pfVar12 + 2;
      pfVar12 = pfVar12 + -4;
      fVar15 = *(float *)(this + 0x50);
      fVar6 = *(float *)(this + 0x54);
      fVar7 = *(float *)(this + 0x58);
      fVar8 = *(float *)(this + 0x5c);
      fVar19 = *(float *)(this + 0x60) * fVar13 +
               (fVar13 - *(float *)(this + 0x4c)) * *(float *)(this + 0x70);
      fVar20 = *(float *)(this + 100) * *pfVar4 +
               (*pfVar4 - *(float *)(this + 0x6c)) * *(float *)(this + 0x74);
      fVar21 = *(float *)(this + 0x68) * *pfVar5 +
               (*pfVar5 - *(float *)(this + 0x7c)) * *(float *)(this + 0x78);
      fVar16 = fVar15 * fVar19;
      fVar17 = fVar6 * fVar20;
      fVar18 = fVar7 * fVar21;
      fVar13 = (fVar8 * fVar8 - (float)0x3f000000) * fVar19 + (fVar18 + fVar17 + fVar16) * fVar15 +
               (fVar21 * fVar6 - fVar7 * fVar20) * fVar8;
      fVar14 = (fVar8 * fVar8 - (float)0x3f000000) * fVar20 + (fVar18 + fVar17 + fVar16) * fVar6 +
               (fVar19 * fVar7 - fVar15 * fVar21) * fVar8;
      fVar15 = (fVar8 * fVar8 - (float)0x3f000000) * fVar21 + (fVar18 + fVar17 + fVar16) * fVar7 +
               (fVar20 * fVar15 - fVar6 * fVar19) * fVar8;
      *(float *)phVar11 = fVar13 + fVar13 + *(float *)(this + 0x40);
      *(float *)(phVar11 + 4) = fVar14 + fVar14 + fVar2;
      *(float *)(phVar11 + 8) = fVar15 + fVar15 + fVar3;
      *(undefined4 *)(phVar11 + 0xc) = uVar1;
      phVar11 = phVar11 + -0x10;
    } while (iVar9 != -1);
  }
  return param_1;
}

