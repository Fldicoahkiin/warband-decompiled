// FUN_100769850  macOS 0x100769850

void FUN_100769850(undefined8 param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 *param_5)

{
  undefined8 uVar1;
  
  *(undefined4 *)(param_5 + 2) = *(undefined4 *)(param_2 + 2);
  uVar1 = *param_2;
  param_5[1] = param_2[1];
  *param_5 = uVar1;
  return;
}

