// TiXmlElement::operator=(TiXmlElement const&)  Linux 0x10eac20

/* TiXmlElement::TEMPNAMEPLACEHOLDERVALUE(TiXmlElement const&) */

TiXmlElement * __thiscall TiXmlElement::operator=(TiXmlElement *this,TiXmlElement *param_1)

{
  ClearThis(this);
  CopyTo(param_1,this);
  return this;
}

