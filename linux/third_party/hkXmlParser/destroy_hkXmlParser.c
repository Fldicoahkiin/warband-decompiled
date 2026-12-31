// hkXmlParser::~hkXmlParser()  Linux 0x1376300

/* hkXmlParser::~hkXmlParser() */

void __thiscall hkXmlParser::~hkXmlParser(hkXmlParser *this)

{
  int iVar1;
  long lVar2;
  
  lVar2 = 0;
  iVar1 = 0;
  *(undefined ***)this = &PTR__hkXmlParser_019d8db0;
  if (0 < *(int *)(this + 0x18)) {
    do {
      if (*(long **)(*(long *)(this + 0x10) + lVar2) != (long *)0x0) {
        (**(code **)(**(long **)(*(long *)(this + 0x10) + lVar2) + 8))();
      }
      iVar1 = iVar1 + 1;
      lVar2 = lVar2 + 8;
    } while (iVar1 < *(int *)(this + 0x18));
  }
  hkStringPtr::~hkStringPtr((hkStringPtr *)(this + 0x20));
  *(undefined4 *)(this + 0x18) = 0;
  if (-1 < *(int *)(this + 0x1c)) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)(this + 0x10),
               *(int *)(this + 0x1c) << 3);
  }
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x1c) = 0x80000000;
  *(undefined ***)this = &PTR__hkBaseObject_0196b1b0;
  return;
}

