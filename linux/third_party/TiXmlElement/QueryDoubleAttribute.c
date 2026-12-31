// TiXmlElement::QueryDoubleAttribute(char const*, double*) const  Linux 0x10e8e20

/* TiXmlElement::QueryDoubleAttribute(char const*, double*) const */

undefined4 __thiscall
TiXmlElement::QueryDoubleAttribute(TiXmlElement *this,char *param_1,double *param_2)

{
  TiXmlElement *pTVar1;
  int iVar2;
  undefined4 uVar3;
  
  pTVar1 = *(TiXmlElement **)(this + 0x88);
  while( true ) {
    if (pTVar1 == this + 0x50) {
      return 1;
    }
    iVar2 = strcmp((char *)(*(long *)(pTVar1 + 0x20) + 0x10),param_1);
    if (iVar2 == 0) break;
    pTVar1 = *(TiXmlElement **)(pTVar1 + 0x38);
  }
  iVar2 = sscanf((char *)(*(long *)(pTVar1 + 0x28) + 0x10),"%lf",param_2);
  uVar3 = 0;
  if (iVar2 != 1) {
    uVar3 = 2;
  }
  return uVar3;
}

