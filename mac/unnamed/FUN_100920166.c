// FUN_100920166  macOS 0x100920166

void FUN_100920166(long *param_1)

{
  FUN_1008f2aa4(param_1 + 4);
  if (param_1[1] != 0) {
    *(undefined4 *)(param_1[1] + 0xa0) = 0;
    param_1[1] = 0;
  }
  if (*param_1 != 0) {
    *(undefined4 *)(*param_1 + 0xa0) = 0;
    *param_1 = 0;
  }
  return;
}

