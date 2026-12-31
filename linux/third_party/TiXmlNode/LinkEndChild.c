// TiXmlNode::LinkEndChild(TiXmlNode*)  Linux 0x10e8660

/* TiXmlNode::LinkEndChild(TiXmlNode*) */

TiXmlNode * __thiscall TiXmlNode::LinkEndChild(TiXmlNode *this,TiXmlNode *param_1)

{
  long lVar1;
  long lVar2;
  TiXmlDocument *pTVar3;
  TiXmlNode *pTVar4;
  
  if ((*(TiXmlNode **)(param_1 + 0x18) != (TiXmlNode *)0x0) &&
     (*(TiXmlNode **)(param_1 + 0x18) != this)) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("node->parent == 0 || node->parent == this",
                  "/home/taleworlds/Develop/MBExp/tinyxml/tinyxml.cpp",0xbe,
                  "TiXmlNode* TiXmlNode::LinkEndChild(TiXmlNode*)");
  }
  lVar1 = GetDocument(param_1);
  if (lVar1 != 0) {
    lVar1 = GetDocument(param_1);
    lVar2 = GetDocument(this);
    if (lVar2 != lVar1) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("node->GetDocument() == 0 || node->GetDocument() == this->GetDocument()",
                    "/home/taleworlds/Develop/MBExp/tinyxml/tinyxml.cpp",0xbf,
                    "TiXmlNode* TiXmlNode::LinkEndChild(TiXmlNode*)");
    }
  }
  if (*(int *)(param_1 + 0x20) == 0) {
    pTVar4 = (TiXmlNode *)0x0;
    (**(code **)(*(long *)param_1 + 8))(param_1);
    lVar1 = GetDocument(this);
    if (lVar1 != 0) {
      pTVar3 = (TiXmlDocument *)GetDocument(this);
      TiXmlDocument::SetError(pTVar3,0xf,0,0,0);
      return (TiXmlNode *)0x0;
    }
  }
  else {
    lVar1 = *(long *)(this + 0x30);
    *(TiXmlNode **)(param_1 + 0x18) = this;
    *(undefined8 *)(param_1 + 0x48) = 0;
    *(long *)(param_1 + 0x40) = lVar1;
    if (lVar1 == 0) {
      *(TiXmlNode **)(this + 0x28) = param_1;
    }
    else {
      *(TiXmlNode **)(lVar1 + 0x48) = param_1;
    }
    *(TiXmlNode **)(this + 0x30) = param_1;
    pTVar4 = param_1;
  }
  return pTVar4;
}

