// FUN_013808a0  Linux 0x13808a0

void FUN_013808a0(long param_1)

{
  if ((*(char *)(param_1 + 0x18) == '\x14') && (*(char *)(param_1 + 0x19) == '\x02')) {
    *(undefined1 *)(param_1 + 0x18) = 0x1d;
    *(undefined1 *)(param_1 + 0x19) = 0;
    return;
  }
  return;
}

