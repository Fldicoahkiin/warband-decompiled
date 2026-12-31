// hkpWorld::getMultithreadedAccessChecking() const  Linux 0x126f280

/* hkpWorld::getMultithreadedAccessChecking() const */

bool __thiscall hkpWorld::getMultithreadedAccessChecking(hkpWorld *this)

{
  return *(short *)(this + 0x10c) < 0 || hkMultiThreadCheck::s_criticalSection == 0;
}

