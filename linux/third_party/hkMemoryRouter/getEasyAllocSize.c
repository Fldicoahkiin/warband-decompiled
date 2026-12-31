// hkMemoryRouter::getEasyAllocSize(hkMemoryAllocator&, void const*)  Linux 0x10f9570

/* hkMemoryRouter::getEasyAllocSize(hkMemoryAllocator&, void const*) */

long hkMemoryRouter::getEasyAllocSize(hkMemoryAllocator *param_1,void *param_2)

{
  return (long)*(int *)((long)param_2 + -8);
}

