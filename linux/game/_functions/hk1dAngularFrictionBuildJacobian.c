// _hk1dAngularFrictionBuildJacobian  Linux 0x129fc50

void hk1dAngularFrictionBuildJacobian(undefined8 *param_1,long param_2,undefined8 *param_3)

{
  long lVar1;
  long lVar2;
  float fVar3;
  float *pfVar4;
  float fVar5;
  float *pfVar6;
  long lVar7;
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
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  
  pfVar6 = (float *)*param_1;
  lVar7 = param_1[1];
  pfVar4 = (float *)*param_3;
  if (0 < *(int *)((long)param_1 + 0x14)) {
    fVar5 = 0.0;
    do {
      lVar1 = *(long *)(param_2 + 0x30);
      fVar15 = *pfVar6;
      fVar16 = pfVar6[1];
      fVar18 = pfVar6[2];
      pfVar6 = pfVar6 + 4;
      lVar2 = *(long *)(param_2 + 0x38);
      fVar3 = *(float *)(lVar1 + 0x4c);
      fVar8 = *(float *)(lVar1 + 0x5c);
      fVar14 = -fVar15;
      fVar17 = -fVar18;
      fVar9 = *(float *)(lVar1 + 0x6c);
      fVar11 = fVar15 * *(float *)(lVar1 + 0x40) + fVar16 * *(float *)(lVar1 + 0x50) +
               fVar18 * *(float *)(lVar1 + 0x60);
      fVar12 = fVar15 * *(float *)(lVar1 + 0x44) + fVar16 * *(float *)(lVar1 + 0x54) +
               fVar18 * *(float *)(lVar1 + 100);
      fVar13 = fVar15 * *(float *)(lVar1 + 0x48) + fVar16 * *(float *)(lVar1 + 0x58) +
               fVar18 * *(float *)(lVar1 + 0x68);
      *pfVar4 = fVar11;
      pfVar4[1] = fVar12;
      pfVar4[2] = fVar13;
      pfVar4[3] = fVar15 * fVar3 + fVar16 * fVar8 + fVar18 * fVar9;
      fVar15 = *(float *)(lVar2 + 0x5c);
      fVar18 = *(float *)(lVar2 + 0x4c);
      fVar3 = *(float *)(lVar2 + 0x6c);
      fVar8 = fVar14 * *(float *)(lVar2 + 0x40) + -fVar16 * *(float *)(lVar2 + 0x50) +
              fVar17 * *(float *)(lVar2 + 0x60);
      fVar9 = fVar14 * *(float *)(lVar2 + 0x44) + -fVar16 * *(float *)(lVar2 + 0x54) +
              fVar17 * *(float *)(lVar2 + 100);
      fVar10 = fVar14 * *(float *)(lVar2 + 0x48) + -fVar16 * *(float *)(lVar2 + 0x58) +
               fVar17 * *(float *)(lVar2 + 0x68);
      pfVar4[4] = fVar8;
      pfVar4[5] = fVar9;
      pfVar4[6] = fVar10;
      pfVar4[7] = fVar14 * fVar18 + -fVar16 * fVar15 + fVar17 * fVar3;
      fVar15 = fVar11 * fVar11 * *(float *)(lVar1 + 0x30) + fVar8 * fVar8 * *(float *)(lVar2 + 0x30)
      ;
      fVar16 = fVar12 * fVar12 * *(float *)(lVar1 + 0x34) + fVar9 * fVar9 * *(float *)(lVar2 + 0x34)
      ;
      fVar18 = fVar13 * fVar13 * *(float *)(lVar1 + 0x38) +
               fVar10 * fVar10 * *(float *)(lVar2 + 0x38);
      auVar19._0_4_ = fVar16 + fVar15;
      auVar19._4_4_ = fVar16 + fVar15;
      auVar19._8_4_ = fVar16 + fVar15;
      auVar19._12_4_ = fVar16 + fVar15;
      fVar15 = fVar18 + auVar19._12_4_ + (float)0x34000000;
      auVar20._4_4_ = fVar18 + auVar19._4_4_ + (float)0x34000000;
      auVar20._0_4_ = fVar18 + auVar19._0_4_ + (float)0x34000000;
      auVar20._8_4_ = fVar18 + auVar19._8_4_ + (float)0x34000000;
      auVar20._12_4_ = fVar15;
      auVar20 = rcpps(auVar19,auVar20);
      *pfVar4 = fVar11;
      pfVar4[1] = fVar12;
      pfVar4[2] = fVar13;
      pfVar4[3] = ((float)0x40000000 - fVar15 * auVar20._12_4_) * auVar20._12_4_;
      fVar15 = *(float *)(lVar7 + 4);
      fVar16 = *(float *)(param_2 + 0x20);
      lVar7 = lVar7 + 0x10;
      pfVar4[4] = fVar8;
      pfVar4[5] = fVar9;
      pfVar4[6] = fVar10;
      pfVar4[7] = fVar15 * fVar16;
      fVar15 = *(float *)(param_2 + 4);
      fVar16 = *(float *)(param_1 + 2);
      pfVar4[9] = fVar5;
      fVar5 = (float)((int)fVar5 + 1);
      *(undefined1 *)pfVar4 = 0xe;
      pfVar4[8] = fVar15 * fVar16;
      pfVar4 = pfVar4 + 0xc;
    } while ((int)fVar5 < *(int *)((long)param_1 + 0x14));
  }
  *param_3 = pfVar4;
  return;
}

