// hkClassMemberAccessor::asInt32(int) const  Linux 0x13806e0

/* hkClassMemberAccessor::asInt32(int) const */

long __thiscall hkClassMemberAccessor::asInt32(hkClassMemberAccessor *this,int param_1)

{
  return *(long *)this + (long)param_1 * 4;
}

