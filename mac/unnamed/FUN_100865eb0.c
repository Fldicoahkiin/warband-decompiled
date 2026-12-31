// FUN_100865eb0  macOS 0x100865eb0

long * FUN_100865eb0(long *param_1,long param_2)

{
  long lVar1;
  
  lVar1 = *(long *)(*(long *)(param_2 + 0x10) + 0x48);
  *param_1 = lVar1;
  if (lVar1 != 0) {
    *(short *)(lVar1 + 8) = (short)*(undefined4 *)(lVar1 + 8) + 1;
    *(int *)(lVar1 + 0xc) = *(int *)(lVar1 + 0xc) + 1;
  }
  return param_1;
}

