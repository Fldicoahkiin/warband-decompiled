// hkMemoryResourceContainer::hkMemoryResourceContainer(char const*)  Linux 0x137cd60

/* hkMemoryResourceContainer::hkMemoryResourceContainer(char const*) */

void __thiscall
hkMemoryResourceContainer::hkMemoryResourceContainer(hkMemoryResourceContainer *this,char *param_1)

{
  *(undefined4 *)(this + 8) = 0xffff0001;
  *(undefined ***)this = &PTR__hkMemoryResourceContainer_019d9210;
  hkStringPtr::hkStringPtr((hkStringPtr *)(this + 0x10),param_1);
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined4 *)(this + 0x28) = 0;
  *(undefined4 *)(this + 0x2c) = 0x80000000;
  *(undefined8 *)(this + 0x30) = 0;
  *(undefined4 *)(this + 0x38) = 0;
  *(undefined4 *)(this + 0x3c) = 0x80000000;
  return;
}

