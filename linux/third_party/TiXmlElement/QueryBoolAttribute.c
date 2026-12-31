// TiXmlElement::QueryBoolAttribute(char const*, bool*) const  Linux 0x10e8cf0

/* TiXmlElement::QueryBoolAttribute(char const*, bool*) const */

undefined4 __thiscall
TiXmlElement::QueryBoolAttribute(TiXmlElement *this,char *param_1,bool *param_2)

{
  TiXmlElement *pTVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  
  pTVar1 = *(TiXmlElement **)(this + 0x88);
  while( true ) {
    if (pTVar1 == this + 0x50) {
      return 1;
    }
    iVar3 = strcmp((char *)(*(long *)(pTVar1 + 0x20) + 0x10),param_1);
    if (iVar3 == 0) break;
    pTVar1 = *(TiXmlElement **)(pTVar1 + 0x38);
  }
  cVar2 = TiXmlBase::StringEqual(*(long *)(pTVar1 + 0x28) + 0x10,"true",1,0);
  if (((cVar2 == '\0') &&
      (cVar2 = TiXmlBase::StringEqual(*(long *)(pTVar1 + 0x28) + 0x10,&DAT_01424397,1,0),
      cVar2 == '\0')) &&
     (cVar2 = TiXmlBase::StringEqual(*(long *)(pTVar1 + 0x28) + 0x10,"1",1,0), cVar2 == '\0')) {
    cVar2 = TiXmlBase::StringEqual(*(long *)(pTVar1 + 0x28) + 0x10,"false",1,0);
    if (((cVar2 != '\0') ||
        (cVar2 = TiXmlBase::StringEqual(*(long *)(pTVar1 + 0x28) + 0x10,&DAT_01424391,1,0),
        cVar2 != '\0')) ||
       (cVar2 = TiXmlBase::StringEqual(*(long *)(pTVar1 + 0x28) + 0x10,&DAT_01442633,1,0),
       cVar2 != '\0')) {
      *param_2 = false;
      return 0;
    }
    uVar4 = 2;
  }
  else {
    *param_2 = true;
    uVar4 = 0;
  }
  return uVar4;
}

