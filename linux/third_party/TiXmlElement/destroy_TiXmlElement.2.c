// TiXmlElement::~TiXmlElement()  Linux 0x10ea830

/* TiXmlElement::~TiXmlElement() */

void __thiscall TiXmlElement::~TiXmlElement(TiXmlElement *this)

{
  ~TiXmlElement(this);
  ::operator_delete(this);
  return;
}

