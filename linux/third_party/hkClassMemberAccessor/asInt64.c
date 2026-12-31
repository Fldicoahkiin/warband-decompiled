// hkClassMemberAccessor::asInt64(int) const  Linux 0x1380700

/* hkClassMemberAccessor::asInt64(int) const */

long __thiscall hkClassMemberAccessor::asInt64(hkClassMemberAccessor *this,int param_1)

{
  return *(long *)this + (long)param_1 * 8;
}

