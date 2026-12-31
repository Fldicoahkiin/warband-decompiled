// TiXmlElement::SetAttribute(char const*, char const*)  Linux 0x10eaa40

/* TiXmlElement::SetAttribute(char const*, char const*) */

void __thiscall TiXmlElement::SetAttribute(TiXmlElement *this,char *param_1,char *param_2)

{
  long lVar1;
  size_t sVar2;
  
  lVar1 = TiXmlAttributeSet::FindOrCreate((TiXmlAttributeSet *)(this + 0x50),param_1);
  if (lVar1 == 0) {
    return;
  }
  sVar2 = strlen(param_2);
  TiXmlString::assign((TiXmlString *)(lVar1 + 0x28),param_2,sVar2);
  return;
}

