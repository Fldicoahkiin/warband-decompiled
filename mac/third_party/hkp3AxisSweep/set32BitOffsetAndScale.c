// hkp3AxisSweep::set32BitOffsetAndScale(hkVector4f const&, hkVector4f const&, hkVector4f const&)  macOS 0x1008706c0

void FUN_1008706c0(long param_1,undefined8 *param_2,undefined8 *param_3,undefined8 *param_4)

{
  undefined8 uVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  
  uVar1 = param_2[1];
  *(undefined8 *)(param_1 + 0x80) = *param_2;
  *(undefined8 *)(param_1 + 0x88) = uVar1;
  uVar1 = param_3[1];
  *(undefined8 *)(param_1 + 0x90) = *param_3;
  *(undefined8 *)(param_1 + 0x98) = uVar1;
  uVar1 = param_4[1];
  *(undefined8 *)(param_1 + 0xa0) = *param_4;
  *(undefined8 *)(param_1 + 0xa8) = uVar1;
  uVar1 = param_2[1];
  *(undefined8 *)(param_1 + 0x50) = *param_2;
  *(undefined8 *)(param_1 + 0x58) = uVar1;
  fVar4 = DAT_1012c0e88;
  fVar3 = DAT_1012c0e84;
  fVar2 = DAT_1012c0e80;
  fVar5 = *(float *)(param_1 + 0x40) - *(float *)(param_1 + 0x30);
  fVar9 = *(float *)(param_1 + 0x44) - *(float *)(param_1 + 0x34);
  fVar6 = *(float *)(param_1 + 0x48) - *(float *)(param_1 + 0x38);
  fVar8 = fVar9 / DAT_1012c0e84;
  fVar7 = fVar6 / DAT_1012c0e88;
  *(float *)(param_1 + 0x60) = fVar5 / DAT_1012c0e80 + *(float *)(param_1 + 0x50);
  *(float *)(param_1 + 100) = fVar8 + *(float *)(param_1 + 0x54);
  *(float *)(param_1 + 0x68) = fVar7 + *(float *)(param_1 + 0x58);
  *(float *)(param_1 + 0x70) = fVar2 / fVar5;
  *(float *)(param_1 + 0x74) = fVar3 / fVar9;
  *(float *)(param_1 + 0x78) = fVar4 / fVar6;
  *(undefined4 *)(param_1 + 0x7c) = 0;
  *(undefined4 *)(param_1 + 0x5c) = 0;
  *(undefined4 *)(param_1 + 0x6c) = 0;
  return;
}

