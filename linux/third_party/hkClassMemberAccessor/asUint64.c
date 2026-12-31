// hkClassMemberAccessor::asUint64(int) const  Linux 0x1380710

/* hkClassMemberAccessor::asUint64(int) const */

long __thiscall hkClassMemberAccessor::asUint64(hkClassMemberAccessor *this,int param_1)

{
  return *(long *)this + (long)param_1 * 8;
}

