// FUN_100839610  macOS 0x100839610

void FUN_100839610(long param_1,int param_2)

{
  if (param_2 == 1) {
    *(undefined1 *)(param_1 + 0xb2) = 0;
    *(undefined1 *)(param_1 + 0x192) = 1;
  }
  else if (param_2 == 0) {
    *(undefined1 *)(param_1 + 0xb2) = 1;
    *(undefined1 *)(param_1 + 0x192) = 0;
    return;
  }
  return;
}

