// TiXmlHandle::ChildElement(char const*, int) const  Linux 0x10eaef0

/* TiXmlHandle::ChildElement(char const*, int) const */

char * TiXmlHandle::ChildElement(char *param_1,int param_2)

{
  TiXmlNode *this;
  int in_ECX;
  char *in_RDX;
  int iVar1;
  undefined4 in_register_00000034;
  
  if (*(TiXmlNode **)CONCAT44(in_register_00000034,param_2) != (TiXmlNode *)0x0) {
    this = (TiXmlNode *)
           TiXmlNode::FirstChildElement
                     (*(TiXmlNode **)CONCAT44(in_register_00000034,param_2),in_RDX);
    if ((0 < in_ECX) && (this != (TiXmlNode *)0x0)) {
      iVar1 = 0;
      do {
        iVar1 = iVar1 + 1;
        this = (TiXmlNode *)TiXmlNode::NextSiblingElement(this,in_RDX);
        if (this == (TiXmlNode *)0x0) break;
      } while (iVar1 < in_ECX);
    }
    if (this != (TiXmlNode *)0x0) {
      *(TiXmlNode **)param_1 = this;
      return param_1;
    }
  }
  param_1[0] = '\0';
  param_1[1] = '\0';
  param_1[2] = '\0';
  param_1[3] = '\0';
  param_1[4] = '\0';
  param_1[5] = '\0';
  param_1[6] = '\0';
  param_1[7] = '\0';
  return param_1;
}

