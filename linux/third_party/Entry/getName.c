// hkFileSystem::Entry::getName() const  Linux 0x10f7120

/* hkFileSystem::Entry::getName() const */

char * __thiscall hkFileSystem::Entry::getName(Entry *this)

{
  char *pcVar1;
  
  pcVar1 = (char *)hkString::strRchr((char *)(*(ulong *)(this + 8) & 0xfffffffffffffffe),0x2f);
  if (pcVar1 != (char *)0x0) {
    do {
      pcVar1 = pcVar1 + 1;
    } while (*pcVar1 == '/');
    if (*pcVar1 != '\0') {
      return pcVar1;
    }
  }
  return (char *)(*(ulong *)(this + 8) & 0xfffffffffffffffe);
}

