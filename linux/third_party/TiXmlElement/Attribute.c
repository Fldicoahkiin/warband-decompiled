// TiXmlElement::Attribute(char const*) const  Linux 0x10e8a20

/* TiXmlElement::Attribute(char const*) const */

long __thiscall TiXmlElement::Attribute(TiXmlElement *this,char *param_1)

{
  TiXmlElement *pTVar1;
  int iVar2;
  
  pTVar1 = *(TiXmlElement **)(this + 0x88);
  while( true ) {
    if (pTVar1 == this + 0x50) {
      return 0;
    }
    iVar2 = strcmp((char *)(*(long *)(pTVar1 + 0x20) + 0x10),param_1);
    if (iVar2 == 0) break;
    pTVar1 = *(TiXmlElement **)(pTVar1 + 0x38);
  }
  return *(long *)(pTVar1 + 0x28) + 0x10;
}

