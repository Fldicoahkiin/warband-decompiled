// FUN_1007a9e00  macOS 0x1007a9e00

int FUN_1007a9e00(undefined8 param_1,long param_2,uint param_3)

{
  ulong uVar1;
  
  if (*(char *)(param_2 + 0xc) == '\t') {
    param_2 = *(long *)(param_2 + 0x58);
  }
  uVar1 = (ulong)((param_3 & 0x7fffffff) >> (0x20U - (char)*(undefined4 *)(param_2 + 0xe8) & 0x1f));
  if ((int)param_3 < 0) {
    return (int)*(short *)(uVar1 * 0x50 + *(long *)(param_2 + 0x100) + 2);
  }
  return (int)*(short *)(uVar1 * 0x90 + *(long *)(param_2 + 0xf0) + 2);
}

