// FUN_10093e000  macOS 0x10093e000

long FUN_10093e000(long param_1,ulong *param_2)

{
  long lVar1;
  
  if (*(char *)(param_1 + 0x151) != '\0') {
    lVar1 = (ulong)(byte)*param_2 + *(long *)(param_1 + 0x158);
    *(long *)(param_1 + 0x158) = lVar1;
    lVar1 = (ulong)((uint)*param_2 >> 8 & 0xff) + lVar1;
    *(long *)(param_1 + 0x158) = lVar1;
    lVar1 = (ulong)*(byte *)((long)param_2 + 2) + lVar1;
    *(long *)(param_1 + 0x158) = lVar1;
    lVar1 = (ulong)*(byte *)((long)param_2 + 3) + lVar1;
    *(long *)(param_1 + 0x158) = lVar1;
    lVar1 = (ulong)*(byte *)((long)param_2 + 4) + lVar1;
    *(long *)(param_1 + 0x158) = lVar1;
    lVar1 = (*param_2 >> 0x28 & 0xff) + lVar1;
    *(long *)(param_1 + 0x158) = lVar1;
    lVar1 = (ulong)*(byte *)((long)param_2 + 6) + lVar1;
    *(long *)(param_1 + 0x158) = lVar1;
    *(ulong *)(param_1 + 0x158) = (ulong)*(byte *)((long)param_2 + 7) + lVar1;
    _fwrite(param_2,8,1,*(FILE **)(param_1 + 0x148));
  }
  return param_1;
}

