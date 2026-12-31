// FUN_1007836d0  macOS 0x1007836d0

void FUN_1007836d0(undefined8 param_1,long param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  float fVar3;
  float fVar4;
  
  uVar1 = *(undefined4 *)(param_2 + 0x18);
  uVar2 = *(undefined4 *)(param_2 + 0x20);
  *param_3 = *(undefined4 *)(param_2 + 0x10);
  param_3[1] = uVar1;
  param_3[2] = uVar2;
  param_3[3] = 0;
  fVar3 = *(float *)(param_2 + 0x14) - *(float *)(param_2 + 0x10);
  fVar4 = 0.0;
  if (0.0 <= fVar3) {
    fVar4 = fVar3;
  }
  fVar3 = *(float *)(param_2 + 0x1c) - *(float *)(param_2 + 0x18);
  if (fVar4 <= fVar3) {
    fVar4 = fVar3;
  }
  fVar3 = *(float *)(param_2 + 0x24) - *(float *)(param_2 + 0x20);
  if (fVar4 <= fVar3) {
    fVar4 = fVar3;
  }
  param_3[3] = (254.0 / fVar4) * 65536.0;
  return;
}

