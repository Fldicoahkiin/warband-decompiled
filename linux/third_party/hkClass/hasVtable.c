// hkClass::hasVtable() const  Linux 0x10f3fd0

/* hkClass::hasVtable() const */

undefined4 __thiscall hkClass::hasVtable(hkClass *this)

{
  long lVar1;
  
  while( true ) {
    lVar1 = getParent(this);
    if (lVar1 == 0) break;
    this = (hkClass *)getParent(this);
  }
  return CONCAT31((int3)((uint)*(int *)(this + 0x14) >> 8),*(int *)(this + 0x14) != 0);
}

