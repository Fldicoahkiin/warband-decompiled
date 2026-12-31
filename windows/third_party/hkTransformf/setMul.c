// hkTransformf::setMul(hkTransformf const&, hkTransformf const&)  Windows 0x644f70

void __thiscall FUN_00644f70(int param_1,float *param_2,int param_3)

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
  float *pfVar13;
  undefined4 *puVar14;
  int iVar15;
  
  fVar1 = *param_2;
  fVar2 = param_2[1];
  fVar3 = param_2[2];
  fVar4 = param_2[4];
  iVar15 = 3;
  fVar5 = param_2[5];
  fVar6 = param_2[6];
  fVar7 = param_2[8];
  fVar8 = param_2[9];
  fVar9 = param_2[10];
  pfVar13 = (float *)(param_3 + 0x38);
  puVar14 = (undefined4 *)(param_1 + 0x3c);
  do {
    fVar10 = pfVar13[-2];
    iVar15 = iVar15 + -1;
    fVar11 = pfVar13[-1];
    fVar12 = *pfVar13;
    puVar14[-3] = fVar10 * fVar1 + fVar11 * fVar4 + fVar12 * fVar7;
    puVar14[-2] = fVar8 * fVar12 + fVar10 * fVar2 + fVar5 * fVar11;
    *(float *)((param_1 - param_3) + 0x10 + (int)(pfVar13 + -4)) =
         fVar10 * fVar3 + fVar6 * fVar11 + fVar9 * fVar12;
    *puVar14 = 0;
    pfVar13 = pfVar13 + -4;
    puVar14 = puVar14 + -4;
  } while (-1 < iVar15);
  *(float *)(param_1 + 0x30) = param_2[0xc] + *(float *)(param_1 + 0x30);
  *(float *)(param_1 + 0x34) = param_2[0xd] + *(float *)(param_1 + 0x34);
  *(float *)(param_1 + 0x38) = param_2[0xe] + *(float *)(param_1 + 0x38);
  *(float *)(param_1 + 0x3c) = param_2[0xf] + *(float *)(param_1 + 0x3c);
  return;
}

