// FUN_10073ac70  macOS 0x10073ac70

void FUN_10073ac70(long param_1,undefined8 *param_2,undefined8 *param_3,undefined8 *param_4,
                  undefined8 *param_5)

{
  undefined8 uVar1;
  
  uVar1 = *(undefined8 *)(param_1 + 0x38);
  *param_2 = *(undefined8 *)(param_1 + 0x30);
  param_2[1] = uVar1;
  uVar1 = *(undefined8 *)(param_1 + 0x48);
  *param_3 = *(undefined8 *)(param_1 + 0x40);
  param_3[1] = uVar1;
  uVar1 = *(undefined8 *)(param_1 + 0x58);
  *param_4 = *(undefined8 *)(param_1 + 0x50);
  param_4[1] = uVar1;
  uVar1 = *(undefined8 *)(param_1 + 0x68);
  *param_5 = *(undefined8 *)(param_1 + 0x60);
  param_5[1] = uVar1;
  return;
}

