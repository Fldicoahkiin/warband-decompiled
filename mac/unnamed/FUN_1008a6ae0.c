// FUN_1008a6ae0  macOS 0x1008a6ae0

undefined4 FUN_1008a6ae0(long param_1,int param_2,int param_3)

{
  return *(undefined4 *)
          (*(long *)(param_1 + 0x90) + (long)(param_3 * *(int *)(param_1 + 0x34) + param_2) * 4);
}

