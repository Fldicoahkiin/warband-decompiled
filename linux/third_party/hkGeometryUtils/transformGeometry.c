// hkGeometryUtils::transformGeometry(hkMatrix4f const&, hkGeometry&)  Linux 0x13a8470

/* hkGeometryUtils::transformGeometry(hkMatrix4f const&, hkGeometry&) */

void hkGeometryUtils::transformGeometry(hkMatrix4f *param_1,hkGeometry *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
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
  float fVar15;
  int iVar16;
  float *pfVar17;
  long lVar18;
  
  lVar18 = 0;
  iVar16 = 0;
  if (0 < *(int *)(param_2 + 0x18)) {
    do {
      iVar16 = iVar16 + 1;
      pfVar17 = (float *)(*(long *)(param_2 + 0x10) + lVar18);
      lVar18 = lVar18 + 0x10;
      fVar1 = *pfVar17;
      fVar2 = pfVar17[1];
      fVar3 = pfVar17[2];
      fVar4 = *(float *)(param_1 + 4);
      fVar5 = *(float *)(param_1 + 8);
      fVar6 = *(float *)(param_1 + 0xc);
      fVar7 = *(float *)(param_1 + 0x14);
      fVar8 = *(float *)(param_1 + 0x18);
      fVar9 = *(float *)(param_1 + 0x1c);
      fVar10 = *(float *)(param_1 + 0x24);
      fVar11 = *(float *)(param_1 + 0x28);
      fVar12 = *(float *)(param_1 + 0x2c);
      fVar13 = *(float *)(param_1 + 0x34);
      fVar14 = *(float *)(param_1 + 0x38);
      fVar15 = *(float *)(param_1 + 0x3c);
      *pfVar17 = fVar1 * *(float *)param_1 + *(float *)(param_1 + 0x30) +
                 fVar2 * *(float *)(param_1 + 0x10) + fVar3 * *(float *)(param_1 + 0x20);
      pfVar17[1] = fVar1 * fVar4 + fVar13 + fVar2 * fVar7 + fVar3 * fVar10;
      pfVar17[2] = fVar1 * fVar5 + fVar14 + fVar2 * fVar8 + fVar3 * fVar11;
      pfVar17[3] = fVar1 * fVar6 + fVar15 + fVar2 * fVar9 + fVar3 * fVar12;
    } while (iVar16 < *(int *)(param_2 + 0x18));
  }
  return;
}

