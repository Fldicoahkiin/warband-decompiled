// hkMemoryResourceHandle::setObject(void*, hkClass const*)  Linux 0x137c110

/* hkMemoryResourceHandle::setObject(void*, hkClass const*) */

void hkMemoryResourceHandle::setObject(void *param_1,hkClass *param_2)

{
  hkRefVariant::set((void *)((long)param_1 + 0x10),param_2);
  return;
}

