// hkpWorld::lock()  Linux 0x126ed80

/* hkpWorld::lock() */

void __thiscall hkpWorld::lock(hkpWorld *this)

{
  hkReferencedObject::lockAll();
  *(int *)(this + 0x120) = *(int *)(this + 0x120) + 1;
  return;
}

