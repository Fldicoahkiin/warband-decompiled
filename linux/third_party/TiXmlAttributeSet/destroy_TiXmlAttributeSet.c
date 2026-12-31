// TiXmlAttributeSet::~TiXmlAttributeSet()  Linux 0x10ea520

/* TiXmlAttributeSet::~TiXmlAttributeSet() */

void __thiscall TiXmlAttributeSet::~TiXmlAttributeSet(TiXmlAttributeSet *this)

{
  TiXmlAttributeSet *pTVar1;
  undefined8 *puVar2;
  
  pTVar1 = *(TiXmlAttributeSet **)(this + 0x38);
  if (pTVar1 != this) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("sentinel.next == &sentinel","/home/taleworlds/Develop/MBExp/tinyxml/tinyxml.cpp",
                  0x5e7,"TiXmlAttributeSet::~TiXmlAttributeSet()");
  }
  if (pTVar1 != *(TiXmlAttributeSet **)(pTVar1 + 0x30)) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("sentinel.prev == &sentinel","/home/taleworlds/Develop/MBExp/tinyxml/tinyxml.cpp",
                  0x5e8,"TiXmlAttributeSet::~TiXmlAttributeSet()");
  }
  *(undefined ***)this = &PTR__TiXmlAttribute_01442428;
  puVar2 = *(undefined8 **)(this + 0x28);
  if ((puVar2 != (undefined8 *)0x0) && (puVar2 != &TiXmlString::nullrep_)) {
    operator_delete__(puVar2);
  }
  puVar2 = *(undefined8 **)(this + 0x20);
  if ((puVar2 == &TiXmlString::nullrep_) || (puVar2 == (undefined8 *)0x0)) {
    return;
  }
  operator_delete__(puVar2);
  return;
}

