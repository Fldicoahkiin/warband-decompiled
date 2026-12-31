// _hk1dAngularVelocityMotorCommitJacobian  Linux 0x129fbf0

void hk1dAngularVelocityMotorCommitJacobian
               (float *param_1,long param_2,long param_3,undefined8 *param_4)

{
  undefined1 *puVar1;
  
  *(float *)(param_3 + 0x1c) = *(float *)(param_2 + 8) * *param_1;
  puVar1 = (undefined1 *)*param_4;
  *puVar1 = 0xf;
  *(float *)(puVar1 + 0x20) = *(float *)(param_2 + 4) * param_1[2];
  *(float *)(puVar1 + 0x24) = *(float *)(param_2 + 4) * param_1[3];
  *(float *)(puVar1 + 0x28) = param_1[1];
  *(float *)(puVar1 + 0x2c) = param_1[4];
  *(float *)(puVar1 + 0x30) = param_1[5];
  *param_4 = puVar1 + 0x40;
  return;
}

