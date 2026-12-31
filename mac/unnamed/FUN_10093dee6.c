// FUN_10093dee6  macOS 0x10093dee6

long FUN_10093dee6(long param_1,uint *param_2)

{
  uint uVar1;
  
  if (*(char *)(param_1 + 0x151) != '\0') {
    uVar1 = *param_2;
    *(ulong *)(param_1 + 0x158) =
         (ulong)(uVar1 >> 0x18) + (ulong)(uVar1 & 0xff) + *(long *)(param_1 + 0x158) +
         (ulong)(uVar1 >> 8 & 0xff) + (ulong)(uVar1 >> 0x10 & 0xff);
    _fwrite(param_2,4,1,*(FILE **)(param_1 + 0x148));
  }
  return param_1;
}

