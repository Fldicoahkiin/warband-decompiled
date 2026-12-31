// hkFixedSizeAllocator::getAllocatedSize(void const*, int) const  Linux 0x11228e0

/* hkFixedSizeAllocator::getAllocatedSize(void const*, int) const */

undefined8 hkFixedSizeAllocator::getAllocatedSize(void *param_1,int param_2)

{
  return *(undefined8 *)((long)param_1 + 0x10);
}

