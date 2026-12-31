// _hk1dAngularLimitBuildJacobian  Linux 0x129f9c0

void hk1dAngularLimitBuildJacobian(float *param_1,long param_2,undefined8 *param_3)

{
  float fVar1;
  long lVar2;
  float *pfVar3;
  long lVar4;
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
  undefined1 in_XMM5 [16];
  undefined1 auVar17 [16];
  
  lVar2 = *(long *)(param_2 + 0x30);
  fVar8 = *param_1;
  fVar9 = param_1[1];
  fVar10 = param_1[2];
  pfVar3 = (float *)*param_3;
  fVar14 = -fVar8;
  fVar15 = -fVar9;
  fVar16 = -fVar10;
  fVar11 = *(float *)(lVar2 + 0x5c);
  fVar12 = *(float *)(lVar2 + 0x4c);
  fVar13 = *(float *)(lVar2 + 0x6c);
  lVar4 = *(long *)(param_2 + 0x38);
  fVar1 = param_1[7];
  fVar5 = fVar8 * *(float *)(lVar2 + 0x40) + fVar9 * *(float *)(lVar2 + 0x50) +
          fVar10 * *(float *)(lVar2 + 0x60);
  fVar6 = fVar8 * *(float *)(lVar2 + 0x44) + fVar9 * *(float *)(lVar2 + 0x54) +
          fVar10 * *(float *)(lVar2 + 100);
  fVar7 = fVar8 * *(float *)(lVar2 + 0x48) + fVar9 * *(float *)(lVar2 + 0x58) +
          fVar10 * *(float *)(lVar2 + 0x68);
  *pfVar3 = fVar5;
  pfVar3[1] = fVar6;
  pfVar3[2] = fVar7;
  pfVar3[3] = fVar8 * fVar12 + fVar9 * fVar11 + fVar10 * fVar13;
  fVar8 = *(float *)(lVar4 + 0x5c);
  fVar9 = *(float *)(lVar4 + 0x4c);
  fVar10 = *(float *)(lVar4 + 0x6c);
  fVar11 = fVar14 * *(float *)(lVar4 + 0x40) + fVar15 * *(float *)(lVar4 + 0x50) +
           fVar16 * *(float *)(lVar4 + 0x60);
  fVar12 = fVar14 * *(float *)(lVar4 + 0x44) + fVar15 * *(float *)(lVar4 + 0x54) +
           fVar16 * *(float *)(lVar4 + 100);
  fVar13 = fVar14 * *(float *)(lVar4 + 0x48) + fVar15 * *(float *)(lVar4 + 0x58) +
           fVar16 * *(float *)(lVar4 + 0x68);
  pfVar3[4] = fVar11;
  pfVar3[5] = fVar12;
  pfVar3[6] = fVar13;
  pfVar3[7] = fVar14 * fVar9 + fVar15 * fVar8 + fVar16 * fVar10;
  fVar8 = fVar5 * fVar5 * *(float *)(lVar2 + 0x30) + fVar11 * fVar11 * *(float *)(lVar4 + 0x30);
  fVar9 = fVar6 * fVar6 * *(float *)(lVar2 + 0x34) + fVar12 * fVar12 * *(float *)(lVar4 + 0x34);
  fVar10 = fVar7 * fVar7 * *(float *)(lVar2 + 0x38) + fVar13 * fVar13 * *(float *)(lVar4 + 0x38);
  fVar11 = fVar10 + fVar9 + fVar8 + (float)0x34000000;
  auVar17._4_4_ = fVar10 + fVar9 + fVar8 + (float)0x34000000;
  auVar17._0_4_ = fVar10 + fVar9 + fVar8 + (float)0x34000000;
  auVar17._8_4_ = fVar10 + fVar9 + fVar8 + (float)0x34000000;
  auVar17._12_4_ = fVar11;
  auVar17 = rcpps(in_XMM5,auVar17);
  *pfVar3 = fVar5;
  pfVar3[1] = fVar6;
  pfVar3[2] = fVar7;
  pfVar3[3] = fVar1 * ((float)0x40000000 - fVar11 * auVar17._12_4_) * auVar17._12_4_;
  fVar8 = param_1[4];
  fVar11 = -*(float *)(param_2 + 8);
  fVar9 = param_1[5];
  pfVar3[7] = fVar11 * param_1[6];
  *param_3 = pfVar3 + 0xc;
  fVar10 = param_1[8];
  pfVar3[8] = fVar8 * fVar1 * fVar11;
  pfVar3[9] = fVar9 * fVar1 * fVar11;
  pfVar3[10] = fVar1;
  pfVar3[0xb] = fVar10;
  *(undefined1 *)pfVar3 = 0xd;
  return;
}

