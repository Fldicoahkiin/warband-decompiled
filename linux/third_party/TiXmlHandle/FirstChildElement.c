// TiXmlHandle::FirstChildElement() const  Linux 0x10ead30

/* TiXmlHandle::FirstChildElement() const */

void TiXmlHandle::FirstChildElement(void)

{
  long lVar1;
  undefined8 *in_RSI;
  long *in_RDI;
  
  if ((TiXmlNode *)*in_RSI != (TiXmlNode *)0x0) {
    lVar1 = TiXmlNode::FirstChildElement((TiXmlNode *)*in_RSI);
    if (lVar1 != 0) {
      *in_RDI = lVar1;
      return;
    }
  }
  *in_RDI = 0;
  return;
}

