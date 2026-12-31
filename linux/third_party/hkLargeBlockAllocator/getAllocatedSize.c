// hkLargeBlockAllocator::getAllocatedSize(void const*, int) const  Linux 0x110de50

/* hkLargeBlockAllocator::getAllocatedSize(void const*, int) const */

long hkLargeBlockAllocator::getAllocatedSize(void *param_1,int param_2)

{
  undefined4 in_register_00000034;
  
  return (*(ulong *)(CONCAT44(in_register_00000034,param_2) + -8) & 0xfffffffffffffffc) - 0x10;
}

