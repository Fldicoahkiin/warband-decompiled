// hkStaticClassNameRegistry::hkStaticClassNameRegistry(hkClass const* const*, int, char const*)  Linux 0x1368bf0

/* hkStaticClassNameRegistry::hkStaticClassNameRegistry(hkClass const* const*, int, char const*) */

void __thiscall
hkStaticClassNameRegistry::hkStaticClassNameRegistry
          (hkStaticClassNameRegistry *this,hkClass **param_1,int param_2,char *param_3)

{
  *(undefined4 *)(this + 8) = 0xffff0001;
  *(hkClass ***)(this + 0x18) = param_1;
  *(int *)(this + 0x20) = param_2;
  *(undefined4 *)(this + 0x24) = 1;
  *(char **)(this + 0x10) = param_3;
  *(undefined ***)this = &PTR__hkStaticClassNameRegistry_019d89f0;
  return;
}

