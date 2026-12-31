// FUN_100738650  macOS 0x100738650

void FUN_100738650(long param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  
  uVar1 = param_2[1];
  *(undefined8 *)(param_1 + 0x10) = *param_2;
  *(undefined8 *)(param_1 + 0x18) = uVar1;
  uVar1 = param_2[3];
  *(undefined8 *)(param_1 + 0x20) = param_2[2];
  *(undefined8 *)(param_1 + 0x28) = uVar1;
  uVar1 = param_2[5];
  *(undefined8 *)(param_1 + 0x30) = param_2[4];
  *(undefined8 *)(param_1 + 0x38) = uVar1;
  uVar1 = param_2[7];
  *(undefined8 *)(param_1 + 0x40) = param_2[6];
  *(undefined8 *)(param_1 + 0x48) = uVar1;
  return;
}

