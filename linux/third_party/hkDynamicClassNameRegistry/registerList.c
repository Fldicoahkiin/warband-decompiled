// hkDynamicClassNameRegistry::registerList(hkClass const* const*)  Linux 0x11aca60

/* hkDynamicClassNameRegistry::registerList(hkClass const* const*) */

void __thiscall
hkDynamicClassNameRegistry::registerList(hkDynamicClassNameRegistry *this,hkClass **param_1)

{
  hkClass *phVar1;
  
  phVar1 = *param_1;
  while (phVar1 != (hkClass *)0x0) {
    param_1 = param_1 + 1;
    (**(code **)(*(long *)this + 0x48))(this,phVar1,0);
    phVar1 = *param_1;
  }
  return;
}

