// BasicArrayImplementation<unsigned char>::~BasicArrayImplementation()  Linux 0x1351470

/* BasicArrayImplementation<unsigned char>::~BasicArrayImplementation() */

void __thiscall
BasicArrayImplementation<unsigned_char>::~BasicArrayImplementation
          (BasicArrayImplementation<unsigned_char> *this)

{
  long *plVar1;
  
  *(undefined ***)this = &PTR__BasicArrayImplementation_019d7190;
  plVar1 = *(long **)(*(long *)(this + 0x20) + 0x18);
  *(undefined4 *)(this + 0x18) = 0;
  if (-1 < (int)*(uint *)(this + 0x1c)) {
    (**(code **)(*plVar1 + 0x28))
              (plVar1,*(undefined8 *)(this + 0x10),*(uint *)(this + 0x1c) & 0x3fffffff);
  }
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x1c) = 0x80000000;
  *(undefined ***)this = &PTR__hkDataRefCounted_019d5fd0;
  return;
}

