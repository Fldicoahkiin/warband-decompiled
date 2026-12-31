// TiXmlDocument::CopyTo(TiXmlDocument*) const  Linux 0x10e94b0

/* TiXmlDocument::CopyTo(TiXmlDocument*) const */

void __thiscall TiXmlDocument::CopyTo(TiXmlDocument *this,TiXmlDocument *param_1)

{
  long lVar1;
  long *plVar2;
  size_t sVar3;
  TiXmlNode *pTVar4;
  
  lVar1 = *(long *)(this + 0x38);
  sVar3 = strlen((char *)(lVar1 + 0x10));
  TiXmlString::assign((TiXmlString *)(param_1 + 0x38),(char *)(lVar1 + 0x10),sVar3);
  *(undefined8 *)(param_1 + 0x10) = *(undefined8 *)(this + 0x10);
  *(undefined8 *)(param_1 + 8) = *(undefined8 *)(this + 8);
  param_1[0x50] = this[0x50];
  *(undefined4 *)(param_1 + 0x54) = *(undefined4 *)(this + 0x54);
  TiXmlString::assign((TiXmlString *)(param_1 + 0x58),(char *)(*(ulong **)(this + 0x58) + 2),
                      **(ulong **)(this + 0x58));
  *(undefined4 *)(param_1 + 0x60) = *(undefined4 *)(this + 0x60);
  *(undefined8 *)(param_1 + 100) = *(undefined8 *)(this + 100);
  plVar2 = *(long **)(this + 0x28);
  param_1[0x6c] = this[0x6c];
  for (; plVar2 != (long *)0x0; plVar2 = (long *)plVar2[9]) {
    pTVar4 = (TiXmlNode *)(**(code **)(*plVar2 + 0x80))(plVar2);
    TiXmlNode::LinkEndChild((TiXmlNode *)param_1,pTVar4);
  }
  return;
}

