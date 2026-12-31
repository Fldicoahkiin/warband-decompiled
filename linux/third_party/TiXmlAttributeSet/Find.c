// TiXmlAttributeSet::Find(char const*) const  Linux 0x10ea8c0

/* TiXmlAttributeSet::Find(char const*) const */

TiXmlAttributeSet * __thiscall TiXmlAttributeSet::Find(TiXmlAttributeSet *this,char *param_1)

{
  TiXmlAttributeSet *pTVar1;
  int iVar2;
  
  pTVar1 = *(TiXmlAttributeSet **)(this + 0x38);
  while( true ) {
    if (pTVar1 == this) {
      return (TiXmlAttributeSet *)0x0;
    }
    iVar2 = strcmp((char *)(*(long *)(pTVar1 + 0x20) + 0x10),param_1);
    if (iVar2 == 0) break;
    pTVar1 = *(TiXmlAttributeSet **)(pTVar1 + 0x38);
  }
  return pTVar1;
}

