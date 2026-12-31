// hkpWorld::unlock()  Linux 0x126eda0

/* hkpWorld::unlock() */

void __thiscall hkpWorld::unlock(hkpWorld *this)

{
  *(int *)(this + 0x120) = *(int *)(this + 0x120) + -1;
  hkReferencedObject::unlockAll();
  return;
}

