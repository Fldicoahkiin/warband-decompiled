// TiXmlHandle::FirstChild() const  Linux 0x10eaca0

/* TiXmlHandle::FirstChild() const */

void TiXmlHandle::FirstChild(void)

{
  long lVar1;
  long *in_RSI;
  long *in_RDI;
  
  if ((*in_RSI == 0) || (lVar1 = *(long *)(*in_RSI + 0x28), lVar1 == 0)) {
    *in_RDI = 0;
    return;
  }
  *in_RDI = lVar1;
  return;
}

