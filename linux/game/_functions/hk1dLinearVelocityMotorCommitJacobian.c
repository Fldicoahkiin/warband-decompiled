// _hk1dLinearVelocityMotorCommitJacobian  Linux 0x140dff0

void hk1dLinearVelocityMotorCommitJacobian
               (float *param_1,long param_2,long param_3,undefined8 *param_4)

{
  undefined1 *puVar1;
  
  *(float *)(param_3 + 0xc) = *(float *)(param_2 + 8) * *param_1;
  puVar1 = (undefined1 *)*param_4;
  *puVar1 = 10;
  *(float *)(puVar1 + 0x30) = *(float *)(param_2 + 4) * param_1[2];
  *(float *)(puVar1 + 0x34) = *(float *)(param_2 + 4) * param_1[3];
  *(float *)(puVar1 + 0x38) = param_1[1];
  *(float *)(puVar1 + 0x3c) = param_1[4];
  *(float *)(puVar1 + 0x40) = param_1[5];
  *param_4 = puVar1 + 0x50;
  return;
}

