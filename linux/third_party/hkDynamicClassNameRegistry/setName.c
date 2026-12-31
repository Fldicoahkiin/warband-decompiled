// hkDynamicClassNameRegistry::setName(char const*)  Linux 0x11aca50

/* hkDynamicClassNameRegistry::setName(char const*) */

void __thiscall hkDynamicClassNameRegistry::setName(hkDynamicClassNameRegistry *this,char *param_1)

{
  *(char **)(this + 0x10) = param_1;
  return;
}

