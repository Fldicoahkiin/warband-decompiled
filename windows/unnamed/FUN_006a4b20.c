// FUN_006a4b20  Windows 0x6a4b20

void __thiscall FUN_006a4b20(int param_1,float param_2,float param_3)

{
  undefined4 uVar1;
  float fVar2;
  
  *(float *)(param_1 + 4) = param_2;
  fVar2 = param_2 * 0.5;
  *(float *)(param_1 + 0xc) = fVar2;
  *(float *)(param_1 + 8) = param_3;
  *(float *)(param_1 + 0x50) = param_3 / param_2;
  *(float *)(param_1 + 0x58) = param_3 / fVar2;
  param_2 = param_2 / param_3;
  *(float *)(param_1 + 0x54) = param_2;
  *(float *)(param_1 + 0x5c) = fVar2 / param_3;
  *(float *)(param_1 + 0x30) = param_2;
  *(float *)(param_1 + 0x34) = param_2;
  *(float *)(param_1 + 0x38) = param_2;
  *(float *)(param_1 + 0x3c) = param_2;
  uVar1 = *(undefined4 *)(param_1 + 0x50);
  *(undefined4 *)(param_1 + 0x40) = uVar1;
  *(undefined4 *)(param_1 + 0x44) = uVar1;
  *(undefined4 *)(param_1 + 0x48) = uVar1;
  *(undefined4 *)(param_1 + 0x4c) = uVar1;
  return;
}

