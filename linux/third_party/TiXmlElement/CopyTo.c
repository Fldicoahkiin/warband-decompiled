// TiXmlElement::CopyTo(TiXmlElement*) const  Linux 0x10eaa90

/* TiXmlElement::CopyTo(TiXmlElement*) const */

void __thiscall TiXmlElement::CopyTo(TiXmlElement *this,TiXmlElement *param_1)

{
  long lVar1;
  size_t sVar2;
  TiXmlNode *pTVar3;
  long *plVar4;
  TiXmlElement *pTVar5;
  
  lVar1 = *(long *)(this + 0x38);
  sVar2 = strlen((char *)(lVar1 + 0x10));
  TiXmlString::assign((TiXmlString *)(param_1 + 0x38),(char *)(lVar1 + 0x10),sVar2);
  pTVar5 = *(TiXmlElement **)(this + 0x88);
  *(undefined8 *)(param_1 + 0x10) = *(undefined8 *)(this + 0x10);
  *(undefined8 *)(param_1 + 8) = *(undefined8 *)(this + 8);
  if ((pTVar5 != this + 0x50) && (pTVar5 != (TiXmlElement *)0x0)) {
    plVar4 = *(long **)(pTVar5 + 0x28);
    do {
      do {
        SetAttribute(param_1,(char *)(*(long *)(pTVar5 + 0x20) + 0x10),(char *)(plVar4 + 2));
        pTVar5 = *(TiXmlElement **)(pTVar5 + 0x38);
        plVar4 = *(long **)(pTVar5 + 0x28);
      } while (*plVar4 != 0);
    } while (**(long **)(pTVar5 + 0x20) != 0);
  }
  for (plVar4 = *(long **)(this + 0x28); plVar4 != (long *)0x0; plVar4 = (long *)plVar4[9]) {
    pTVar3 = (TiXmlNode *)(**(code **)(*plVar4 + 0x80))(plVar4);
    TiXmlNode::LinkEndChild((TiXmlNode *)param_1,pTVar3);
  }
  return;
}

