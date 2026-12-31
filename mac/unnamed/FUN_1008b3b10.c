// FUN_1008b3b10  macOS 0x1008b3b10

int FUN_1008b3b10(long param_1,int param_2)

{
  param_2 = param_2 + 1;
  if (*(int *)(param_1 + 0x40) <= param_2) {
    param_2 = -1;
  }
  return param_2;
}

