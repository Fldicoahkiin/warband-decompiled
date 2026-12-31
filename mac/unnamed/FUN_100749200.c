// FUN_100749200  macOS 0x100749200

float FUN_100749200(long *param_1,float *param_2,float *param_3)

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
  float local_28;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  
  fVar9 = param_2[7];
  fVar10 = fVar9 * fVar9 - 0.5;
  fVar3 = *param_3;
  fVar4 = param_3[1];
  fVar5 = param_3[2];
  fVar8 = param_2[4];
  fVar1 = param_2[5];
  fVar2 = param_2[6];
  fVar11 = fVar5 * fVar2 + fVar4 * fVar1 + fVar3 * fVar8;
  fVar6 = fVar9 * (fVar4 * fVar2 - fVar5 * fVar1) + fVar8 * fVar11 + fVar10 * fVar3;
  fVar7 = fVar9 * (fVar5 * fVar8 - fVar2 * fVar3) +
          (float)((ulong)*(undefined8 *)(param_2 + 4) >> 0x20) * fVar11 + fVar10 * fVar4;
  fVar8 = fVar9 * (fVar1 * fVar3 - fVar4 * fVar8) + fVar2 * fVar11 + fVar10 * fVar5;
  fVar9 = fVar9 * 0.0 + fVar9 * fVar11 + fVar10 * param_3[3];
  local_28 = param_2[8] * (fVar6 + fVar6);
  fStack_24 = (fVar7 + fVar7) * param_2[9];
  fStack_20 = (fVar8 + fVar8) * param_2[10];
  fStack_1c = (fVar9 + fVar9) * param_2[0xb];
  fVar9 = (float)(**(code **)(*param_1 + 0x88))(param_1,&local_28);
  return param_3[2] * param_2[2] + param_3[1] * param_2[1] + *param_3 * *param_2 + fVar9;
}

