// hkClass::hasDeclaredDefault(int) const  Linux 0x10f40e0

/* hkClass::hasDeclaredDefault(int) const */

uint __thiscall hkClass::hasDeclaredDefault(hkClass *this,int param_1)

{
  uint uVar1;
  
  if (*(long *)(this + 0x38) == 0) {
    return 0;
  }
  uVar1 = *(uint *)(*(long *)(this + 0x38) + (long)param_1 * 4);
  return (uint)(uVar1 == 0xfffffffe) | ~uVar1 >> 0x1f;
}

