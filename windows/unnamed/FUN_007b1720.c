// FUN_007b1720  Windows 0x7b1720

undefined4 __thiscall FUN_007b1720(float *param_1,float param_2)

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
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  
  fVar1 = param_1[5] * *param_1 - param_1[4] * param_1[1];
  fVar2 = param_1[9] * *param_1 - param_1[8] * param_1[1];
  fVar3 = param_1[0xd] * *param_1 - param_1[0xc] * param_1[1];
  fVar4 = param_1[9] * param_1[4] - param_1[8] * param_1[5];
  fVar5 = param_1[0xd] * param_1[4] - param_1[0xc] * param_1[5];
  fVar6 = param_1[8] * param_1[0xd] - param_1[0xc] * param_1[9];
  fVar7 = param_1[7] * param_1[2] - param_1[6] * param_1[3];
  fVar8 = param_1[2] * param_1[0xb] - param_1[3] * param_1[10];
  fVar9 = param_1[0xf] * param_1[2] - param_1[3] * param_1[0xe];
  fVar10 = param_1[6] * param_1[0xb] - param_1[7] * param_1[10];
  fVar11 = param_1[0xf] * param_1[6] - param_1[7] * param_1[0xe];
  fVar12 = param_1[0xf] * param_1[10] - param_1[0xe] * param_1[0xb];
  fVar13 = fVar7 * fVar6 +
           ((fVar9 * fVar4 + fVar10 * fVar3 + (fVar1 * fVar12 - fVar2 * fVar11)) - fVar8 * fVar5);
  if (ABS(fVar13) <= param_2) {
    return 1;
  }
  local_50 = param_1[0xd] * fVar10 + (param_1[5] * fVar12 - param_1[9] * fVar11);
  local_4c = (param_1[9] * fVar9 - fVar12 * param_1[1]) - param_1[0xd] * fVar8;
  local_48 = param_1[0xd] * fVar7 + (fVar11 * param_1[1] - param_1[5] * fVar9);
  local_44 = (param_1[5] * fVar8 - fVar10 * param_1[1]) - param_1[9] * fVar7;
  local_40 = (param_1[8] * fVar11 - param_1[4] * fVar12) - param_1[0xc] * fVar10;
  local_3c = param_1[0xc] * fVar8 + (*param_1 * fVar12 - fVar9 * param_1[8]);
  local_38 = (param_1[4] * fVar9 - *param_1 * fVar11) - fVar7 * param_1[0xc];
  local_34 = fVar7 * param_1[8] + (*param_1 * fVar10 - param_1[4] * fVar8);
  local_30 = (fVar6 * param_1[7] - fVar5 * param_1[0xb]) + fVar4 * param_1[0xf];
  local_2c = (fVar3 * param_1[0xb] - param_1[3] * fVar6) - param_1[0xf] * fVar2;
  local_28 = param_1[0xf] * fVar1 + (param_1[3] * fVar5 - param_1[7] * fVar3);
  local_24 = (param_1[7] * fVar2 - param_1[3] * fVar4) - fVar1 * param_1[0xb];
  local_20 = (param_1[10] * fVar5 - param_1[6] * fVar6) - fVar4 * param_1[0xe];
  local_1c = fVar2 * param_1[0xe] + (param_1[2] * fVar6 - param_1[10] * fVar3);
  local_18 = (param_1[6] * fVar3 - fVar5 * param_1[2]) - fVar1 * param_1[0xe];
  local_14 = (fVar4 * param_1[2] - param_1[6] * fVar2) + param_1[10] * fVar1;
  FUN_007b12f0(1.0 / fVar13,&local_50);
  return 0;
}

