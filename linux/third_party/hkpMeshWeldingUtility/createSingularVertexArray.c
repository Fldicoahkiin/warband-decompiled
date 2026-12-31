// hkpMeshWeldingUtility::createSingularVertexArray(hkVector4f const*, hkVector4f const*, int, hkVector4f*, int*)  Linux 0x14022b0

/* hkpMeshWeldingUtility::createSingularVertexArray(hkVector4f const*, hkVector4f const*, int,
   hkVector4f*, int*) */

int hkpMeshWeldingUtility::createSingularVertexArray
              (hkVector4f *param_1,hkVector4f *param_2,int param_3,hkVector4f *param_4,int *param_5)

{
  hkVector4f *phVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  int iVar7;
  long lVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  
  phVar1 = param_1 + (long)(param_3 % 3) * 0x10;
  fVar9 = *(float *)phVar1;
  fVar11 = *(float *)(phVar1 + 4);
  fVar13 = *(float *)(phVar1 + 8);
  fVar10 = *(float *)(phVar1 + 0xc);
  *(float *)param_4 = fVar9;
  *(float *)(param_4 + 4) = fVar11;
  *(float *)(param_4 + 8) = fVar13;
  *(float *)(param_4 + 0xc) = fVar10;
  phVar1 = param_1 + (long)((param_3 + 1) % 3) * 0x10;
  fVar10 = *(float *)phVar1;
  fVar12 = *(float *)(phVar1 + 4);
  fVar14 = *(float *)(phVar1 + 8);
  fVar2 = *(float *)(phVar1 + 0xc);
  *(float *)(param_4 + 0x10) = fVar10;
  *(float *)(param_4 + 0x14) = fVar12;
  *(float *)(param_4 + 0x18) = fVar14;
  *(float *)(param_4 + 0x1c) = fVar2;
  uVar6 = *(undefined8 *)(param_1 + (long)((param_3 + 2) % 3) * 0x10 + 8);
  *(undefined8 *)(param_4 + 0x20) = *(undefined8 *)(param_1 + (long)((param_3 + 2) % 3) * 0x10);
  *(undefined8 *)(param_4 + 0x28) = uVar6;
  fVar2 = *(float *)param_2;
  fVar3 = *(float *)(param_2 + 4);
  fVar4 = *(float *)(param_2 + 8);
  uVar5 = *(undefined4 *)(param_2 + 0xc);
  fVar9 = fVar9 - fVar2;
  fVar11 = fVar11 - fVar3;
  fVar13 = fVar13 - fVar4;
  if (fVar13 * fVar13 + fVar11 * fVar11 + fVar9 * fVar9 == 0.0) {
    lVar8 = 0;
LAB_01402472:
    *(undefined4 *)((long)param_5 + lVar8) = 0;
    iVar7 = 3;
  }
  else {
    fVar10 = fVar10 - fVar2;
    fVar12 = fVar12 - fVar3;
    fVar14 = fVar14 - fVar4;
    if (fVar14 * fVar14 + fVar12 * fVar12 + fVar10 * fVar10 == 0.0) {
      lVar8 = 4;
      goto LAB_01402472;
    }
    *(float *)(param_4 + 0x30) = fVar2;
    *(float *)(param_4 + 0x34) = fVar3;
    *(float *)(param_4 + 0x38) = fVar4;
    *(undefined4 *)(param_4 + 0x3c) = uVar5;
    iVar7 = 4;
  }
  fVar9 = *(float *)(param_2 + 0x10);
  fVar11 = *(float *)(param_2 + 0x14);
  fVar13 = *(float *)(param_2 + 0x18);
  fVar10 = *(float *)(param_2 + 0x1c);
  if ((*(float *)(param_4 + 8) - fVar13) * (*(float *)(param_4 + 8) - fVar13) +
      (*(float *)(param_4 + 4) - fVar11) * (*(float *)(param_4 + 4) - fVar11) +
      (*(float *)param_4 - fVar9) * (*(float *)param_4 - fVar9) == 0.0) {
    lVar8 = 0;
  }
  else {
    if ((*(float *)(param_4 + 0x18) - fVar13) * (*(float *)(param_4 + 0x18) - fVar13) +
        (*(float *)(param_4 + 0x14) - fVar11) * (*(float *)(param_4 + 0x14) - fVar11) +
        (*(float *)(param_4 + 0x10) - fVar9) * (*(float *)(param_4 + 0x10) - fVar9) != 0.0) {
      lVar8 = (long)iVar7;
      iVar7 = iVar7 + 1;
      phVar1 = param_4 + lVar8 * 0x10;
      *(float *)phVar1 = fVar9;
      *(float *)(phVar1 + 4) = fVar11;
      *(float *)(phVar1 + 8) = fVar13;
      *(float *)(phVar1 + 0xc) = fVar10;
      goto LAB_014023f6;
    }
    lVar8 = 4;
  }
  *(undefined4 *)((long)param_5 + lVar8) = 1;
LAB_014023f6:
  fVar9 = *(float *)(param_2 + 0x20);
  fVar11 = *(float *)(param_2 + 0x24);
  fVar13 = *(float *)(param_2 + 0x28);
  fVar10 = *(float *)(param_2 + 0x2c);
  lVar8 = 0;
  if ((*(float *)(param_4 + 8) - fVar13) * (*(float *)(param_4 + 8) - fVar13) +
      (*(float *)(param_4 + 4) - fVar11) * (*(float *)(param_4 + 4) - fVar11) +
      (*(float *)param_4 - fVar9) * (*(float *)param_4 - fVar9) != 0.0) {
    if ((*(float *)(param_4 + 0x18) - fVar13) * (*(float *)(param_4 + 0x18) - fVar13) +
        (*(float *)(param_4 + 0x14) - fVar11) * (*(float *)(param_4 + 0x14) - fVar11) +
        (*(float *)(param_4 + 0x10) - fVar9) * (*(float *)(param_4 + 0x10) - fVar9) != 0.0) {
      phVar1 = param_4 + (long)iVar7 * 0x10;
      *(float *)phVar1 = fVar9;
      *(float *)(phVar1 + 4) = fVar11;
      *(float *)(phVar1 + 8) = fVar13;
      *(float *)(phVar1 + 0xc) = fVar10;
      return iVar7 + 1;
    }
    lVar8 = 4;
  }
  *(undefined4 *)((long)param_5 + lVar8) = 2;
  return iVar7;
}

