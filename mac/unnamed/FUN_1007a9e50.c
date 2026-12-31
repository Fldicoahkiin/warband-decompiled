// FUN_1007a9e50  macOS 0x1007a9e50

undefined8 FUN_1007a9e50(long param_1,long param_2,uint param_3)

{
  ulong uVar1;
  long lVar2;
  
  if (*(char *)(param_2 + 0xc) == '\t') {
    param_2 = *(long *)(param_2 + 0x58);
  }
  uVar1 = (ulong)((param_3 & 0x7fffffff) >> (0x20U - (char)*(undefined4 *)(param_2 + 0xe8) & 0x1f));
  if ((int)param_3 < 0) {
    lVar2 = uVar1 * 0x50 + *(long *)(param_2 + 0x100);
  }
  else {
    lVar2 = uVar1 * 0x90 + *(long *)(param_2 + 0xf0);
  }
  return *(undefined8 *)(*(long *)(param_1 + 0x20) + (long)*(short *)(lVar2 + 2) * 8);
}

