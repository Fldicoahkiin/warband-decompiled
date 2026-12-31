// hkClass::getDeclaredMember(int) const  Linux 0x10f3df0

/* hkClass::getDeclaredMember(int) const */

long __thiscall hkClass::getDeclaredMember(hkClass *this,int param_1)

{
  return *(long *)(this + 0x28) + (long)param_1 * 0x28;
}

