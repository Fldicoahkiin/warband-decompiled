// rglOutput_binary_file_stream_auto_flush::operator<<(char const*)  macOS 0x10093dd8c

long FUN_10093dd8c(long param_1,byte *param_2)

{
  size_t sVar1;
  long lVar2;
  ulong uVar3;
  byte *pbVar4;
  uint local_24;
  
  if (*(char *)(param_1 + 0x151) != '\0') {
    sVar1 = _strlen((char *)param_2);
    local_24 = (uint)sVar1;
    lVar2 = *(long *)(param_1 + 0x158);
    if (0 < (int)local_24) {
      uVar3 = sVar1 & 0xffffffff;
      pbVar4 = param_2;
      do {
        lVar2 = lVar2 + (ulong)*pbVar4;
        *(long *)(param_1 + 0x158) = lVar2;
        pbVar4 = pbVar4 + 1;
        uVar3 = uVar3 - 1;
      } while (uVar3 != 0);
    }
    *(ulong *)(param_1 + 0x158) =
         (ulong)(local_24 >> 0x18) + (sVar1 >> 0x10 & 0xff) + (sVar1 >> 8 & 0xff) + (sVar1 & 0xff) +
         lVar2;
    _fwrite(&local_24,4,1,*(FILE **)(param_1 + 0x148));
    _fwrite(param_2,1,(long)(int)local_24,*(FILE **)(param_1 + 0x148));
  }
  return param_1;
}

