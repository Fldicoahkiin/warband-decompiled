// hkBindingClassNameRegistry::getClassByNameNoRecurse(char const*) const  macOS 0x100596e30

void FUN_100596e30(long param_1)

{
  undefined8 uVar1;
  
  uVar1 = *(undefined8 *)(param_1 + 0x30);
  *(undefined8 *)(param_1 + 0x30) = 0;
  FUN_1008636d0();
  *(undefined8 *)(param_1 + 0x30) = uVar1;
  return;
}

