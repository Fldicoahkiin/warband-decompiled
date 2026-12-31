// hkMemoryResourceHandle::getName(hkStringBuf&) const  macOS 0x10084f7d0

char * FUN_10084f7d0(long param_1)

{
  char *pcVar1;
  char *pcVar2;
  
  pcVar2 = (char *)(*(ulong *)(param_1 + 0x18) & 0xfffffffffffffffe);
  pcVar1 = "null";
  if (pcVar2 != (char *)0x0) {
    pcVar1 = pcVar2;
  }
  return pcVar1;
}

