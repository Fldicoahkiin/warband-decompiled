// TiXmlElement::Attribute(char const*, double*) const  Linux 0x10e8b10

/* TiXmlElement::Attribute(char const*, double*) const */

char * __thiscall TiXmlElement::Attribute(TiXmlElement *this,char *param_1,double *param_2)

{
  TiXmlElement *pTVar1;
  long lVar2;
  int iVar3;
  
  pTVar1 = *(TiXmlElement **)(this + 0x88);
  while( true ) {
    if (pTVar1 == this + 0x50) {
      return (char *)0x0;
    }
    iVar3 = strcmp((char *)(*(long *)(pTVar1 + 0x20) + 0x10),param_1);
    if (iVar3 == 0) break;
    pTVar1 = *(TiXmlElement **)(pTVar1 + 0x38);
  }
  lVar2 = *(long *)(pTVar1 + 0x28);
  if (param_2 != (double *)0x0) {
    sscanf((char *)(lVar2 + 0x10),"%lf",param_2);
  }
  return (char *)(lVar2 + 0x10);
}

