// FUN_1007601c0  macOS 0x1007601c0

void FUN_1007601c0(float *param_1,long param_2,long param_3,undefined8 *param_4)

{
  undefined1 *puVar1;
  
  *(float *)(param_3 + 0x1c) = *param_1 * *(float *)(param_2 + 8);
  puVar1 = (undefined1 *)*param_4;
  *puVar1 = 0xf;
  *(float *)(puVar1 + 0x20) = param_1[2] * *(float *)(param_2 + 4);
  *(float *)(puVar1 + 0x24) = param_1[3] * *(float *)(param_2 + 4);
  *(float *)(puVar1 + 0x28) = param_1[1];
  *(float *)(puVar1 + 0x2c) = param_1[4];
  *(float *)(puVar1 + 0x30) = param_1[5];
  *param_4 = puVar1 + 0x40;
  return;
}

