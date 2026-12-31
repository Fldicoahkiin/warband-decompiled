// hkClassMemberAccessor::asStringPtr(int) const  Linux 0x13806a0

/* hkClassMemberAccessor::asStringPtr(int) const */

long __thiscall hkClassMemberAccessor::asStringPtr(hkClassMemberAccessor *this,int param_1)

{
  return *(long *)this + (long)param_1 * 8;
}

