// TiXmlNode::InsertBeforeChild(TiXmlNode*, TiXmlNode const&)  Linux 0x10e87b0

/* TiXmlNode::InsertBeforeChild(TiXmlNode*, TiXmlNode const&) */

long __thiscall TiXmlNode::InsertBeforeChild(TiXmlNode *this,TiXmlNode *param_1,TiXmlNode *param_2)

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
        uVar1 = *(undefined8 *)(param_1 + 0x40);
        *(TiXmlNode **)(lVar2 + 0x18) = this_00;
        *(TiXmlNode **)(lVar2 + 0x48) = param_1;
        *(undefined8 *)(lVar2 + 0x40) = uVar1;
        if (*(long *)(param_1 + 0x40) == 0) {
          if (param_1 != *(TiXmlNode **)(this_00 + 0x28)) {
                    /* WARNING: Subroutine does not return */
            __assert_fail("firstChild == beforeThis",
                          "/home/taleworlds/Develop/MBExp/tinyxml/tinyxml.cpp",0x101,
                          "TiXmlNode* TiXmlNode::InsertBeforeChild(TiXmlNode*, const TiXmlNode&)");
          }
          *(long *)(this_00 + 0x28) = lVar2;
        }
        else {
          *(long *)(*(long *)(param_1 + 0x40) + 0x48) = lVar2;
        }
        *(long *)(param_1 + 0x40) = lVar2;
        return lVar2;
      }
    }
  }
  return 0;
}

