// hkMemoryResourceContainer::hkMemoryResourceContainer(hkFinishLoadedObjectFlag)  Linux 0x137cfa0

/* hkMemoryResourceContainer::hkMemoryResourceContainer(hkFinishLoadedObjectFlag) */

void __thiscall
hkMemoryResourceContainer::hkMemoryResourceContainer(hkMemoryResourceContainer *this,int param_2)

{
  *(undefined ***)this = &PTR__hkMemoryResourceContainer_019d9210;
  hkStringPtr::hkStringPtr((hkStringPtr *)(this + 0x10));
  if (param_2 == 0) {
    return;
  }
  afterReflectNew(this);
  return;
}

