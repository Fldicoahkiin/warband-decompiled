// TiXmlHandle::ChildElement(int) const  Linux 0x10eae90

/* TiXmlHandle::ChildElement(int) const */

void * TiXmlHandle::ChildElement(void *result,TiXmlHandle *this,int param_3)

{
  TiXmlNode *this_00;
  int iVar1;
  
  if (*(TiXmlNode **)this != (TiXmlNode *)0x0) {
    this_00 = (TiXmlNode *)TiXmlNode::FirstChildElement(*(TiXmlNode **)this);
    if ((0 < param_3) && (this_00 != (TiXmlNode *)0x0)) {
      iVar1 = 0;
      do {
        iVar1 = iVar1 + 1;
        this_00 = (TiXmlNode *)TiXmlNode::NextSiblingElement(this_00);
        if (this_00 == (TiXmlNode *)0x0) break;
      } while (iVar1 < param_3);
    }
    if (this_00 != (TiXmlNode *)0x0) {
      *(TiXmlNode **)result = this_00;
      return result;
    }
  }
  *(undefined8 *)result = 0;
  return result;
}

