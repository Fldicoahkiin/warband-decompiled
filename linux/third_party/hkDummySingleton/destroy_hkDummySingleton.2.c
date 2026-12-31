// hkDummySingleton::~hkDummySingleton()  Linux 0x10f3800

/* hkDummySingleton::~hkDummySingleton() */

void __thiscall hkDummySingleton::~hkDummySingleton(hkDummySingleton *this)

{
  *(undefined ***)this = &PTR__hkBaseObject_0196b1b0;
  hkMemory::heapBlockFree(this,0x10);
  return;
}

