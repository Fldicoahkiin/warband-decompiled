// _hk1dLinearBilateralConstraintBuildJacobian  macOS 0x10082fd00

void FUN_10082fd00(float *param_1,long param_2,undefined8 *param_3)

{
  undefined1 *puVar1;
  
  puVar1 = (undefined1 *)*param_3;
  FUN_1007686b0(*(undefined4 *)(param_2 + 0x24),*(undefined8 *)(param_2 + 0x30),
                *(undefined8 *)(param_2 + 0x38),param_1,param_1,param_1 + 8,param_2 + 0x20,puVar1);
  *(float *)(puVar1 + 0xc) =
       ((param_1[6] - param_1[2]) * param_1[10] +
       (param_1[5] - param_1[1]) * param_1[9] + (param_1[4] - *param_1) * param_1[8]) *
       *(float *)(param_2 + 0x20);
  *puVar1 = 5;
  *param_3 = puVar1 + 0x30;
  return;
}

