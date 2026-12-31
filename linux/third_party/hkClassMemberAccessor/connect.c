// hkClassMemberAccessor::connect(void*, hkClassMember const*)  Linux 0x13805c0

/* hkClassMemberAccessor::connect(void*, hkClassMember const*) */

void __thiscall
hkClassMemberAccessor::connect(hkClassMemberAccessor *this,void *param_1,hkClassMember *param_2)

{
  ushort uVar1;
  
  uVar1 = *(ushort *)(param_2 + 0x1e);
  *(hkClassMember **)(this + 8) = param_2;
  *(ulong *)this = (long)param_1 + (ulong)uVar1;
  return;
}

