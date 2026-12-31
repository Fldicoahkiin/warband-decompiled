// hkClass::getDeclaredEnum(int) const  Linux 0x10f3cd0

/* hkClass::getDeclaredEnum(int) const */

long __thiscall hkClass::getDeclaredEnum(hkClass *this,int param_1)

{
  return *(long *)(this + 0x18) + (long)param_1 * 0x28;
}

