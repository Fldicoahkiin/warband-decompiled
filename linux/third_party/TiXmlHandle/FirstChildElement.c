// TiXmlHandle::FirstChildElement() const  Linux 0x10ead30

/* TiXmlHandle::FirstChildElement() const */

void * TiXmlHandle::FirstChildElement(void *result,TiXmlHandle *this)

{
  long lVar1;
  
  if (*(TiXmlNode **)this != (TiXmlNode *)0x0) {
    lVar1 = TiXmlNode::FirstChildElement(*(TiXmlNode **)this);
    if (lVar1 != 0) {
      *(long *)result = lVar1;
      return result;
    }
  }
  *(undefined8 *)result = 0;
  return result;
}

