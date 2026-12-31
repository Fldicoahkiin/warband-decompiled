// hkPackfileObjectUpdateTracker::addFinish(void*, char const*)  Linux 0x11cb280

/* hkPackfileObjectUpdateTracker::addFinish(void*, char const*) */

void __thiscall
hkPackfileObjectUpdateTracker::addFinish
          (hkPackfileObjectUpdateTracker *this,void *param_1,char *param_2)

{
  hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::insert
            ((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)(this + 0x40),
             (hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,(ulong)param_1,(ulong)param_2);
  return;
}

