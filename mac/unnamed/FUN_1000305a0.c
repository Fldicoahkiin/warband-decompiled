// FUN_1000305a0  macOS 0x1000305a0

void FUN_1000305a0(long param_1,long param_2)

{
  if ((*(long *)(param_2 + 8) == *(long *)(param_1 + 8)) ||
     (*(char *)(*(long *)(param_2 + 8) + 0x28) != '\x01')) {
    *(undefined4 *)(param_2 + 0x10) = 1;
  }
  return;
}

