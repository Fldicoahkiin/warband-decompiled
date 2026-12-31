// TiXmlUnknown::~TiXmlUnknown()  Linux 0x10eb250

/* TiXmlUnknown::~TiXmlUnknown() */

void __thiscall TiXmlUnknown::~TiXmlUnknown(TiXmlUnknown *this)

{
  *(undefined ***)this = &PTR__TiXmlUnknown_01441a38;
  TiXmlNode::~TiXmlNode((TiXmlNode *)this);
  ::operator_delete(this);
  return;
}

