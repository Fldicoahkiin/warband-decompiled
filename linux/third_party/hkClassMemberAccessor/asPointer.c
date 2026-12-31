// hkClassMemberAccessor::asPointer(int) const  Linux 0x1380680

/* hkClassMemberAccessor::asPointer(int) const */

long __thiscall hkClassMemberAccessor::asPointer(hkClassMemberAccessor *this,int param_1)

{
  return *(long *)this + (long)param_1 * 8;
}

