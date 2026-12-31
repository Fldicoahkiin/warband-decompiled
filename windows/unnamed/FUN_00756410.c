// FUN_00756410  Windows 0x756410

void FUN_00756410(int param_1)

{
  if ((*(char *)(param_1 + 0xc) == '\x14') && (*(char *)(param_1 + 0xd) == '\x02')) {
    *(undefined1 *)(param_1 + 0xc) = 0x1d;
    *(undefined1 *)(param_1 + 0xd) = 0;
  }
  return;
}

