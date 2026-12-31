// hkClassMemberAccessor::hkClassMemberAccessor(void*, hkClass const&, char const*)  Linux 0x1380640

/* hkClassMemberAccessor::hkClassMemberAccessor(void*, hkClass const&, char const*) */

void __thiscall
hkClassMemberAccessor::hkClassMemberAccessor
          (hkClassMemberAccessor *this,void *param_1,hkClass *param_2,char *param_3)

{
  long lVar1;
  
  *(undefined8 *)this = 0;
  lVar1 = hkClass::getMemberByName(param_2,param_3);
  *(long *)(this + 8) = lVar1;
  if (lVar1 != 0) {
    *(ulong *)this = (long)param_1 + (ulong)*(ushort *)(lVar1 + 0x1e);
  }
  return;
}

