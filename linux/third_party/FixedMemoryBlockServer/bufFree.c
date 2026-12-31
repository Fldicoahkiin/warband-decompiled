// hkLargeBlockAllocator::FixedMemoryBlockServer::bufFree(void*, int)  Linux 0x110dce0

/* hkLargeBlockAllocator::FixedMemoryBlockServer::bufFree(void*, int) */

void __thiscall
hkLargeBlockAllocator::FixedMemoryBlockServer::bufFree
          (FixedMemoryBlockServer *this,void *param_1,int param_2)

{
  code *pcVar1;
  
  if ((*(long *)(this + 0x20) == *(long *)(this + 8)) ||
     (param_2 != (int)*(long *)(this + 0x20) - (int)*(long *)(this + 8))) {
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
  *(undefined8 *)(this + 0x20) = 0;
  return;
}

