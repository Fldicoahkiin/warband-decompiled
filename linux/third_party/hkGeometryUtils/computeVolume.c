// hkGeometryUtils::computeVolume(hkGeometry const&, hkSimdFloat32&)  Linux 0x13a82d0

/* hkGeometryUtils::computeVolume(hkGeometry const&, hkSimdFloat32&) */

void hkGeometryUtils::computeVolume(hkGeometry *param_1,hkSimdFloat32 *param_2)

{
  float *pfVar1;
  float *pfVar2;
  float *pfVar3;
  long lVar4;
  int *piVar5;
  int iVar6;
  long lVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  
  fVar11 = 0.0;
  fVar12 = 0.0;
  fVar13 = 0.0;
  fVar14 = 0.0;
  *(undefined8 *)param_2 = 0;
  *(undefined8 *)(param_2 + 8) = 0;
  if (0 < *(int *)(param_1 + 0x28)) {
    lVar7 = 0;
    iVar6 = 0;
    do {
      iVar6 = iVar6 + 1;
      lVar4 = *(long *)(param_1 + 0x10);
      piVar5 = (int *)(*(long *)(param_1 + 0x20) + lVar7);
      lVar7 = lVar7 + 0x10;
      pfVar1 = (float *)(lVar4 + (long)piVar5[2] * 0x10);
      pfVar2 = (float *)(lVar4 + (long)piVar5[1] * 0x10);
      pfVar3 = (float *)(lVar4 + (long)*piVar5 * 0x10);
      fVar8 = (pfVar1[2] * pfVar2[1] - pfVar2[2] * pfVar1[1]) * *pfVar3;
      fVar9 = (*pfVar1 * pfVar2[2] - *pfVar2 * pfVar1[2]) * pfVar3[1];
      fVar10 = (pfVar1[1] * *pfVar2 - pfVar2[1] * *pfVar1) * pfVar3[2];
      fVar11 = fVar11 + fVar10 + fVar9 + fVar8;
      fVar12 = fVar12 + fVar10 + fVar9 + fVar8;
      fVar13 = fVar13 + fVar10 + fVar9 + fVar8;
      fVar14 = fVar14 + fVar10 + fVar9 + fVar8;
      *(float *)param_2 = fVar11;
      *(float *)(param_2 + 4) = fVar12;
      *(float *)(param_2 + 8) = fVar13;
      *(float *)(param_2 + 0xc) = fVar14;
    } while (iVar6 < *(int *)(param_1 + 0x28));
  }
  *(float *)param_2 = fVar11 * (float)0x3e2aaaab;
  *(float *)(param_2 + 4) = fVar12 * (float)0x3e2aaaab;
  *(float *)(param_2 + 8) = fVar13 * (float)0x3e2aaaab;
  *(float *)(param_2 + 0xc) = fVar14 * (float)0x3e2aaaab;
  return;
}

