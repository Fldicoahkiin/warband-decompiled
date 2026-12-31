// FUN_10086b080  macOS 0x10086b080

void FUN_10086b080(undefined4 param_1,long param_2,int param_3)

{
  *(undefined4 *)(*(long *)(param_2 + 0x10) + (long)param_3 * 4) = param_1;
  return;
}

