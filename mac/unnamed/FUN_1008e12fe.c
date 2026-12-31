// FUN_1008e12fe  macOS 0x1008e12fe

two_doubles FUN_1008e12fe(float *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  two_doubles tVar9;
  
  fVar7 = (float)*(undefined8 *)(param_2 + 2);
  fVar8 = (float)((ulong)*(undefined8 *)(param_2 + 2) >> 0x20);
  fVar5 = (float)*(undefined8 *)(param_1 + 2);
  fVar6 = (float)((ulong)*(undefined8 *)(param_1 + 2) >> 0x20);
  fVar1 = *param_2;
  fVar2 = param_2[1];
  fVar3 = *param_1;
  fVar4 = param_1[1];
  tVar9.high._0_4_ = fVar1 * fVar5 + fVar3 * fVar7 + (fVar2 * fVar6 - fVar4 * fVar8);
  tVar9.high._4_4_ = fVar1 * fVar6 + fVar3 * fVar8 + (fVar7 * fVar4 - fVar5 * fVar2);
  tVar9.low._0_4_ = fVar3 * fVar1 - (fVar8 * fVar6 + fVar5 * fVar7 + fVar2 * fVar4);
  tVar9.low._4_4_ = fVar4 * fVar1 + fVar3 * fVar2 + (fVar8 * fVar5 - fVar7 * fVar6);
  return tVar9;
}

