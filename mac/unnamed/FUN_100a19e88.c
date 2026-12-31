// FUN_100a19e88  macOS 0x100a19e88

undefined8 FUN_100a19e88(float param_1,float param_2,float param_3,undefined8 *param_4)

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
  
  fVar1 = *(float *)((long)param_4 + 0x24);
  fVar2 = *(float *)(param_4 + 1);
  fVar3 = *(float *)(param_4 + 2);
  fVar7 = (float)*(undefined8 *)((long)param_4 + 0x14);
  fVar8 = (float)((ulong)*(undefined8 *)((long)param_4 + 0x14) >> 0x20);
  fVar4 = *(float *)(param_4 + 5);
  fVar9 = (float)*param_4;
  fVar10 = (float)((ulong)*param_4 >> 0x20);
  fVar5 = *(float *)(param_4 + 4);
  fVar6 = 1.0 / (fVar5 * (fVar8 * fVar10 - fVar2 * fVar7) + fVar1 * (fVar3 * fVar2 - fVar8 * fVar9)
                + fVar4 * (fVar7 * fVar9 - fVar10 * fVar3));
  return CONCAT44(param_3 * (fVar10 * fVar5 - (float)((ulong)param_4[4] >> 0x20) * fVar9) * fVar6 +
                  param_2 * (fVar9 * fVar4 - fVar2 * fVar5) * fVar6 +
                  param_1 * (fVar2 * fVar1 -
                            (float)((ulong)*(undefined8 *)((long)param_4 + 0x24) >> 0x20) * fVar10)
                            * fVar6,
                  param_3 * (fVar3 * fVar1 - (float)param_4[4] * fVar7) * fVar6 +
                  param_2 * (fVar5 * fVar8 - fVar3 * fVar4) * fVar6 +
                  param_1 * (fVar4 * fVar7 - (float)*(undefined8 *)((long)param_4 + 0x24) * fVar8) *
                            fVar6);
}

