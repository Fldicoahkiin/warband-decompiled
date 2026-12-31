// _hk1dLinearBilateralConstraintBuildJacobianWithCustomRhs_noSchema  macOS 0x10082fda0

void FUN_10082fda0(float param_1,float *param_2,long param_3,undefined8 *param_4)

{
  float fVar1;
  long lVar2;
  long lVar3;
  undefined8 uVar4;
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
  
  lVar2 = *(long *)(param_3 + 0x30);
  lVar3 = *(long *)(param_3 + 0x38);
  fVar1 = *(float *)(param_3 + 0x24);
  uVar4 = *(undefined8 *)(param_2 + 10);
  *param_4 = *(undefined8 *)(param_2 + 8);
  param_4[1] = uVar4;
  fVar12 = *param_2 - *(float *)(lVar2 + 0x70);
  fVar6 = param_2[1] - *(float *)(lVar2 + 0x74);
  fVar9 = param_2[2] - *(float *)(lVar2 + 0x78);
  fVar15 = *param_2 - *(float *)(lVar3 + 0x70);
  fVar13 = param_2[1] - *(float *)(lVar3 + 0x74);
  fVar7 = param_2[2] - *(float *)(lVar3 + 0x78);
  fVar14 = param_2[10];
  fVar11 = param_2[9];
  fVar5 = fVar6 * fVar14 - fVar9 * fVar11;
  fVar8 = param_2[8];
  fVar10 = fVar9 * fVar8 - fVar12 * fVar14;
  fVar6 = fVar12 * fVar11 - fVar6 * fVar8;
  fVar16 = fVar7 * fVar11 - fVar13 * fVar14;
  fVar12 = fVar14 * fVar15 - fVar7 * fVar8;
  fVar14 = fVar13 * fVar8 - fVar15 * fVar11;
  fVar8 = *(float *)(lVar2 + 0x40) * fVar5;
  *(float *)(param_4 + 2) = fVar8;
  fVar7 = *(float *)(lVar2 + 0x44) * fVar5;
  *(float *)((long)param_4 + 0x14) = fVar7;
  fVar9 = *(float *)(lVar2 + 0x48) * fVar5;
  *(float *)(param_4 + 3) = fVar9;
  fVar5 = fVar5 * *(float *)(lVar2 + 0x4c);
  *(float *)((long)param_4 + 0x1c) = fVar5;
  fVar8 = *(float *)(lVar2 + 0x50) * fVar10 + fVar8;
  *(float *)(param_4 + 2) = fVar8;
  fVar7 = *(float *)(lVar2 + 0x54) * fVar10 + fVar7;
  *(float *)((long)param_4 + 0x14) = fVar7;
  fVar9 = *(float *)(lVar2 + 0x58) * fVar10 + fVar9;
  *(float *)(param_4 + 3) = fVar9;
  fVar5 = fVar10 * *(float *)(lVar2 + 0x5c) + fVar5;
  *(float *)((long)param_4 + 0x1c) = fVar5;
  fVar8 = *(float *)(lVar2 + 0x60) * fVar6 + fVar8;
  *(float *)(param_4 + 2) = fVar8;
  fVar7 = *(float *)(lVar2 + 100) * fVar6 + fVar7;
  *(float *)((long)param_4 + 0x14) = fVar7;
  fVar9 = *(float *)(lVar2 + 0x68) * fVar6 + fVar9;
  *(float *)(param_4 + 3) = fVar9;
  *(float *)((long)param_4 + 0x1c) = fVar6 * *(float *)(lVar2 + 0x6c) + fVar5;
  fVar5 = *(float *)(lVar3 + 0x40) * fVar16;
  *(float *)(param_4 + 4) = fVar5;
  fVar6 = *(float *)(lVar3 + 0x44) * fVar16;
  *(float *)((long)param_4 + 0x24) = fVar6;
  fVar11 = *(float *)(lVar3 + 0x48) * fVar16;
  *(float *)(param_4 + 5) = fVar11;
  fVar16 = fVar16 * *(float *)(lVar3 + 0x4c);
  *(float *)((long)param_4 + 0x2c) = fVar16;
  fVar5 = *(float *)(lVar3 + 0x50) * fVar12 + fVar5;
  *(float *)(param_4 + 4) = fVar5;
  fVar6 = *(float *)(lVar3 + 0x54) * fVar12 + fVar6;
  *(float *)((long)param_4 + 0x24) = fVar6;
  fVar11 = *(float *)(lVar3 + 0x58) * fVar12 + fVar11;
  *(float *)(param_4 + 5) = fVar11;
  fVar16 = fVar12 * *(float *)(lVar3 + 0x5c) + fVar16;
  *(float *)((long)param_4 + 0x2c) = fVar16;
  fVar5 = *(float *)(lVar3 + 0x60) * fVar14 + fVar5;
  *(float *)(param_4 + 4) = fVar5;
  fVar6 = *(float *)(lVar3 + 100) * fVar14 + fVar6;
  *(float *)((long)param_4 + 0x24) = fVar6;
  fVar11 = *(float *)(lVar3 + 0x68) * fVar14 + fVar11;
  *(float *)(param_4 + 5) = fVar11;
  *(float *)((long)param_4 + 0x2c) = fVar14 * *(float *)(lVar3 + 0x6c) + fVar16;
  fVar14 = *(float *)(lVar2 + 0x3c) + *(float *)(lVar3 + 0x3c);
  if (fVar14 <= 1.4210855e-14) {
    fVar14 = 1.4210855e-14;
  }
  fVar14 = fVar6 * fVar6 * *(float *)(lVar3 + 0x34) + fVar7 * fVar7 * *(float *)(lVar2 + 0x34) +
           fVar5 * fVar5 * *(float *)(lVar3 + 0x30) + fVar8 * fVar8 * *(float *)(lVar2 + 0x30) +
           fVar11 * fVar11 * *(float *)(lVar3 + 0x38) + fVar9 * fVar9 * *(float *)(lVar2 + 0x38) +
           fVar14;
  *(float *)((long)param_4 + 0x2c) = fVar14;
  fVar11 = (float)((int)((int)fVar14 + 0x7f800000U ^ (uint)fVar14) >> 0x1f &
                  0x7f000000U - (int)fVar14);
  fVar11 = (2.0 - fVar14 * fVar11) * fVar11;
  fVar11 = (2.0 - fVar14 * fVar11) * fVar11;
  *(float *)((long)param_4 + 0x1c) = (2.0 - fVar14 * fVar11) * fVar11 * fVar1;
  *(float *)((long)param_4 + 0xc) = param_1 * *(float *)(param_3 + 0x20);
  return;
}

