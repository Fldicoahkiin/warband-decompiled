// FUN_006b7ac0  Windows 0x6b7ac0

void __thiscall
FUN_006b7ac0(int param_1,float *param_2,float *param_3,float *param_4,float *param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float *pfVar9;
  float10 fVar10;
  
  pfVar9 = param_2;
  *(float *)(param_1 + 0x20) = *param_2;
  *(float *)(param_1 + 0x24) = param_2[1];
  *(float *)(param_1 + 0x28) = param_2[2];
  *(float *)(param_1 + 0x2c) = param_2[3];
  if (*(float *)(param_1 + 0x28) * *(float *)(param_1 + 0x28) +
      *(float *)(param_1 + 0x20) * *(float *)(param_1 + 0x20) +
      *(float *)(param_1 + 0x24) * *(float *)(param_1 + 0x24) == 0.0) {
    param_2 = (float *)0x0;
  }
  else {
    fVar10 = (float10)FUN_00623ff0();
    param_2 = (float *)(1.0 / (float)fVar10);
  }
  *(float *)(param_1 + 0x20) = (float)param_2 * *(float *)(param_1 + 0x20);
  *(float *)(param_1 + 0x24) = *(float *)(param_1 + 0x24) * (float)param_2;
  *(float *)(param_1 + 0x28) = *(float *)(param_1 + 0x28) * (float)param_2;
  *(float *)(param_1 + 0x2c) = (float)param_2 * *(float *)(param_1 + 0x2c);
  *(float *)(param_1 + 0x30) = *param_4;
  *(float *)(param_1 + 0x34) = param_4[1];
  *(float *)(param_1 + 0x38) = param_4[2];
  *(float *)(param_1 + 0x3c) = param_4[3];
  if (*(float *)(param_1 + 0x38) * *(float *)(param_1 + 0x38) +
      *(float *)(param_1 + 0x30) * *(float *)(param_1 + 0x30) +
      *(float *)(param_1 + 0x34) * *(float *)(param_1 + 0x34) == 0.0) {
    param_2 = (float *)0x0;
  }
  else {
    fVar10 = (float10)FUN_00623ff0();
    param_2 = (float *)(1.0 / (float)fVar10);
  }
  *(float *)(param_1 + 0x30) = (float)param_2 * *(float *)(param_1 + 0x30);
  *(float *)(param_1 + 0x34) = *(float *)(param_1 + 0x34) * (float)param_2;
  *(float *)(param_1 + 0x38) = *(float *)(param_1 + 0x38) * (float)param_2;
  *(float *)(param_1 + 0x3c) = (float)param_2 * *(float *)(param_1 + 0x3c);
  fVar1 = *param_4;
  fVar2 = pfVar9[2];
  fVar3 = *pfVar9;
  fVar4 = param_4[2];
  fVar5 = *pfVar9;
  fVar6 = param_4[1];
  fVar7 = *param_4;
  fVar8 = pfVar9[1];
  *(float *)(param_1 + 0x40) = param_4[2] * pfVar9[1] - pfVar9[2] * param_4[1];
  *(float *)(param_1 + 0x44) = fVar1 * fVar2 - fVar3 * fVar4;
  *(float *)(param_1 + 0x48) = fVar5 * fVar6 - fVar7 * fVar8;
  *(undefined4 *)(param_1 + 0x4c) = 0;
  *(float *)(param_1 + 0x50) = *param_3;
  *(float *)(param_1 + 0x54) = param_3[1];
  *(float *)(param_1 + 0x58) = param_3[2];
  *(float *)(param_1 + 0x5c) = param_3[3];
  if (*(float *)(param_1 + 0x58) * *(float *)(param_1 + 0x58) +
      *(float *)(param_1 + 0x50) * *(float *)(param_1 + 0x50) +
      *(float *)(param_1 + 0x54) * *(float *)(param_1 + 0x54) == 0.0) {
    param_2 = (float *)0x0;
  }
  else {
    fVar10 = (float10)FUN_00623ff0();
    param_2 = (float *)(1.0 / (float)fVar10);
  }
  *(float *)(param_1 + 0x50) = (float)param_2 * *(float *)(param_1 + 0x50);
  *(float *)(param_1 + 0x54) = *(float *)(param_1 + 0x54) * (float)param_2;
  *(float *)(param_1 + 0x58) = *(float *)(param_1 + 0x58) * (float)param_2;
  *(float *)(param_1 + 0x5c) = (float)param_2 * *(float *)(param_1 + 0x5c);
  *(float *)(param_1 + 0x60) = *param_5;
  *(float *)(param_1 + 100) = param_5[1];
  *(float *)(param_1 + 0x68) = param_5[2];
  *(float *)(param_1 + 0x6c) = param_5[3];
  if (*(float *)(param_1 + 0x68) * *(float *)(param_1 + 0x68) +
      *(float *)(param_1 + 0x60) * *(float *)(param_1 + 0x60) +
      *(float *)(param_1 + 100) * *(float *)(param_1 + 100) == 0.0) {
    param_2 = (float *)0x0;
  }
  else {
    fVar10 = (float10)FUN_00623ff0();
    param_2 = (float *)(1.0 / (float)fVar10);
  }
  *(float *)(param_1 + 0x60) = (float)param_2 * *(float *)(param_1 + 0x60);
  *(float *)(param_1 + 100) = *(float *)(param_1 + 100) * (float)param_2;
  *(float *)(param_1 + 0x68) = *(float *)(param_1 + 0x68) * (float)param_2;
  *(float *)(param_1 + 0x6c) = (float)param_2 * *(float *)(param_1 + 0x6c);
  fVar1 = param_3[2];
  fVar2 = *param_5;
  fVar3 = param_5[2];
  fVar4 = *param_3;
  fVar5 = param_5[1];
  fVar6 = *param_3;
  fVar7 = param_3[1];
  fVar8 = *param_5;
  *(float *)(param_1 + 0x70) = param_5[2] * param_3[1] - param_3[2] * param_5[1];
  *(float *)(param_1 + 0x74) = fVar1 * fVar2 - fVar3 * fVar4;
  *(float *)(param_1 + 0x78) = fVar5 * fVar6 - fVar7 * fVar8;
  *(undefined4 *)(param_1 + 0x7c) = 0;
  return;
}

