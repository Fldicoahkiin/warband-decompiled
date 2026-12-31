// TiXmlElement::SetDoubleAttribute(char const*, double)  Linux 0x10eaa00

/* TiXmlElement::SetDoubleAttribute(char const*, double) */

void __thiscall TiXmlElement::SetDoubleAttribute(TiXmlElement *this,char *param_1,double param_2)

{
  TiXmlAttribute *this_00;
  
  this_00 = (TiXmlAttribute *)
            TiXmlAttributeSet::FindOrCreate((TiXmlAttributeSet *)(this + 0x50),param_1);
  if (this_00 == (TiXmlAttribute *)0x0) {
    return;
  }
  TiXmlAttribute::SetDoubleValue(this_00,param_2);
  return;
}

