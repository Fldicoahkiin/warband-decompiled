// FUN_100834d50  macOS 0x100834d50

void FUN_100834d50(long param_1,int param_2)

{
  if (param_2 == 1) {
    *(undefined1 *)(param_1 + 0xb2) = 0;
    *(undefined1 *)(param_1 + 0x122) = 1;
  }
  else if (param_2 == 0) {
    *(undefined1 *)(param_1 + 0xb2) = 1;
    *(undefined1 *)(param_1 + 0x122) = 0;
    return;
  }
  return;
}

