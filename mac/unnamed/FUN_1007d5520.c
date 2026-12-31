// FUN_1007d5520  macOS 0x1007d5520

uint FUN_1007d5520(long param_1,uint param_2)

{
  return param_2 >> (*(byte *)(param_1 + 0x11) & 0x1f);
}

