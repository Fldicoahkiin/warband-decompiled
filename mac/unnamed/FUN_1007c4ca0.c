// FUN_1007c4ca0  macOS 0x1007c4ca0

int FUN_1007c4ca0(undefined8 param_1,long param_2,int param_3)

{
  if (*(char *)(param_2 + 0xc) == '\t') {
    param_2 = *(long *)(param_2 + 0x58);
  }
  return (int)*(short *)(*(long *)(param_2 + 0x28) + 0xc + (long)param_3 * 0x20);
}

