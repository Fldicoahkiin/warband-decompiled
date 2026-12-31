// FUN_100869950  macOS 0x100869950

bool FUN_100869950(long param_1,int param_2)

{
  return param_2 < *(int *)(*(long *)(param_1 + 0x10) + 0x18);
}

