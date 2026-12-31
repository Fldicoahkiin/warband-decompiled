// BasicArrayImplementation<char*>::~BasicArrayImplementation()  Linux 0x1351590

/* BasicArrayImplementation<char*>::~BasicArrayImplementation() */

void __thiscall
BasicArrayImplementation<char*>::~BasicArrayImplementation(BasicArrayImplementation<char*> *this)

{
  long *plVar1;
  
  *(undefined ***)this = &PTR__BasicArrayImplementation_019d6c10;
  plVar1 = *(long **)(*(long *)(this + 0x20) + 0x18);
  *(undefined4 *)(this + 0x18) = 0;
  if (-1 < *(int *)(this + 0x1c)) {
    (**(code **)(*plVar1 + 0x28))(plVar1,*(undefined8 *)(this + 0x10),*(int *)(this + 0x1c) << 3);
  }
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x1c) = 0x80000000;
  *(undefined ***)this = &PTR__hkDataRefCounted_019d5fd0;
  return;
}

