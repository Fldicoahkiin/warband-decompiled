// hkLifoAllocator::isEmpty() const  Linux 0x10f7a80

/* hkLifoAllocator::isEmpty() const */

bool __thiscall hkLifoAllocator::isEmpty(hkLifoAllocator *this)

{
  bool bVar1;
  
  bVar1 = false;
  if (*(int *)(*(long *)(this + 8) + 8) == 0) {
    bVar1 = *(int *)(*(long *)(this + 8) + 0x18) < 2;
  }
  return bVar1;
}

