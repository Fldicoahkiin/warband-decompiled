// hkReferencedObject::~hkReferencedObject()  Linux 0x10fd910

/* hkReferencedObject::~hkReferencedObject() */

void __thiscall hkReferencedObject::~hkReferencedObject(hkReferencedObject *this)

{
  *(undefined ***)this = &PTR__hkBaseObject_0196b1b0;
  hkMemory::heapBlockFree(this,0x10);
  return;
}

