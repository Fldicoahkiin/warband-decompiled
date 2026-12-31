// _hk1dLinearLimitBuildJacobian  macOS 0x100830150

void FUN_100830150(long param_1,long param_2,undefined8 *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  undefined1 *puVar4;
  
  puVar4 = (undefined1 *)*param_3;
  FUN_1007686b0(*(undefined4 *)(param_2 + 0x24),*(undefined8 *)(param_2 + 0x30),
                *(undefined8 *)(param_2 + 0x38),param_1,param_1 + 0x10,param_1 + 0x20,param_2 + 0x20
                ,puVar4);
  fVar1 = *(float *)(param_2 + 0x20);
  fVar2 = *(float *)(param_1 + 0x30);
  fVar3 = *(float *)(param_1 + 0x34);
  *param_3 = puVar4 + 0x40;
  *(float *)(puVar4 + 0x30) = fVar2 * -fVar1;
  *(float *)(puVar4 + 0x34) = -fVar1 * fVar3;
  *puVar4 = 8;
  return;
}

