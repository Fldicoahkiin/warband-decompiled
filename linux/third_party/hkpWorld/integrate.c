// hkpWorld::integrate(float)  Linux 0x126ee30

/* hkpWorld::integrate(float) */

undefined4 __thiscall hkpWorld::integrate(hkpWorld *this,float param_1)

{
  undefined4 uVar1;
  
  lock(this);
  uVar1 = (**(code **)(**(long **)(this + 0x10) + 0x30))(param_1);
  unlock(this);
  return uVar1;
}

