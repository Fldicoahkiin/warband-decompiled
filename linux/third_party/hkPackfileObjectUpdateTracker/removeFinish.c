// hkPackfileObjectUpdateTracker::removeFinish(void*)  Linux 0x11cb170

/* hkPackfileObjectUpdateTracker::removeFinish(void*) */

void __thiscall
hkPackfileObjectUpdateTracker::removeFinish(hkPackfileObjectUpdateTracker *this,void *param_1)

{
  hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::remove
            ((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)(this + 0x40),
             (ulong)param_1);
  return;
}

