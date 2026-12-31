// hkMatrix3f::setMulInverse(hkMatrix3f const&, hkRotationf const&)  Windows 0x64f0e0

void __thiscall FUN_0064f0e0(int param_1,float *param_2,undefined4 param_3)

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
  float *pfVar14;
  int iVar15;
  float local_20 [7];
  
  FUN_0064e1b0(param_3);
  fVar1 = *param_2;
  iVar15 = 2;
  fVar2 = param_2[1];
  fVar3 = param_2[2];
  fVar4 = param_2[4];
  fVar5 = param_2[5];
  fVar6 = param_2[6];
  fVar7 = param_2[8];
  fVar8 = param_2[9];
  fVar9 = param_2[10];
  pfVar13 = (float *)(param_1 + 0x28);
  pfVar14 = local_20 + 2;
  do {
    fVar10 = pfVar14[-2];
    iVar15 = iVar15 + -1;
    fVar11 = pfVar14[-1];
    fVar12 = *pfVar14;
    pfVar13[-2] = fVar11 * fVar4 + fVar10 * fVar1 + fVar12 * fVar7;
    pfVar13[-1] = fVar8 * fVar12 + fVar10 * fVar2 + fVar5 * fVar11;
    *pfVar13 = fVar12 * fVar9 + fVar11 * fVar6 + fVar3 * fVar10;
    pfVar13[1] = 0.0;
    pfVar13 = pfVar13 + -4;
    pfVar14 = pfVar14 + -4;
  } while (-1 < iVar15);
  return;
}

