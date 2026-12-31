// TiXmlHandle::FirstChildElement(char const*) const  Linux 0x10ead60

/* TiXmlHandle::FirstChildElement(char const*) const */

char * TiXmlHandle::FirstChildElement(char *param_1)

{
  long lVar1;
  char *in_RDX;
  undefined8 *in_RSI;
  
  if ((TiXmlNode *)*in_RSI != (TiXmlNode *)0x0) {
    lVar1 = TiXmlNode::FirstChildElement((TiXmlNode *)*in_RSI,in_RDX);
    if (lVar1 != 0) {
      *(long *)param_1 = lVar1;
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

