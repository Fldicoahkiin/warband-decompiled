// hkLargeBlockAllocator::FixedMemoryBlockServer::resize(void*, int, unsigned long, unsigned long&)  Linux 0x110e090

/* hkLargeBlockAllocator::FixedMemoryBlockServer::resize(void*, int, unsigned long, unsigned long&)
    */

undefined8 __thiscall
hkLargeBlockAllocator::FixedMemoryBlockServer::resize
          (FixedMemoryBlockServer *this,void *param_1,int param_2,ulong param_3,ulong *param_4)

{
  void *pvVar1;
  ulong uVar2;
  
  pvVar1 = *(void **)(this + 8);
  if (((pvVar1 == param_1) && (uVar2 = param_3 + (long)pvVar1, !CARRY8(param_3,(ulong)pvVar1))) &&
     (uVar2 <= *(ulong *)(this + 0x18))) {
    *(ulong *)(this + 0x20) = uVar2;
    *param_4 = uVar2 - (long)pvVar1;
    return 1;
  }
  return 0;
}

