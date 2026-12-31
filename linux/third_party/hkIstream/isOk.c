// hkIstream::isOk() const  Linux 0x1381940

/* hkIstream::isOk() const */

undefined8 __thiscall hkIstream::isOk(hkIstream *this)

{
  undefined8 uVar1;
  
  uVar1 = 0;
  if (*(long **)(this + 0x10) != (long *)0x0) {
    uVar1 = (**(code **)(**(long **)(this + 0x10) + 0x28))();
  }
  return uVar1;
}

