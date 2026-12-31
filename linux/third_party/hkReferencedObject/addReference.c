// hkReferencedObject::addReference() const  Linux 0x111fc00

/* hkReferencedObject::addReference() const */

void __thiscall hkReferencedObject::addReference(hkReferencedObject *this)

{
  uint uVar1;
  bool bVar2;
  
  if (*(short *)(this + 10) != 0) {
    do {
      uVar1 = *(uint *)(this + 8);
      LOCK();
      bVar2 = uVar1 == *(uint *)(this + 8);
      if (bVar2) {
        *(uint *)(this + 8) = uVar1 + 1 & 0xffff | uVar1 & 0xffff0000;
      }
      UNLOCK();
    } while (!bVar2);
  }
  return;
}

