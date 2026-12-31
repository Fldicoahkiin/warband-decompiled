// FUN_00676a80  Windows 0x676a80

void __thiscall FUN_00676a80(int param_1,undefined4 param_2,float param_3,float *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  int *piVar9;
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  float local_30;
  float fStack_2c;
  float fStack_28;
  float fStack_24;
  float fStack_20;
  
  piVar9 = (int *)FUN_00676a70();
  (**(code **)(*piVar9 + 0x1c))(param_2,*(float *)(param_1 + 0x20) + param_3,&local_30);
  fVar1 = fStack_3c + *(float *)(param_1 + 0x30);
  fVar2 = fStack_38 + *(float *)(param_1 + 0x34);
  fVar3 = fStack_34 + *(float *)(param_1 + 0x38);
  fVar4 = local_30 + *(float *)(param_1 + 0x3c);
  fVar5 = fStack_2c + *(float *)(param_1 + 0x30);
  fVar6 = *(float *)(param_1 + 0x34) + fStack_28;
  fVar7 = *(float *)(param_1 + 0x38) + fStack_24;
  fVar8 = *(float *)(param_1 + 0x3c) + fStack_20;
  if (fStack_3c < fVar1) {
    fVar1 = fStack_3c;
  }
  *param_4 = fVar1;
  if (fStack_38 < fVar2) {
    fVar2 = fStack_38;
  }
  param_4[1] = fVar2;
  if (fStack_34 < fVar3) {
    fVar3 = fStack_34;
  }
  param_4[2] = fVar3;
  if (local_30 < fVar4) {
    fVar4 = local_30;
  }
  param_4[3] = fVar4;
  if (fVar5 < fStack_2c) {
    fVar5 = fStack_2c;
  }
  param_4[4] = fVar5;
  if (fVar6 < fStack_28) {
    fVar6 = fStack_28;
  }
  param_4[5] = fVar6;
  if (fVar7 < fStack_24) {
    fVar7 = fStack_24;
  }
  param_4[6] = fVar7;
  if (fStack_20 <= fVar8) {
    param_4[7] = fVar8;
    return;
  }
  param_4[7] = fStack_20;
  return;
}

