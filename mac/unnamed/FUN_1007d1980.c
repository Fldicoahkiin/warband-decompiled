// FUN_1007d1980  macOS 0x1007d1980

void FUN_1007d1980(long param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  
  uVar1 = *(undefined8 *)(param_1 + 0xf8);
  *param_2 = *(undefined8 *)(param_1 + 0xf0);
  param_2[1] = uVar1;
  uVar1 = *(undefined8 *)(param_1 + 0x108);
  param_2[2] = *(undefined8 *)(param_1 + 0x100);
  param_2[3] = uVar1;
  return;
}

