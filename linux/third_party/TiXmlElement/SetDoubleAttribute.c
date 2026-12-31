// TiXmlElement::SetDoubleAttribute(char const*, double)  Linux 0x10eaa00

/* TiXmlElement::SetDoubleAttribute(char const*, double) */

void __thiscall TiXmlElement::SetDoubleAttribute(TiXmlElement *this,char *param_1,double param_2)

{
  long lVar1;
  
  lVar1 = TiXmlAttributeSet::FindOrCreate((TiXmlAttributeSet *)(this + 0x50),param_1);
  if (lVar1 == 0) {
    return;
  }
  TiXmlAttribute::SetDoubleValue(param_2);
  return;
}

