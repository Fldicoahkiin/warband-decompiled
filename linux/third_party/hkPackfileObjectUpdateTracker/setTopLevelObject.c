// hkPackfileObjectUpdateTracker::setTopLevelObject(void*, char const*)  Linux 0x11cb8f0

/* hkPackfileObjectUpdateTracker::setTopLevelObject(void*, char const*) */

void __thiscall
hkPackfileObjectUpdateTracker::setTopLevelObject
          (hkPackfileObjectUpdateTracker *this,void *param_1,char *param_2)

{
  *(void **)(this + 0x50) = param_1;
  hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::insert
            ((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)(this + 0x40),
             (hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,(ulong)param_1,(ulong)param_2);
                    /* WARNING: Could not recover jumptable at 0x011cb921. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(long *)this + 0x38))(this,*(undefined8 *)(this + 0x50),this + 0x50);
  return;
}

