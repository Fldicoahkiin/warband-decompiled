// TiXmlNode::ReplaceChild(TiXmlNode*, TiXmlNode const&)  Linux 0x10e8950

/* TiXmlNode::ReplaceChild(TiXmlNode*, TiXmlNode const&) */

long __thiscall TiXmlNode::ReplaceChild(TiXmlNode *this,TiXmlNode *param_1,TiXmlNode *param_2)

{
  TiXmlNode *this_00;
  long lVar1;
  TiXmlDocument *pTVar2;
  
  if (param_1 == (TiXmlNode *)0x0) {
    return 0;
  }
  this_00 = *(TiXmlNode **)(param_1 + 0x18);
  if (this_00 == this) {
    lVar1 = (**(code **)(*(long *)param_2 + 0x20))(param_2);
    if (lVar1 == 0) {
      lVar1 = (**(code **)(*(long *)param_2 + 0x80))(param_2);
      if (lVar1 != 0) {
        *(undefined8 *)(lVar1 + 0x48) = *(undefined8 *)(param_1 + 0x48);
        *(undefined8 *)(lVar1 + 0x40) = *(undefined8 *)(param_1 + 0x40);
        if (*(long *)(param_1 + 0x48) == 0) {
          *(long *)(this_00 + 0x30) = lVar1;
        }
        else {
          *(long *)(*(long *)(param_1 + 0x48) + 0x40) = lVar1;
        }
        if (*(long *)(param_1 + 0x40) == 0) {
          *(long *)(this_00 + 0x28) = lVar1;
        }
        else {
          *(long *)(*(long *)(param_1 + 0x40) + 0x48) = lVar1;
        }
        (**(code **)(*(long *)param_1 + 8))(param_1);
        *(TiXmlNode **)(lVar1 + 0x18) = this_00;
        return lVar1;
      }
    }
    else {
      pTVar2 = (TiXmlDocument *)GetDocument(this_00);
      if (pTVar2 != (TiXmlDocument *)0x0) {
        TiXmlDocument::SetError(pTVar2,0xf,0,0,0);
      }
    }
  }
  return 0;
}

