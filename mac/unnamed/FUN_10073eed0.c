// FUN_10073eed0  macOS 0x10073eed0

void FUN_10073eed0(long param_1,undefined8 *param_2)

{
  if (param_2 != (undefined8 *)0x0) {
    if (*(char *)(param_2 + 1) != '\0') {
      *param_2 = *(undefined8 *)(param_1 + 0x30);
      *(undefined8 **)(param_1 + 0x30) = param_2;
      *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0x38) + 1;
      return;
    }
    *param_2 = *(undefined8 *)(param_1 + 0x20);
    *(undefined8 **)(param_1 + 0x20) = param_2;
    *(int *)(param_1 + 0x28) = *(int *)(param_1 + 0x28) + 1;
  }
  return;
}

