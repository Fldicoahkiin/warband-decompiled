// rglOutput_binary_file_stream_auto_flush::operator<<(rglString const&)  macOS 0x10093dcc8

long FUN_10093dcc8(long param_1,long param_2)

{
  long lVar1;
  long lVar2;
  long *plVar3;
  uint local_24;
  
  if (*(char *)(param_1 + 0x151) != '\0') {
    local_24 = *(uint *)(param_2 + 0x14);
    if ((long)(int)local_24 < 1) {
      lVar1 = *(long *)(param_1 + 0x158);
    }
    else {
      lVar2 = 0;
      do {
        lVar1 = (ulong)*(byte *)(*(long *)(param_2 + 8) + lVar2) + *(long *)(param_1 + 0x158);
        *(long *)(param_1 + 0x158) = lVar1;
        lVar2 = lVar2 + 1;
      } while (lVar2 < (int)local_24);
    }
    *(ulong *)(param_1 + 0x158) =
         (ulong)((local_24 >> 0x18) + (local_24 & 0xff) + (local_24 >> 8 & 0xff) +
                (local_24 >> 0x10 & 0xff)) + lVar1;
    _fwrite(&local_24,4,1,*(FILE **)(param_1 + 0x148));
    plVar3 = *(long **)(param_2 + 8);
    if (plVar3 == (long *)0x0) {
      plVar3 = (long *)(param_2 + 8);
    }
    _fwrite(plVar3,1,(long)(int)local_24,*(FILE **)(param_1 + 0x148));
  }
  return param_1;
}

