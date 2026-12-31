// TiXmlElement::RemoveAttribute(char const*)  Linux 0x10ea850

/* TiXmlElement::RemoveAttribute(char const*) */

void __thiscall TiXmlElement::RemoveAttribute(TiXmlElement *this,char *param_1)

{
  TiXmlAttribute *pTVar1;
  int iVar2;
  
  pTVar1 = *(TiXmlAttribute **)(this + 0x88);
  while( true ) {
    if (pTVar1 == (TiXmlAttribute *)(this + 0x50)) {
      return;
    }
    iVar2 = strcmp((char *)(*(long *)(pTVar1 + 0x20) + 0x10),param_1);
    if (iVar2 == 0) break;
    pTVar1 = *(TiXmlAttribute **)(pTVar1 + 0x38);
  }
  TiXmlAttributeSet::Remove((TiXmlAttributeSet *)(this + 0x50),pTVar1);
                    /* WARNING: Could not recover jumptable at 0x010ea8a6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(long *)pTVar1 + 8))(pTVar1);
  return;
}

