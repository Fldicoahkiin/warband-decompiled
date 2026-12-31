// hkLargeBlockAllocator::hkLargeBlockAllocator(hkMemoryAllocator*)  Linux 0x110e220

/* hkLargeBlockAllocator::hkLargeBlockAllocator(hkMemoryAllocator*) */

void __thiscall
hkLargeBlockAllocator::hkLargeBlockAllocator(hkLargeBlockAllocator *this,hkMemoryAllocator *param_1)

{
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined ***)this = &PTR__hkLargeBlockAllocator_0196d370;
  *(undefined ***)(this + 8) = &PTR__hkLargeBlockAllocator_0196d430;
  FixedMemoryBlockServer::FixedMemoryBlockServer
            ((FixedMemoryBlockServer *)(this + 0x138),(void *)0x0,0);
  *(hkMemoryAllocator **)(this + 0x160) = param_1;
  _init(this);
  return;
}

