// _hkStabilizedBallSocketConstraintBuildJacobian_noSchema  Windows 0x783070

void FUN_00783070(float *param_1,float *param_2,float param_3,int param_4,int param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  int iVar7;
  int iVar8;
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
  float fVar20;
  float fVar21;
  float *pfVar22;
  float *pfVar23;
  int iVar24;
  float10 fVar25;
  
  iVar7 = *(int *)(param_4 + 0x30);
  iVar8 = *(int *)(param_4 + 0x34);
  FUN_00784700(param_1,param_2,param_4,param_5);
  fVar1 = *(float *)(param_5 + 0xc);
  fVar2 = *(float *)(param_5 + 0x3c);
  fVar3 = *(float *)(param_5 + 0x6c);
  fVar25 = (float10)FUN_00623ff0();
  if (param_3 * *(float *)(param_4 + 0x1c) < (float)fVar25) {
    FUN_00623ff0();
    fVar25 = (float10)FUN_00623ff0();
    fVar4 = (float)fVar25;
    iVar24 = 3;
    fVar9 = 1.0 - fVar4;
    fVar14 = *param_1 * fVar4 + fVar9 * *(float *)(iVar7 + 0x40);
    fVar13 = param_1[1] * fVar4 + *(float *)(iVar7 + 0x44) * fVar9;
    fVar12 = param_1[2] * fVar4 + fVar9 * *(float *)(iVar7 + 0x48);
    fVar11 = *param_2 * fVar4 + fVar9 * *(float *)(iVar8 + 0x40);
    fVar10 = param_2[1] * fVar4 + *(float *)(iVar8 + 0x44) * fVar9;
    fVar9 = param_2[2] * fVar4 + fVar9 * *(float *)(iVar8 + 0x48);
    pfVar22 = (float *)(param_5 + 0x14);
    pfVar23 = (float *)&DAT_02dad204;
    do {
      fVar5 = *(float *)(param_4 + 0x20);
      fVar6 = *(float *)(param_4 + 0x1c);
      pfVar22[-5] = pfVar23[-1];
      pfVar22[-4] = *pfVar23;
      pfVar22[-3] = pfVar23[1];
      pfVar22[-2] = pfVar23[2];
      fVar15 = fVar14 - *(float *)(iVar7 + 0x40);
      fVar16 = fVar13 - *(float *)(iVar7 + 0x44);
      fVar17 = fVar12 - *(float *)(iVar7 + 0x48);
      fVar18 = fVar11 - *(float *)(iVar8 + 0x40);
      fVar19 = fVar10 - *(float *)(iVar8 + 0x44);
      fVar20 = fVar9 - *(float *)(iVar8 + 0x48);
      fVar21 = fVar16 * pfVar23[1] - fVar17 * *pfVar23;
      fVar17 = pfVar23[-1] * fVar17 - fVar15 * pfVar23[1];
      fVar15 = *pfVar23 * fVar15 - fVar16 * pfVar23[-1];
      fVar16 = fVar20 * *pfVar23 - fVar19 * pfVar23[1];
      fVar20 = fVar18 * pfVar23[1] - pfVar23[-1] * fVar20;
      fVar18 = pfVar23[-1] * fVar19 - fVar18 * *pfVar23;
      pfVar22[-1] = fVar15 * *(float *)(iVar7 + 0x70) +
                    fVar17 * *(float *)(iVar7 + 0x60) + fVar21 * *(float *)(iVar7 + 0x50);
      *pfVar22 = fVar15 * *(float *)(iVar7 + 0x74) +
                 *(float *)(iVar7 + 0x54) * fVar21 + fVar17 * *(float *)(iVar7 + 100);
      pfVar22[1] = fVar15 * *(float *)(iVar7 + 0x78) +
                   fVar17 * *(float *)(iVar7 + 0x68) + *(float *)(iVar7 + 0x58) * fVar21;
      pfVar22[2] = 0.0;
      pfVar22[3] = fVar20 * *(float *)(iVar8 + 0x60) + fVar16 * *(float *)(iVar8 + 0x50) +
                   fVar18 * *(float *)(iVar8 + 0x70);
      pfVar22[4] = *(float *)(iVar8 + 0x74) * fVar18 +
                   fVar20 * *(float *)(iVar8 + 100) + fVar16 * *(float *)(iVar8 + 0x54);
      pfVar22[5] = *(float *)(iVar8 + 0x58) * fVar16 + *(float *)(iVar8 + 0x68) * fVar20 +
                   *(float *)(iVar8 + 0x78) * fVar18;
      pfVar22[6] = 0.0;
      iVar24 = iVar24 + -1;
      fVar15 = pfVar22[4] * pfVar22[4] * *(float *)(iVar8 + 0x34) +
               *(float *)(iVar7 + 0x34) * *pfVar22 * *pfVar22 +
               pfVar22[3] * pfVar22[3] * *(float *)(iVar8 + 0x30) +
               *(float *)(iVar7 + 0x30) * pfVar22[-1] * pfVar22[-1] +
               *(float *)(iVar8 + 0x38) * pfVar22[5] * pfVar22[5] +
               pfVar22[1] * pfVar22[1] * *(float *)(iVar7 + 0x38) +
               *(float *)(iVar8 + 0x3c) + *(float *)(iVar7 + 0x3c) + 1.1920929e-07;
      pfVar22[6] = fVar15;
      pfVar22[2] = fVar5 / fVar15;
      pfVar22[-2] = ((fVar9 - fVar12) * pfVar23[1] +
                    pfVar23[-1] * (fVar11 - fVar14) + *pfVar23 * (fVar10 - fVar13)) * fVar6;
      pfVar22 = pfVar22 + 0xc;
      pfVar23 = pfVar23 + 4;
    } while (iVar24 != 0);
    *(float *)(param_5 + 0xc) = fVar1 * fVar4;
    *(float *)(param_5 + 0x3c) = fVar2 * fVar4;
    *(float *)(param_5 + 0x6c) = fVar4 * fVar3;
    return;
  }
  return;
}

