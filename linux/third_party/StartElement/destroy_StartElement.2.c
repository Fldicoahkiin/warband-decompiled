// hkXmlParser::StartElement::~StartElement()  Linux 0x1377f20

/* hkXmlParser::StartElement::~StartElement() */

void __thiscall hkXmlParser::StartElement::~StartElement(StartElement *this)

{
  hkStringPtr *this_00;
  long lVar1;
  code *UNRECOVERED_JUMPTABLE;
  short sVar2;
  long lVar3;
  uint uVar4;
  undefined8 *in_FS_OFFSET;
  
  *(undefined ***)this = &PTR__StartElement_019d8f30;
  lVar1 = *(long *)(this + 0x18);
  uVar4 = *(int *)(this + 0x20) - 1;
  if (-1 < (int)uVar4) {
    lVar3 = 0;
    do {
      this_00 = (hkStringPtr *)(lVar3 + (long)(int)uVar4 * 0x10 + lVar1);
      lVar3 = lVar3 + -0x10;
      hkStringPtr::~hkStringPtr(this_00 + 8);
      hkStringPtr::~hkStringPtr(this_00);
    } while (lVar3 != (ulong)uVar4 * -0x10 + -0x10);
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
  UNRECOVERED_JUMPTABLE = *(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x18);
  sVar2 = 0x28;
  if (*(short *)(this + 10) != -1) {
    sVar2 = *(short *)(this + 10);
  }
                    /* WARNING: Could not recover jumptable at 0x01378014. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)
            (*(long **)(*(long *)*in_FS_OFFSET + 0x58),this,sVar2,UNRECOVERED_JUMPTABLE);
  return;
}

