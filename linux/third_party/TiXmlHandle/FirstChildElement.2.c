// TiXmlHandle::FirstChildElement(char const*) const  Linux 0x10ead60

/* TiXmlHandle::FirstChildElement(char const*) const */

void * TiXmlHandle::FirstChildElement(void *result,TiXmlHandle *this,char *param_3)

{
  long lVar1;
  
  if (*(TiXmlNode **)this != (TiXmlNode *)0x0) {
    lVar1 = TiXmlNode::FirstChildElement(*(TiXmlNode **)this,param_3);
    if (lVar1 != 0) {
      *(long *)result = lVar1;
      return result;
    }
  }
  *(undefined8 *)result = 0;
  return result;
}

