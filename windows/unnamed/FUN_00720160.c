// FUN_00720160  Windows 0x720160

void __thiscall
FUN_00720160(int param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  
  *(undefined4 *)(param_1 + 0x70) = *param_2;
  *(undefined4 *)(param_1 + 0x74) = param_2[1];
  *(undefined4 *)(param_1 + 0x78) = param_2[2];
  *(undefined4 *)(param_1 + 0x7c) = param_2[3];
  *(undefined4 *)(param_1 + 0x80) = *param_3;
  *(undefined4 *)(param_1 + 0x84) = param_3[1];
  *(undefined4 *)(param_1 + 0x88) = param_3[2];
  *(undefined4 *)(param_1 + 0x8c) = param_3[3];
  *(undefined4 *)(param_1 + 0x90) = *param_4;
  *(undefined4 *)(param_1 + 0x94) = param_4[1];
  *(undefined4 *)(param_1 + 0x98) = param_4[2];
  *(undefined4 *)(param_1 + 0x9c) = param_4[3];
  *(undefined4 *)(param_1 + 0x40) = *param_2;
  *(undefined4 *)(param_1 + 0x44) = param_2[1];
  *(undefined4 *)(param_1 + 0x48) = param_2[2];
  *(undefined4 *)(param_1 + 0x4c) = param_2[3];
  fVar1 = *(float *)(param_1 + 0x30) - *(float *)(param_1 + 0x20);
  fVar2 = *(float *)(param_1 + 0x34) - *(float *)(param_1 + 0x24);
  fVar3 = *(float *)(param_1 + 0x38) - *(float *)(param_1 + 0x28);
  *(float *)(param_1 + 0x50) = *(float *)(param_1 + 0x40) + fVar1 * 1.525972e-05;
  *(float *)(param_1 + 0x54) = *(float *)(param_1 + 0x44) + fVar2 * 1.525972e-05;
  *(float *)(param_1 + 0x58) = *(float *)(param_1 + 0x48) + fVar3 * 1.525972e-05;
  *(float *)(param_1 + 0x5c) =
       *(float *)(param_1 + 0x4c) +
       (*(float *)(param_1 + 0x3c) - *(float *)(param_1 + 0x2c)) * 1.525972e-05;
  *(float *)(param_1 + 0x60) = (1.0 / fVar1) * 65532.0;
  *(float *)(param_1 + 100) = (1.0 / fVar2) * 65532.0;
  *(float *)(param_1 + 0x68) = (1.0 / fVar3) * 65532.0;
  *(undefined4 *)(param_1 + 0x6c) = 0;
  *(undefined4 *)(param_1 + 0x6c) = 0;
  *(undefined4 *)(param_1 + 0x4c) = 0;
  *(undefined4 *)(param_1 + 0x5c) = 0;
  return;
}

