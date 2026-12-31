// hkMemoryResourceHandle::getName(hkStringBuf&) const  Linux 0x137bf80

/* hkMemoryResourceHandle::getName(hkStringBuf&) const */

undefined * hkMemoryResourceHandle::getName(hkStringBuf *param_1)

{
  undefined *puVar1;
  
  puVar1 = (undefined *)(*(ulong *)(param_1 + 0x18) & 0xfffffffffffffffe);
  if (puVar1 == (undefined *)0x0) {
    puVar1 = &DAT_014e1749;
  }
  return puVar1;
}

