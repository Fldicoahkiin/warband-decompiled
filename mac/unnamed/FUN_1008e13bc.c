// FUN_1008e13bc  macOS 0x1008e13bc

two_doubles FUN_1008e13bc(float *param_1,float *param_2)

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
  
  fVar1 = *param_1;
  fVar2 = param_1[3];
  fVar5 = (float)*(undefined8 *)(param_1 + 1);
  fVar6 = (float)((ulong)*(undefined8 *)(param_1 + 1) >> 0x20);
  fVar3 = param_2[1];
  fVar7 = (float)*(undefined8 *)(param_2 + 2);
  fVar8 = (float)((ulong)*(undefined8 *)(param_2 + 2) >> 0x20);
  fVar4 = *param_2;
  tVar9.high._0_4_ = (fVar1 * fVar7 + (fVar8 * fVar5 - fVar3 * fVar2)) - fVar4 * fVar6;
  tVar9.high._4_4_ = (fVar1 * fVar8 + (fVar3 * fVar6 - fVar7 * fVar5)) - fVar4 * fVar2;
  tVar9.low._0_4_ = fVar2 * fVar8 + fVar7 * fVar6 + fVar3 * fVar5 + fVar1 * fVar4;
  tVar9.low._4_4_ = (fVar1 * fVar3 + (fVar2 * fVar7 - fVar6 * fVar8)) - fVar5 * fVar4;
  return tVar9;
}

