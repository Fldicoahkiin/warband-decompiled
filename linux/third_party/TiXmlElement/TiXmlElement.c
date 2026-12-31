// TiXmlElement::TiXmlElement(char const*)  Linux 0x10ea5b0

/* TiXmlElement::TiXmlElement(char const*) */

void __thiscall TiXmlElement::TiXmlElement(TiXmlElement *this,char *param_1)

{
  size_t sVar1;
  
  *(undefined4 *)(this + 0xc) = 0xffffffff;
  *(undefined4 *)(this + 8) = 0xffffffff;
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined8 **)(this + 0x38) = &TiXmlString::nullrep_;
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x20) = 1;
  *(undefined8 *)(this + 0x28) = 0;
  *(undefined8 *)(this + 0x30) = 0;
  *(undefined8 *)(this + 0x40) = 0;
  *(undefined8 *)(this + 0x48) = 0;
  *(undefined ***)this = &PTR__TiXmlElement_014417b0;
  *(undefined4 *)(this + 0x5c) = 0xffffffff;
  *(undefined4 *)(this + 0x58) = 0xffffffff;
  *(undefined8 *)(this + 0x60) = 0;
  *(undefined ***)(this + 0x50) = &PTR__TiXmlAttribute_01442428;
  *(undefined8 **)(this + 0x70) = &TiXmlString::nullrep_;
  *(undefined8 **)(this + 0x78) = &TiXmlString::nullrep_;
  *(undefined8 *)(this + 0x68) = 0;
  *(TiXmlElement **)(this + 0x88) = this + 0x50;
  *(TiXmlElement **)(this + 0x80) = this + 0x50;
  sVar1 = strlen(param_1);
                    /* try { // try from 010ea668 to 010ea66c has its CatchHandler @ 010ea672 */
  TiXmlString::assign((TiXmlString *)(this + 0x38),param_1,sVar1);
  return;
}

