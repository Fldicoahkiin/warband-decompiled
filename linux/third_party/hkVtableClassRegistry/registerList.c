// hkVtableClassRegistry::registerList(hkTypeInfo const* const*, hkClass const* const*)  Linux 0x1390df0

/* hkVtableClassRegistry::registerList(hkTypeInfo const* const*, hkClass const* const*) */

void __thiscall
hkVtableClassRegistry::registerList
          (hkVtableClassRegistry *this,hkTypeInfo **param_1,hkClass **param_2)

{
  hkTypeInfo *phVar1;
  hkClass *phVar2;
  
  phVar1 = *param_1;
  if (phVar1 != (hkTypeInfo *)0x0) {
    phVar2 = *param_2;
    while (phVar2 != (hkClass *)0x0) {
      if (*(long *)(phVar1 + 0x20) != 0) {
        (**(code **)(*(long *)this + 0x28))(this,*(long *)(phVar1 + 0x20),*param_2);
      }
      param_1 = param_1 + 1;
      param_2 = param_2 + 1;
      phVar1 = *param_1;
      if (phVar1 == (hkTypeInfo *)0x0) {
        return;
      }
      phVar2 = *param_2;
    }
  }
  return;
}

