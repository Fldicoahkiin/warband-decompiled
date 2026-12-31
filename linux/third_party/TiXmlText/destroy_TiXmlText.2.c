// TiXmlText::~TiXmlText()  Linux 0x10eb2e0

/* TiXmlText::~TiXmlText() */

void __thiscall TiXmlText::~TiXmlText(TiXmlText *this)

{
  *(undefined ***)this = &PTR__TiXmlText_014418f0;
  TiXmlNode::~TiXmlNode((TiXmlNode *)this);
  ::operator_delete(this);
  return;
}

