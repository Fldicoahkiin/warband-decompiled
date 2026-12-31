// FUN_1008b9900  macOS 0x1008b9900

uint FUN_1008b9900(undefined8 param_1,undefined8 param_2,long *param_3,long *param_4)

{
  return *(uint *)(*param_4 + 0x220 + (ulong)*(byte *)(*param_3 + 0xc) * 4) >> 0x16 & 1;
}

