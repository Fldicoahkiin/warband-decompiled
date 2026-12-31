// FUN_100030580  macOS 0x100030580

void FUN_100030580(long param_1,long param_2)

{
  if ((*(long *)(param_2 + 8) == *(long *)(param_1 + 0x18)) ||
     (*(char *)(*(long *)(param_2 + 8) + 0x28) != '\x01')) {
    *(undefined4 *)(param_2 + 0x10) = 1;
  }
  return;
}

