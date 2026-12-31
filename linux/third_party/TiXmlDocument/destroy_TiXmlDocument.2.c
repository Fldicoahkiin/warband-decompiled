// TiXmlDocument::~TiXmlDocument()  Linux 0xe562f0

/* TiXmlDocument::~TiXmlDocument() */

void __thiscall TiXmlDocument::~TiXmlDocument(TiXmlDocument *this)

{
  undefined8 *puVar1;
  
  *(undefined ***)this = &PTR__TiXmlDocument_01442388;
  puVar1 = *(undefined8 **)(this + 0x58);
  if ((puVar1 != (undefined8 *)0x0) && (puVar1 != &TiXmlString::nullrep_)) {
    operator_delete__(puVar1);
  }
  TiXmlNode::~TiXmlNode((TiXmlNode *)this);
  ::operator_delete(this);
  return;
}

