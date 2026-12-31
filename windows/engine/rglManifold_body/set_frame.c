// rglManifold_body::set_frame(rglMatrix_frame const&)  Windows 0x415090

void __thiscall FUN_00415090(int *param_1,float *param_2)

{
  float *pfVar1;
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
  float *pfVar16;
  float *pfVar17;
  int iVar18;
  uint uVar19;
  float local_4;
  
  uVar19 = 0;
  if (param_1[0x13] - param_1[0x12] >> 4 != 0) {
    iVar18 = 0;
    do {
      pfVar1 = (float *)(param_1[0x16] + iVar18);
      pfVar16 = (float *)(param_1[0x16] + iVar18);
      uVar19 = uVar19 + 1;
      fVar2 = pfVar16[1];
      fVar3 = param_2[5];
      fVar4 = *pfVar16;
      fVar5 = param_2[1];
      fVar6 = param_2[9];
      fVar7 = pfVar16[2];
      fVar8 = param_2[0xd];
      fVar9 = *pfVar16;
      fVar10 = param_2[2];
      fVar11 = pfVar16[1];
      fVar12 = param_2[6];
      fVar13 = param_2[10];
      fVar14 = pfVar16[2];
      pfVar17 = (float *)(param_1[0x12] + iVar18);
      iVar18 = iVar18 + 0x10;
      fVar15 = param_2[0xe];
      *pfVar17 = pfVar16[2] * param_2[8] + pfVar16[1] * param_2[4] + *pfVar1 * *param_2 +
                 param_2[0xc];
      pfVar17[1] = fVar6 * fVar7 + fVar4 * fVar5 + fVar2 * fVar3 + fVar8;
      pfVar17[2] = fVar13 * fVar14 + fVar11 * fVar12 + fVar9 * fVar10 + fVar15;
      pfVar17[3] = local_4;
    } while (uVar19 < (uint)(param_1[0x13] - param_1[0x12] >> 4));
  }
  (**(code **)(*param_1 + 0x38))();
  return;
}

