// hkpWorld::collide()  Linux 0x126edf0

/* hkpWorld::collide() */

undefined4 __thiscall hkpWorld::collide(hkpWorld *this)

{
  undefined4 uVar1;
  
  lock(this);
  uVar1 = (**(code **)(**(long **)(this + 0x10) + 0x38))();
  unlock(this);
  return uVar1;
}

