// TiXmlElement::~TiXmlElement()  Linux 0x10ea800

/* TiXmlElement::~TiXmlElement() */

void __thiscall TiXmlElement::~TiXmlElement(TiXmlElement *this)

{
  *(undefined ***)this = &PTR__TiXmlElement_014417b0;
  ClearThis(this);
  TiXmlAttributeSet::~TiXmlAttributeSet((TiXmlAttributeSet *)(this + 0x50));
  TiXmlNode::~TiXmlNode((TiXmlNode *)this);
  return;
}

