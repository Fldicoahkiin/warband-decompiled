// FUN_1007fb4d0  macOS 0x1007fb4d0

void FUN_1007fb4d0(long param_1,undefined8 *param_2)

{
  *(long *)(param_1 + 0x70) = *(long *)(param_1 + 0x70) + 1;
  *param_2 = *(undefined8 *)(param_1 + 8);
  *(undefined8 **)(param_1 + 8) = param_2;
  return;
}

