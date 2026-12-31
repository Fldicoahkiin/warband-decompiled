// FUN_1007fa150  macOS 0x1007fa150

void FUN_1007fa150(long param_1,long param_2,int param_3)

{
  LOCK();
  *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) - param_3;
  UNLOCK();
  if (param_2 == 0) {
    return;
  }
  _free((void *)(param_2 - *(int *)(param_2 + -4)));
  return;
}

