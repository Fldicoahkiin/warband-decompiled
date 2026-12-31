// FUN_1007c4cc0  macOS 0x1007c4cc0

undefined8 FUN_1007c4cc0(long param_1,long param_2,int param_3)

{
  if (*(char *)(param_2 + 0xc) == '\t') {
    param_2 = *(long *)(param_2 + 0x58);
  }
  return *(undefined8 *)
          (*(long *)(param_1 + 0x20) +
          (long)*(short *)(*(long *)(param_2 + 0x28) + 0xc + (long)param_3 * 0x20) * 8);
}

