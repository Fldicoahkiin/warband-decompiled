// TiXmlHandle::ChildElement(char const*, int) const  Linux 0x10eaef0

/* TiXmlHandle::ChildElement(char const*, int) const */

void * TiXmlHandle::ChildElement(void *result,TiXmlHandle *this,char *param_3,int param_4)

{
  TiXmlNode *this_00;
  int iVar1;
  
  if (*(TiXmlNode **)this != (TiXmlNode *)0x0) {
    this_00 = (TiXmlNode *)TiXmlNode::FirstChildElement(*(TiXmlNode **)this,param_3);
    if ((0 < param_4) && (this_00 != (TiXmlNode *)0x0)) {
      iVar1 = 0;
      do {
        iVar1 = iVar1 + 1;
        this_00 = (TiXmlNode *)TiXmlNode::NextSiblingElement(this_00,param_3);
        if (this_00 == (TiXmlNode *)0x0) break;
      } while (iVar1 < param_4);
    }
    if (this_00 != (TiXmlNode *)0x0) {
      *(TiXmlNode **)result = this_00;
      return result;
    }
  }
  *(undefined8 *)result = 0;
  return result;
}

