// FUN_0072bde0  Windows 0x72bde0

void FUN_0072bde0(float param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  float fVar3;
  int iVar4;
  
  iVar4 = (int)param_1;
  uVar1 = *(undefined4 *)((int)param_1 + 0x14);
  uVar2 = *(undefined4 *)((int)param_1 + 0x1c);
  *param_2 = *(undefined4 *)((int)param_1 + 0xc);
  param_2[1] = uVar1;
  param_2[2] = uVar2;
  param_2[3] = 0;
  param_1 = 0.0;
  fVar3 = *(float *)(iVar4 + 0x10) - *(float *)(iVar4 + 0xc);
  if (0.0 <= fVar3) {
    param_1 = fVar3;
  }
  fVar3 = *(float *)(iVar4 + 0x18) - *(float *)(iVar4 + 0x14);
  if (param_1 <= fVar3) {
    param_1 = fVar3;
  }
  fVar3 = *(float *)(iVar4 + 0x20) - *(float *)(iVar4 + 0x1c);
  if (param_1 <= fVar3) {
    param_1 = fVar3;
  }
  param_2[3] = (254.0 / param_1) * 65536.0;
  return;
}

