// TiXmlElement::SetAttribute(char const*, int)  Linux 0x10ea9d0

/* TiXmlElement::SetAttribute(char const*, int) */

void __thiscall TiXmlElement::SetAttribute(TiXmlElement *this,char *param_1,int param_2)

{
  TiXmlAttribute *this_00;
  
  this_00 = (TiXmlAttribute *)
            TiXmlAttributeSet::FindOrCreate((TiXmlAttributeSet *)(this + 0x50),param_1);
  if (this_00 == (TiXmlAttribute *)0x0) {
    return;
  }
  TiXmlAttribute::SetIntValue(this_00,param_2);
  return;
}

