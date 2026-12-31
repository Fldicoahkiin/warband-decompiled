// FUN_1008b3b00  macOS 0x1008b3b00

int FUN_1008b3b00(long param_1,int param_2)

{
  param_2 = param_2 + 1;
  if (*(int *)(param_1 + 0x60) <= param_2) {
    param_2 = -1;
  }
  return param_2;
}

