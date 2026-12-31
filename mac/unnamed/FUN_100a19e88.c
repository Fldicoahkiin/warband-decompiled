// FUN_100a19e88  macOS 0x100a19e88

two_doubles FUN_100a19e88(float param_1,float param_2,float param_3,undefined8 *param_4)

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
  two_doubles tVar14;
  
  fVar1 = *(float *)((long)param_4 + 0x24);
  fVar2 = *(float *)(param_4 + 1);
  fVar3 = *(float *)(param_4 + 2);
  fVar8 = (float)*(undefined8 *)((long)param_4 + 0x14);
  fVar10 = (float)((ulong)*(undefined8 *)((long)param_4 + 0x14) >> 0x20);
  fVar4 = *(float *)(param_4 + 5);
  fVar12 = (float)*param_4;
  fVar13 = (float)((ulong)*param_4 >> 0x20);
  fVar5 = *(float *)(param_4 + 4);
  fVar6 = fVar3 * fVar2 - fVar10 * fVar12;
  fVar9 = fVar8 * fVar12 - fVar13 * fVar3;
  fVar11 = fVar10 * fVar13 - fVar2 * fVar8;
  fVar7 = 1.0 / (fVar5 * fVar11 + fVar1 * fVar6 + fVar4 * fVar9);
  fVar11 = param_1 * fVar11 * fVar7;
  tVar14.high._0_4_ = fVar11 + fVar7 * fVar6 * param_2 + param_3 * fVar9 * fVar7;
  tVar14.high._4_4_ = fVar11;
  tVar14.low._4_4_ =
       param_3 * (fVar13 * fVar5 - (float)((ulong)param_4[4] >> 0x20) * fVar12) * fVar7 +
       param_2 * (fVar12 * fVar4 - fVar2 * fVar5) * fVar7 +
       param_1 * (fVar2 * fVar1 -
                 (float)((ulong)*(undefined8 *)((long)param_4 + 0x24) >> 0x20) * fVar13) * fVar7;
  tVar14.low._0_4_ =
       param_3 * (fVar3 * fVar1 - (float)param_4[4] * fVar8) * fVar7 +
       param_2 * (fVar5 * fVar10 - fVar3 * fVar4) * fVar7 +
       param_1 * (fVar4 * fVar8 - (float)*(undefined8 *)((long)param_4 + 0x24) * fVar10) * fVar7;
  return tVar14;
}

