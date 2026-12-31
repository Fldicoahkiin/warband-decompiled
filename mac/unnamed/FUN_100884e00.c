// FUN_100884e00  macOS 0x100884e00

uint FUN_100884e00(long param_1,uint param_2)

{
  uint uVar1;
  
  uVar1 = param_2;
  while( true ) {
    uVar1 = uVar1 + 1;
    if (*(int *)(param_1 + 0x30) <= (int)uVar1) {
      return 0xffffffff;
    }
    param_2 = param_2 + 1;
    if (0xff < uVar1) break;
    if ((*(uint *)(param_1 + 0x60 + (ulong)(uVar1 >> 5) * 4) >> (uVar1 & 0x1f) & 1) != 0) {
      return uVar1;
    }
  }
  return param_2;
}

