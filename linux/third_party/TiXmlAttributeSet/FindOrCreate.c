// TiXmlAttributeSet::FindOrCreate(char const*)  Linux 0x10ea910

/* TiXmlAttributeSet::FindOrCreate(char const*) */

TiXmlAttribute * __thiscall TiXmlAttributeSet::FindOrCreate(TiXmlAttributeSet *this,char *param_1)

{
  TiXmlAttributeSet *pTVar1;
  int iVar2;
  TiXmlAttribute *pTVar3;
  size_t sVar4;
  
  pTVar1 = *(TiXmlAttributeSet **)(this + 0x38);
  while( true ) {
    if (pTVar1 == this) {
      pTVar3 = ::operator_new(0x40);
      *(undefined4 *)(pTVar3 + 0xc) = 0xffffffff;
      *(undefined4 *)(pTVar3 + 8) = 0xffffffff;
      *(undefined8 *)(pTVar3 + 0x10) = 0;
      *(undefined ***)pTVar3 = &PTR__TiXmlAttribute_01442428;
      *(undefined8 **)(pTVar3 + 0x20) = &TiXmlString::nullrep_;
      *(undefined8 **)(pTVar3 + 0x28) = &TiXmlString::nullrep_;
      *(undefined8 *)(pTVar3 + 0x18) = 0;
      *(undefined8 *)(pTVar3 + 0x38) = 0;
      *(undefined8 *)(pTVar3 + 0x30) = 0;
      Add(this,pTVar3);
      sVar4 = strlen(param_1);
      TiXmlString::assign((TiXmlString *)(pTVar3 + 0x20),param_1,sVar4);
      return pTVar3;
    }
    iVar2 = strcmp((char *)(*(long *)(pTVar1 + 0x20) + 0x10),param_1);
    if (iVar2 == 0) break;
    pTVar1 = *(TiXmlAttributeSet **)(pTVar1 + 0x38);
  }
  return (TiXmlAttribute *)pTVar1;
}

