// TiXmlNode::InsertAfterChild(TiXmlNode*, TiXmlNode const&)  Linux 0x10e8880

/* TiXmlNode::InsertAfterChild(TiXmlNode*, TiXmlNode const&) */

long __thiscall TiXmlNode::InsertAfterChild(TiXmlNode *this,TiXmlNode *param_1,TiXmlNode *param_2)

{
  TiXmlNode *this_00;
  undefined8 uVar1;
  long lVar2;
  TiXmlDocument *pTVar3;
  
  if (param_1 == (TiXmlNode *)0x0) {
    return 0;
  }
  this_00 = *(TiXmlNode **)(param_1 + 0x18);
  if (this_00 == this) {
    if (*(int *)(param_2 + 0x20) == 0) {
      lVar2 = GetDocument(this_00);
      if (lVar2 != 0) {
        pTVar3 = (TiXmlDocument *)GetDocument(this_00);
        TiXmlDocument::SetError(pTVar3,0xf,0,0,0);
      }
    }
    else {
      lVar2 = (**(code **)(*(long *)param_2 + 0x80))(param_2);
      if (lVar2 != 0) {
        uVar1 = *(undefined8 *)(param_1 + 0x48);
        *(TiXmlNode **)(lVar2 + 0x18) = this_00;
        *(TiXmlNode **)(lVar2 + 0x40) = param_1;
        *(undefined8 *)(lVar2 + 0x48) = uVar1;
        if (*(long *)(param_1 + 0x48) == 0) {
          if (param_1 != *(TiXmlNode **)(this_00 + 0x30)) {
                    /* WARNING: Subroutine does not return */
            __assert_fail("lastChild == afterThis",
                          "/home/taleworlds/Develop/MBExp/tinyxml/tinyxml.cpp",0x122,
                          "TiXmlNode* TiXmlNode::InsertAfterChild(TiXmlNode*, const TiXmlNode&)");
          }
          *(long *)(this_00 + 0x30) = lVar2;
        }
        else {
          *(long *)(*(long *)(param_1 + 0x48) + 0x40) = lVar2;
        }
        *(long *)(param_1 + 0x48) = lVar2;
        return lVar2;
      }
    }
  }
  return 0;
}

