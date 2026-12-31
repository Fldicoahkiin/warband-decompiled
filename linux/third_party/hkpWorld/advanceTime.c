// hkpWorld::advanceTime()  Linux 0x126edb0

/* hkpWorld::advanceTime() */

undefined4 __thiscall hkpWorld::advanceTime(hkpWorld *this)

{
  undefined4 uVar1;
  
  lock(this);
  uVar1 = (**(code **)(**(long **)(this + 0x10) + 0x40))();
  unlock(this);
  return uVar1;
}

