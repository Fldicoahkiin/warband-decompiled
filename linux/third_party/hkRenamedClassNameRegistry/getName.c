// hkRenamedClassNameRegistry::getName() const  Linux 0x11acaa0

/* hkRenamedClassNameRegistry::getName() const */

undefined8 __thiscall hkRenamedClassNameRegistry::getName(hkRenamedClassNameRegistry *this)

{
  undefined8 uVar1;
  
  if (*(long **)(this + 0x28) == (long *)0x0) {
    return 0;
  }
                    /* WARNING: Could not recover jumptable at 0x011acab0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (**(code **)(**(long **)(this + 0x28) + 0x28))();
  return uVar1;
}

