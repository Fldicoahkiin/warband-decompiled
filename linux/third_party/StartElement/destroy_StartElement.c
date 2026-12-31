// hkXmlParser::StartElement::~StartElement()  Linux 0x1377e60

/* hkXmlParser::StartElement::~StartElement() */

void __thiscall hkXmlParser::StartElement::~StartElement(StartElement *this)

{
  hkStringPtr *this_00;
  long lVar1;
  long lVar2;
  uint uVar3;
  
  *(undefined ***)this = &PTR__StartElement_019d8f30;
  lVar1 = *(long *)(this + 0x18);
  uVar3 = *(int *)(this + 0x20) - 1;
  if (-1 < (int)uVar3) {
    lVar2 = 0;
    do {
      this_00 = (hkStringPtr *)(lVar2 + (long)(int)uVar3 * 0x10 + lVar1);
      lVar2 = lVar2 + -0x10;
      hkStringPtr::~hkStringPtr(this_00 + 8);
      hkStringPtr::~hkStringPtr(this_00);
    } while (lVar2 != (ulong)uVar3 * -0x10 + -0x10);
  }
  *(undefined4 *)(this + 0x20) = 0;
  if (-1 < *(int *)(this + 0x24)) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)(this + 0x18),
               *(int *)(this + 0x24) << 4);
  }
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x24) = 0x80000000;
  hkStringPtr::~hkStringPtr((hkStringPtr *)(this + 0x10));
  *(undefined ***)this = &PTR__hkBaseObject_0196b1b0;
  return;
}

