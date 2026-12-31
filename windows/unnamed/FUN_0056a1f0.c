// FUN_0056a1f0  Windows 0x56a1f0

void __thiscall FUN_0056a1f0(int param_1,float *param_2,float *param_3,float *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  
  fVar3 = *(float *)(&DAT_00f930c0 + param_1);
  fVar4 = *(float *)(&DAT_00f930bc + param_1);
  fVar5 = -(*(float *)(&DAT_00f930a0 + param_1) * param_3[2] +
           *param_3 * *(float *)(&DAT_00f93098 + param_1) +
           *(float *)(&DAT_00f9309c + param_1) * param_3[1]);
  if (fVar5 < 0.0) {
    fVar5 = 0.0;
  }
  fVar5 = *param_4 * fVar5;
  fVar1 = *(float *)(&DAT_00f930dc + param_1);
  fVar2 = *(float *)(&DAT_00f930e0 + param_1);
  *param_2 = fVar5 * *(float *)(&DAT_00f930d8 + param_1) + *(float *)(&DAT_00f930b8 + param_1);
  param_2[1] = fVar4 + fVar1 * fVar5;
  param_2[2] = fVar5 * fVar2 + fVar3;
  return;
}

