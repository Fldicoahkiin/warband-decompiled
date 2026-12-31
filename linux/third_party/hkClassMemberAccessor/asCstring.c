// hkClassMemberAccessor::asCstring(int) const  Linux 0x1380690

/* hkClassMemberAccessor::asCstring(int) const */

long __thiscall hkClassMemberAccessor::asCstring(hkClassMemberAccessor *this,int param_1)

{
  return *(long *)this + (long)param_1 * 8;
}

