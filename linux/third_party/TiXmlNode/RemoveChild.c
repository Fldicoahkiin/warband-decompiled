// TiXmlNode::RemoveChild(TiXmlNode*)  Linux 0x10e81e0

/* TiXmlNode::RemoveChild(TiXmlNode*) */

undefined8 __thiscall TiXmlNode::RemoveChild(TiXmlNode *this,TiXmlNode *param_1)

{
  TiXmlNode *pTVar1;
  long lVar2;
  long lVar3;
  
  if (param_1 == (TiXmlNode *)0x0) {
    return 0;
  }
  pTVar1 = *(TiXmlNode **)(param_1 + 0x18);
  if (pTVar1 != this) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("0","/home/taleworlds/Develop/MBExp/tinyxml/tinyxml.cpp",0x159,
                  "bool TiXmlNode::RemoveChild(TiXmlNode*)");
  }
  lVar2 = *(long *)(param_1 + 0x48);
  lVar3 = *(long *)(param_1 + 0x40);
  if (lVar2 == 0) {
    *(long *)(pTVar1 + 0x30) = lVar3;
  }
  else {
    *(long *)(lVar2 + 0x40) = lVar3;
    lVar3 = *(long *)(param_1 + 0x40);
  }
  if (lVar3 == 0) {
    *(long *)(pTVar1 + 0x28) = lVar2;
  }
  else {
    *(long *)(lVar3 + 0x48) = lVar2;
  }
  (**(code **)(*(long *)param_1 + 8))(param_1);
  return 1;
}

