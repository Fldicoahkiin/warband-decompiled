// TiXmlNode::InsertEndChild(TiXmlNode const&)  Linux 0x10e8750

/* TiXmlNode::InsertEndChild(TiXmlNode const&) */

undefined8 __thiscall TiXmlNode::InsertEndChild(TiXmlNode *this,TiXmlNode *param_1)

{
  long lVar1;
  TiXmlDocument *pTVar2;
  TiXmlNode *pTVar3;
  undefined8 uVar4;
  
  if (*(int *)(param_1 + 0x20) == 0) {
    lVar1 = GetDocument(this);
    if (lVar1 != 0) {
      pTVar2 = (TiXmlDocument *)GetDocument(this);
      TiXmlDocument::SetError(pTVar2,0xf,0,0,0);
    }
  }
  else {
    pTVar3 = (TiXmlNode *)(**(code **)(*(long *)param_1 + 0x80))(param_1);
    if (pTVar3 != (TiXmlNode *)0x0) {
      uVar4 = LinkEndChild(this,pTVar3);
      return uVar4;
    }
  }
  return 0;
}

