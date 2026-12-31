// hkPackfileObjectUpdateTracker::getTopLevelClassName()  Linux 0x11cb930

/* hkPackfileObjectUpdateTracker::getTopLevelClassName() */

void __thiscall
hkPackfileObjectUpdateTracker::getTopLevelClassName(hkPackfileObjectUpdateTracker *this)

{
  hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::getWithDefault
            ((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)(this + 0x40),
             *(ulong *)(this + 0x50),0);
  return;
}

