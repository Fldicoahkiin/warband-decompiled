// hkBindingClassNameRegistry::getClassByNameNoRecurse(char const*) const  Linux 0x11cadb0

/* hkBindingClassNameRegistry::getClassByNameNoRecurse(char const*) const */

void __thiscall
hkBindingClassNameRegistry::getClassByNameNoRecurse(hkBindingClassNameRegistry *this,char *param_1)

{
  undefined8 uVar1;
  
  uVar1 = *(undefined8 *)(this + 0x30);
  *(undefined8 *)(this + 0x30) = 0;
  hkChainedClassNameRegistry::getClassByName((hkChainedClassNameRegistry *)this,param_1);
  *(undefined8 *)(this + 0x30) = uVar1;
  return;
}

