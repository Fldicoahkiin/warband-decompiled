// TiXmlAttributeSet::TiXmlAttributeSet()  Linux 0x10ea4e0

/* TiXmlAttributeSet::TiXmlAttributeSet() */

void __thiscall TiXmlAttributeSet::TiXmlAttributeSet(TiXmlAttributeSet *this)

{
  *(undefined4 *)(this + 0xc) = 0xffffffff;
  *(undefined4 *)(this + 8) = 0xffffffff;
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined ***)this = &PTR__TiXmlAttribute_01442428;
  *(undefined8 **)(this + 0x20) = &TiXmlString::nullrep_;
  *(undefined8 **)(this + 0x28) = &TiXmlString::nullrep_;
  *(undefined8 *)(this + 0x18) = 0;
  *(TiXmlAttributeSet **)(this + 0x38) = this;
  *(TiXmlAttributeSet **)(this + 0x30) = this;
  return;
}

