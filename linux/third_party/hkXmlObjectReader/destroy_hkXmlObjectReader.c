// hkXmlObjectReader::~hkXmlObjectReader()  Linux 0x136f320

/* hkXmlObjectReader::~hkXmlObjectReader() */

void __thiscall hkXmlObjectReader::~hkXmlObjectReader(hkXmlObjectReader *this)

{
  uint uVar1;
  long *plVar2;
  bool bVar3;
  
  *(undefined ***)this = &PTR__hkXmlObjectReader_019d8bd0;
  plVar2 = *(long **)(this + 0x10);
  if (*(short *)((long)plVar2 + 10) != 0) {
    do {
      uVar1 = *(uint *)(plVar2 + 1);
      LOCK();
      bVar3 = uVar1 == *(uint *)(plVar2 + 1);
      if (bVar3) {
        *(uint *)(plVar2 + 1) = uVar1 - 1 & 0xffff | uVar1 & 0xffff0000;
      }
      UNLOCK();
    } while (!bVar3);
    if ((short)(uVar1 - 1) == 0) {
      (**(code **)(*plVar2 + 0x20))();
      *(undefined ***)this = &PTR__hkBaseObject_0196b1b0;
      return;
    }
  }
  *(undefined ***)this = &PTR__hkBaseObject_0196b1b0;
  return;
}

