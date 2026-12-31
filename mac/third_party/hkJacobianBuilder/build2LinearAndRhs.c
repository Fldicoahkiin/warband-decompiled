// hkJacobianBuilder::build2LinearAndRhs(hkJacobianBuilder::build2LinearAndRhsInfo const&, hkp2Lin2AngJacobian*)  macOS 0x100768a30

void FUN_100768a30(long *param_1,long *param_2)

{
  float fVar1;
  long lVar2;
  long lVar3;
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
  
  fVar1 = *(float *)((long)param_1 + 0x74);
  fVar4 = *(float *)((long)param_1 + 0x4c);
  fVar12 = fVar1 * *(float *)(param_1 + 8);
  fVar13 = fVar1 * *(float *)((long)param_1 + 0x44);
  fVar14 = fVar1 * *(float *)(param_1 + 9);
  lVar2 = param_1[7];
  *param_2 = param_1[6];
  param_2[1] = lVar2;
  *(float *)(param_2 + 2) = fVar12;
  *(float *)((long)param_2 + 0x14) = fVar13;
  *(float *)(param_2 + 3) = fVar14;
  *(float *)((long)param_2 + 0x1c) = fVar1 * fVar4;
  lVar2 = *param_1;
  lVar3 = param_1[1];
  fVar7 = *(float *)(param_1 + 2) - *(float *)(lVar2 + 0x70);
  fVar6 = *(float *)((long)param_1 + 0x14) - *(float *)(lVar2 + 0x74);
  fVar8 = *(float *)(param_1 + 3) - *(float *)(lVar2 + 0x78);
  fVar15 = *(float *)(param_1 + 4) - *(float *)(lVar3 + 0x70);
  fVar10 = *(float *)((long)param_1 + 0x24) - *(float *)(lVar3 + 0x74);
  fVar5 = *(float *)(param_1 + 5) - *(float *)(lVar3 + 0x78);
  fVar4 = fVar6 * *(float *)(param_1 + 7) - fVar8 * *(float *)((long)param_1 + 0x34);
  fVar9 = fVar8 * *(float *)(param_1 + 6) - *(float *)(param_1 + 7) * fVar7;
  fVar8 = fVar7 * *(float *)((long)param_1 + 0x34) - fVar6 * *(float *)(param_1 + 6);
  fVar11 = fVar13 * fVar5 - fVar14 * fVar10;
  fVar14 = fVar14 * fVar15 - fVar5 * fVar12;
  fVar10 = fVar10 * fVar12 - fVar15 * fVar13;
  fVar6 = *(float *)(lVar2 + 0x40) * fVar4;
  *(float *)(param_2 + 4) = fVar6;
  fVar7 = *(float *)(lVar2 + 0x44) * fVar4;
  *(float *)((long)param_2 + 0x24) = fVar7;
  fVar5 = *(float *)(lVar2 + 0x48) * fVar4;
  *(float *)(param_2 + 5) = fVar5;
  fVar4 = fVar4 * *(float *)(lVar2 + 0x4c);
  *(float *)((long)param_2 + 0x2c) = fVar4;
  fVar6 = *(float *)(lVar2 + 0x50) * fVar9 + fVar6;
  *(float *)(param_2 + 4) = fVar6;
  fVar7 = *(float *)(lVar2 + 0x54) * fVar9 + fVar7;
  *(float *)((long)param_2 + 0x24) = fVar7;
  fVar5 = *(float *)(lVar2 + 0x58) * fVar9 + fVar5;
  *(float *)(param_2 + 5) = fVar5;
  fVar4 = fVar9 * *(float *)(lVar2 + 0x5c) + fVar4;
  *(float *)((long)param_2 + 0x2c) = fVar4;
  fVar6 = *(float *)(lVar2 + 0x60) * fVar8 + fVar6;
  *(float *)(param_2 + 4) = fVar6;
  fVar7 = *(float *)(lVar2 + 100) * fVar8 + fVar7;
  *(float *)((long)param_2 + 0x24) = fVar7;
  fVar5 = *(float *)(lVar2 + 0x68) * fVar8 + fVar5;
  *(float *)(param_2 + 5) = fVar5;
  *(float *)((long)param_2 + 0x2c) = fVar8 * *(float *)(lVar2 + 0x6c) + fVar4;
  lVar2 = param_1[1];
  fVar4 = *(float *)(lVar2 + 0x40) * fVar11;
  *(float *)(param_2 + 6) = fVar4;
  fVar8 = *(float *)(lVar2 + 0x44) * fVar11;
  *(float *)((long)param_2 + 0x34) = fVar8;
  fVar9 = *(float *)(lVar2 + 0x48) * fVar11;
  *(float *)(param_2 + 7) = fVar9;
  fVar11 = fVar11 * *(float *)(lVar2 + 0x4c);
  *(float *)((long)param_2 + 0x3c) = fVar11;
  fVar4 = *(float *)(lVar2 + 0x50) * fVar14 + fVar4;
  *(float *)(param_2 + 6) = fVar4;
  fVar8 = *(float *)(lVar2 + 0x54) * fVar14 + fVar8;
  *(float *)((long)param_2 + 0x34) = fVar8;
  fVar9 = *(float *)(lVar2 + 0x58) * fVar14 + fVar9;
  *(float *)(param_2 + 7) = fVar9;
  fVar11 = fVar14 * *(float *)(lVar2 + 0x5c) + fVar11;
  *(float *)((long)param_2 + 0x3c) = fVar11;
  fVar4 = *(float *)(lVar2 + 0x60) * fVar10 + fVar4;
  *(float *)(param_2 + 6) = fVar4;
  fVar8 = *(float *)(lVar2 + 100) * fVar10 + fVar8;
  *(float *)((long)param_2 + 0x34) = fVar8;
  fVar9 = *(float *)(lVar2 + 0x68) * fVar10 + fVar9;
  *(float *)(param_2 + 7) = fVar9;
  *(float *)((long)param_2 + 0x3c) = fVar10 * *(float *)(lVar2 + 0x6c) + fVar11;
  lVar2 = *param_1;
  lVar3 = param_1[1];
  fVar5 = fVar8 * fVar8 * *(float *)(lVar3 + 0x34) + fVar7 * fVar7 * *(float *)(lVar2 + 0x34) +
          fVar4 * fVar4 * *(float *)(lVar3 + 0x30) + fVar6 * fVar6 * *(float *)(lVar2 + 0x30) +
          fVar9 * fVar9 * *(float *)(lVar3 + 0x38) + fVar5 * fVar5 * *(float *)(lVar2 + 0x38) +
          fVar1 * fVar1 * *(float *)(lVar3 + 0x3c) + *(float *)(lVar2 + 0x3c) + 1.1920929e-07;
  fVar4 = (float)((int)((int)fVar5 + 0x7f800000U ^ (uint)fVar5) >> 0x1f & 0x7f000000U - (int)fVar5);
  fVar4 = (2.0 - fVar5 * fVar4) * fVar4;
  fVar4 = (2.0 - fVar5 * fVar4) * fVar4;
  *(float *)((long)param_2 + 0x2c) =
       (2.0 - fVar5 * fVar4) * fVar4 * *(float *)((long)param_1 + 0x7c);
  fVar5 = *(float *)((long)param_1 + 0x54) - *(float *)((long)param_1 + 0x14);
  fVar4 = *(float *)((long)param_1 + 0x24) - *(float *)((long)param_1 + 100);
  fVar7 = (*(float *)(param_1 + 0xb) - *(float *)(param_1 + 3)) *
          (*(float *)(param_1 + 0xb) - *(float *)(param_1 + 3)) +
          fVar5 * fVar5 +
          (*(float *)(param_1 + 10) - *(float *)(param_1 + 2)) *
          (*(float *)(param_1 + 10) - *(float *)(param_1 + 2));
  fVar6 = 0.0;
  fVar5 = 0.0;
  if (0.0 < fVar7) {
    fVar5 = SQRT(fVar7);
  }
  fVar4 = (*(float *)(param_1 + 5) - *(float *)(param_1 + 0xd)) *
          (*(float *)(param_1 + 5) - *(float *)(param_1 + 0xd)) +
          fVar4 * fVar4 +
          (*(float *)(param_1 + 4) - *(float *)(param_1 + 0xc)) *
          (*(float *)(param_1 + 4) - *(float *)(param_1 + 0xc));
  if (0.0 < fVar4) {
    fVar6 = SQRT(fVar4);
  }
  *(float *)((long)param_2 + 0xc) =
       ((fVar5 + fVar1 * fVar6) - *(float *)(param_1 + 0xe)) * *(float *)(param_1 + 0xf);
  return;
}

