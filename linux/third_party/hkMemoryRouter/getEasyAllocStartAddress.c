// hkMemoryRouter::getEasyAllocStartAddress(hkMemoryAllocator&, void const*)  Linux 0x10f9580

/* hkMemoryRouter::getEasyAllocStartAddress(hkMemoryAllocator&, void const*) */

long hkMemoryRouter::getEasyAllocStartAddress(hkMemoryAllocator *param_1,void *param_2)

{
  return (long)param_2 + -0x10;
}

