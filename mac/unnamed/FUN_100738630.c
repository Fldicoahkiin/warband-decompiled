// FUN_100738630  macOS 0x100738630

void FUN_100738630(long param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  
  uVar1 = *(undefined8 *)(param_1 + 0x18);
  *param_2 = *(undefined8 *)(param_1 + 0x10);
  param_2[1] = uVar1;
  uVar1 = *(undefined8 *)(param_1 + 0x28);
  param_2[2] = *(undefined8 *)(param_1 + 0x20);
  param_2[3] = uVar1;
  uVar1 = *(undefined8 *)(param_1 + 0x38);
  param_2[4] = *(undefined8 *)(param_1 + 0x30);
  param_2[5] = uVar1;
  uVar1 = *(undefined8 *)(param_1 + 0x48);
  param_2[6] = *(undefined8 *)(param_1 + 0x40);
  param_2[7] = uVar1;
  return;
}

