// BasicArrayImplementation<hkDataObjectImpl*>::~BasicArrayImplementation()  Linux 0x1351530

/* BasicArrayImplementation<hkDataObjectImpl*>::~BasicArrayImplementation() */

void __thiscall
BasicArrayImplementation<hkDataObjectImpl*>::~BasicArrayImplementation
          (BasicArrayImplementation<hkDataObjectImpl*> *this)

{
  long *plVar1;
  
  *(undefined ***)this = &PTR__BasicArrayImplementation_019d7450;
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

