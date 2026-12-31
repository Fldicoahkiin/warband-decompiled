// FUN_006681c0  Windows 0x6681c0

void __thiscall FUN_006681c0(int param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  
  fVar1 = *param_2;
  fVar2 = param_2[1];
  fVar3 = param_2[2];
  fVar5 = *(float *)(param_1 + 0x38) * fVar3 +
          *(float *)(param_1 + 0x30) * fVar1 + *(float *)(param_1 + 0x34) * fVar2;
  fVar4 = fVar3 * *(float *)(param_1 + 0x48) +
          *(float *)(param_1 + 0x44) * fVar2 + *(float *)(param_1 + 0x40) * fVar1;
  if (fVar4 <= fVar5) {
    uVar8 = 1;
  }
  else {
    uVar8 = 2;
    fVar5 = fVar4;
  }
  if (fVar5 < fVar2 * *(float *)(param_1 + 0x24) + fVar1 * *(float *)(param_1 + 0x20) +
              fVar3 * *(float *)(param_1 + 0x28)) {
    uVar8 = 0;
  }
  iVar6 = (uVar8 + 2) * 0x10;
  iVar7 = iVar6 + param_1;
  *param_3 = *(float *)(iVar6 + param_1);
  param_3[1] = *(float *)(iVar7 + 4);
  param_3[2] = *(float *)(iVar7 + 8);
  param_3[3] = *(float *)(iVar7 + 0xc);
  if (0.0 < *(float *)(param_1 + 0x58) * param_2[2] +
            *param_2 * *(float *)(param_1 + 0x50) + *(float *)(param_1 + 0x54) * param_2[1]) {
    uVar8 = uVar8 + 3;
    *param_3 = *param_3 + *(float *)(param_1 + 0x50);
    param_3[1] = *(float *)(param_1 + 0x54) + param_3[1];
    param_3[2] = *(float *)(param_1 + 0x58) + param_3[2];
    param_3[3] = *(float *)(param_1 + 0x5c) + param_3[3];
  }
  param_3[3] = (float)(uVar8 | 0x3f000000);
  return;
}

