// hkpListShape::recalcAabbExtents(hkAabb&)  Windows 0x66d3b0

void __thiscall FUN_0066d3b0(int param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  int iVar7;
  int iStack_44;
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  float fStack_28;
  float fStack_24;
  float fStack_20;
  
  (**(code **)(*(int *)**(undefined4 **)(param_1 + 0x18) + 0x1c))(&DAT_02dad200,0,param_2);
  iVar7 = 1;
  if (1 < *(int *)(param_1 + 0x1c)) {
    iStack_44 = 0x10;
    do {
      (**(code **)(**(int **)(iStack_44 + *(int *)(param_1 + 0x18)) + 0x1c))
                (&DAT_02dad200,0,&fStack_3c);
      fVar1 = fStack_3c;
      if (*param_2 < fStack_3c) {
        fVar1 = *param_2;
      }
      *param_2 = fVar1;
      fVar1 = fStack_38;
      if (param_2[1] < fStack_38) {
        fVar1 = param_2[1];
      }
      param_2[1] = fVar1;
      fVar1 = fStack_34;
      if (param_2[2] < fStack_34) {
        fVar1 = param_2[2];
      }
      param_2[2] = fVar1;
      fVar1 = fStack_30;
      if (param_2[3] < fStack_30) {
        fVar1 = param_2[3];
      }
      param_2[3] = fVar1;
      fVar1 = fStack_2c;
      if (fStack_2c < param_2[4]) {
        fVar1 = param_2[4];
      }
      param_2[4] = fVar1;
      fVar1 = fStack_28;
      if (fStack_28 < param_2[5]) {
        fVar1 = param_2[5];
      }
      param_2[5] = fVar1;
      fVar1 = fStack_24;
      if (fStack_24 < param_2[6]) {
        fVar1 = param_2[6];
      }
      param_2[6] = fVar1;
      fVar1 = fStack_20;
      if (fStack_20 < param_2[7]) {
        fVar1 = param_2[7];
      }
      iStack_44 = iStack_44 + 0x10;
      iVar7 = iVar7 + 1;
      param_2[7] = fVar1;
    } while (iVar7 < *(int *)(param_1 + 0x1c));
  }
  fVar1 = param_2[5];
  fVar2 = param_2[1];
  fVar3 = param_2[6];
  fVar4 = param_2[2];
  fVar5 = param_2[7];
  fVar6 = param_2[3];
  *(float *)(param_1 + 0x40) = (*param_2 + param_2[4]) * 0.5;
  *(float *)(param_1 + 0x44) = (fVar1 + fVar2) * 0.5;
  *(float *)(param_1 + 0x48) = (fVar3 + fVar4) * 0.5;
  *(float *)(param_1 + 0x4c) = (fVar5 + fVar6) * 0.5;
  fVar1 = param_2[5];
  fVar2 = param_2[1];
  fVar3 = param_2[6];
  fVar4 = param_2[2];
  fVar5 = param_2[7];
  fVar6 = param_2[3];
  *(float *)(param_1 + 0x30) = (param_2[4] - *param_2) * 0.5;
  *(float *)(param_1 + 0x34) = (fVar1 - fVar2) * 0.5;
  *(float *)(param_1 + 0x38) = (fVar3 - fVar4) * 0.5;
  *(float *)(param_1 + 0x3c) = (fVar5 - fVar6) * 0.5;
  return;
}

