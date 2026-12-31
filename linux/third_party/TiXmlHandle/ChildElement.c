// TiXmlHandle::ChildElement(int) const  Linux 0x10eae90

/* TiXmlHandle::ChildElement(int) const */

undefined8 * TiXmlHandle::ChildElement(int param_1)

{
  TiXmlNode *this;
  int in_EDX;
  int iVar1;
  undefined8 *in_RSI;
  undefined4 in_register_0000003c;
  undefined8 *puVar2;
  
  puVar2 = (undefined8 *)CONCAT44(in_register_0000003c,param_1);
  if ((TiXmlNode *)*in_RSI != (TiXmlNode *)0x0) {
    this = (TiXmlNode *)TiXmlNode::FirstChildElement((TiXmlNode *)*in_RSI);
    if ((0 < in_EDX) && (this != (TiXmlNode *)0x0)) {
      iVar1 = 0;
      do {
        iVar1 = iVar1 + 1;
        this = (TiXmlNode *)TiXmlNode::NextSiblingElement(this);
        if (this == (TiXmlNode *)0x0) break;
      } while (iVar1 < in_EDX);
    }
    if (this != (TiXmlNode *)0x0) {
      *puVar2 = this;
      return puVar2;
    }
  }
  *puVar2 = 0;
  return puVar2;
}

