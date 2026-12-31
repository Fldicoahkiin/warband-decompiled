// FUN_10083c5f0  macOS 0x10083c5f0

void FUN_10083c5f0(long param_1,float *param_2)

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
  long lVar13;
  int iVar14;
  long lVar15;
  
  iVar14 = *(int *)(param_1 + 0x38);
  if (0 < iVar14) {
    lVar15 = 0xc;
    do {
      lVar13 = *(long *)(param_1 + 0x30);
      fVar1 = *(float *)(lVar13 + -0xc + lVar15);
      fVar2 = *(float *)(lVar13 + -8 + lVar15);
      fVar3 = *(float *)(lVar13 + -4 + lVar15);
      fVar4 = param_2[1];
      fVar5 = param_2[2];
      fVar6 = param_2[3];
      fVar7 = param_2[5];
      fVar8 = param_2[6];
      fVar9 = param_2[7];
      fVar10 = param_2[9];
      fVar11 = param_2[10];
      fVar12 = param_2[0xb];
      *(float *)(lVar13 + -0xc + lVar15) =
           param_2[8] * fVar3 + param_2[4] * fVar2 + *param_2 * fVar1 + param_2[0xc];
      *(float *)(lVar13 + -8 + lVar15) =
           fVar10 * fVar3 + fVar7 * fVar2 + fVar4 * fVar1 + param_2[0xd];
      *(float *)(lVar13 + -4 + lVar15) =
           fVar11 * fVar3 + fVar8 * fVar2 + fVar5 * fVar1 + param_2[0xe];
      *(float *)(lVar13 + lVar15) = fVar3 * fVar12 + fVar2 * fVar9 + fVar1 * fVar6 + param_2[0xf];
      lVar15 = lVar15 + 0x10;
      iVar14 = iVar14 + -1;
    } while (iVar14 != 0);
  }
  return;
}

