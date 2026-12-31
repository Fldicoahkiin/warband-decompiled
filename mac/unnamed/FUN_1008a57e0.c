// FUN_1008a57e0  macOS 0x1008a57e0

int FUN_1008a57e0(long param_1,int param_2)

{
  param_2 = param_2 + 1;
  if (*(int *)(param_1 + 0x48) <= param_2) {
    param_2 = -1;
  }
  return param_2;
}

