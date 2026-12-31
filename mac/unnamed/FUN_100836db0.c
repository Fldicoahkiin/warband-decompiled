// FUN_100836db0  macOS 0x100836db0

void FUN_100836db0(long param_1,int param_2)

{
  if (param_2 == 1) {
    *(undefined1 *)(param_1 + 0x52) = 0;
    *(undefined1 *)(param_1 + 0x62) = 1;
  }
  else if (param_2 == 0) {
    *(undefined1 *)(param_1 + 0x52) = 1;
    *(undefined1 *)(param_1 + 0x62) = 0;
    return;
  }
  return;
}

