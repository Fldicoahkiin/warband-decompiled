// FUN_10093de40  macOS 0x10093de40

long FUN_10093de40(long param_1,byte *param_2)

{
  if (*(char *)(param_1 + 0x151) != '\0') {
    *(long *)(param_1 + 0x158) = *(long *)(param_1 + 0x158) + (ulong)*param_2;
    _fwrite(param_2,1,1,*(FILE **)(param_1 + 0x148));
  }
  return param_1;
}

