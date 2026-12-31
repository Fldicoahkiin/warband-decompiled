// FUN_100866fa0  macOS 0x100866fa0

long * FUN_100866fa0(long *param_1,undefined8 param_2,long *param_3)

{
  long lVar1;
  
  lVar1 = *param_3;
  *param_1 = lVar1;
  if (lVar1 != 0) {
    *(short *)(lVar1 + 8) = (short)*(undefined4 *)(lVar1 + 8) + 1;
    *(int *)(lVar1 + 0xc) = *(int *)(lVar1 + 0xc) + 1;
  }
  return param_1;
}

