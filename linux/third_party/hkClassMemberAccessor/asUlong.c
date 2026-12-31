// hkClassMemberAccessor::asUlong(int) const  Linux 0x1380720

/* hkClassMemberAccessor::asUlong(int) const */

long __thiscall hkClassMemberAccessor::asUlong(hkClassMemberAccessor *this,int param_1)

{
  return *(long *)this + (long)param_1 * 8;
}

