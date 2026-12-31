// hkLargeBlockAllocator::hkLargeBlockAllocator(void*, int)  Linux 0x110e1c0

/* hkLargeBlockAllocator::hkLargeBlockAllocator(void*, int) */

void __thiscall
hkLargeBlockAllocator::hkLargeBlockAllocator(hkLargeBlockAllocator *this,void *param_1,int param_2)

{
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined ***)this = &PTR__hkLargeBlockAllocator_0196d370;
  *(undefined ***)(this + 8) = &PTR__hkLargeBlockAllocator_0196d430;
  FixedMemoryBlockServer::FixedMemoryBlockServer
            ((FixedMemoryBlockServer *)(this + 0x138),param_1,param_2);
  *(FixedMemoryBlockServer **)(this + 0x160) = (FixedMemoryBlockServer *)(this + 0x138);
  _init(this);
  return;
}

