// hkpWorld::addContactImpulseLimitBreachedListener(hkpContactImpulseLimitBreachedListener*)  Linux 0x1267b20

/* hkpWorld::addContactImpulseLimitBreachedListener(hkpContactImpulseLimitBreachedListener*) */

void __thiscall
hkpWorld::addContactImpulseLimitBreachedListener
          (hkpWorld *this,hkpContactImpulseLimitBreachedListener *param_1)

{
  uint uVar1;
  
  uVar1 = *(uint *)(this + 0x260);
  if (uVar1 == (*(uint *)(this + 0x264) & 0x3fffffff)) {
    hkArrayUtil::_reserveMore((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,this + 600,8);
    uVar1 = *(uint *)(this + 0x260);
  }
  *(hkpContactImpulseLimitBreachedListener **)(*(long *)(this + 600) + (long)(int)uVar1 * 8) =
       param_1;
  *(int *)(this + 0x260) = *(int *)(this + 0x260) + 1;
  return;
}

