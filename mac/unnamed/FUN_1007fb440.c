// FUN_1007fb440  macOS 0x1007fb440

void FUN_1007fb440(long param_1)

{
  if (*(undefined8 **)(param_1 + 8) != (undefined8 *)0x0) {
    *(long *)(param_1 + 0x70) = *(long *)(param_1 + 0x70) + -1;
    *(undefined8 *)(param_1 + 8) = **(undefined8 **)(param_1 + 8);
    return;
  }
  if (*(ulong *)(param_1 + 0x48) < *(ulong *)(param_1 + 0x50)) {
    *(long *)(param_1 + 0x70) = *(long *)(param_1 + 0x70) + -1;
    *(ulong *)(param_1 + 0x48) = *(long *)(param_1 + 0x10) + *(ulong *)(param_1 + 0x48);
    return;
  }
  FUN_10080dd60(param_1 + 8);
  return;
}

