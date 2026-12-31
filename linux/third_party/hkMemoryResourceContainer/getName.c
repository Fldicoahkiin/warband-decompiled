// hkMemoryResourceContainer::getName(hkStringBuf&) const  Linux 0x137bfb0

/* hkMemoryResourceContainer::getName(hkStringBuf&) const */

ulong hkMemoryResourceContainer::getName(hkStringBuf *param_1)

{
  return *(ulong *)(param_1 + 0x10) & 0xfffffffffffffffe;
}

