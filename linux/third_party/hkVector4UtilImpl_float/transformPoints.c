// hkVector4UtilImpl<float>::transformPoints(hkTransformf const&, hkVector4f const*, int, hkVector4f*)  Linux 0x13eedf0

/* hkVector4UtilImpl<float>::transformPoints(hkTransformf const&, hkVector4f const*, int,
   hkVector4f*) */

void hkVector4UtilImpl<float>::transformPoints
               (hkTransformf *param_1,hkVector4f *param_2,int param_3,hkVector4f *param_4)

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
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  hkVector4f *phVar20;
  int iVar21;
  hkVector4f *phVar22;
  
  iVar21 = param_3 + -1;
  fVar1 = *(float *)param_1;
  fVar2 = *(float *)(param_1 + 4);
  fVar3 = *(float *)(param_1 + 8);
  fVar4 = *(float *)(param_1 + 0xc);
  fVar5 = *(float *)(param_1 + 0x10);
  fVar6 = *(float *)(param_1 + 0x14);
  fVar7 = *(float *)(param_1 + 0x18);
  fVar8 = *(float *)(param_1 + 0x1c);
  fVar9 = *(float *)(param_1 + 0x20);
  fVar10 = *(float *)(param_1 + 0x24);
  fVar11 = *(float *)(param_1 + 0x28);
  fVar12 = *(float *)(param_1 + 0x2c);
  fVar13 = *(float *)(param_1 + 0x30);
  fVar14 = *(float *)(param_1 + 0x34);
  fVar15 = *(float *)(param_1 + 0x38);
  fVar16 = *(float *)(param_1 + 0x3c);
  phVar22 = param_2 + (long)iVar21 * 0x10;
  phVar20 = param_4 + (long)iVar21 * 0x10;
  do {
    fVar17 = *(float *)phVar22;
    fVar18 = *(float *)(phVar22 + 4);
    fVar19 = *(float *)(phVar22 + 8);
    phVar22 = phVar22 + -0x10;
    *(float *)phVar20 = fVar17 * fVar1 + fVar18 * fVar5 + fVar19 * fVar9 + fVar13;
    *(float *)(phVar20 + 4) = fVar17 * fVar2 + fVar18 * fVar6 + fVar19 * fVar10 + fVar14;
    *(float *)(phVar20 + 8) = fVar17 * fVar3 + fVar18 * fVar7 + fVar19 * fVar11 + fVar15;
    *(float *)(phVar20 + 0xc) = fVar17 * fVar4 + fVar18 * fVar8 + fVar19 * fVar12 + fVar16;
    phVar20 = phVar20 + -0x10;
    iVar21 = iVar21 + -1;
  } while (-1 < iVar21);
  return;
}

