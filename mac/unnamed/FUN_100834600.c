// FUN_100834600  macOS 0x100834600

void FUN_100834600(long param_1,int param_2)

{
  if (param_2 == 1) {
    *(undefined1 *)(param_1 + 0xb2) = 0;
    *(undefined1 *)(param_1 + 0xc2) = 1;
  }
  else if (param_2 == 0) {
    *(undefined1 *)(param_1 + 0xb2) = 1;
    *(undefined1 *)(param_1 + 0xc2) = 0;
    return;
  }
  return;
}

