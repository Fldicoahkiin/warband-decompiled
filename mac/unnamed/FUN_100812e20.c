// FUN_100812e20  macOS 0x100812e20

void FUN_100812e20(long param_1)

{
  if ((*(char *)(param_1 + 0x18) == '\x14') && (*(char *)(param_1 + 0x19) == '\x02')) {
    *(undefined2 *)(param_1 + 0x18) = 0x1d;
  }
  return;
}

