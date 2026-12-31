// hkClassMemberAccessor::hkClassMemberAccessor(hkVariant const&, char const*)  Linux 0x1380630

/* hkClassMemberAccessor::hkClassMemberAccessor(hkVariant const&, char const*) */

void __thiscall
hkClassMemberAccessor::hkClassMemberAccessor
          (hkClassMemberAccessor *this,hkVariant *param_1,char *param_2)

{
  connect(this,*(void **)param_1,*(hkClass **)(param_1 + 8),param_2);
  return;
}

