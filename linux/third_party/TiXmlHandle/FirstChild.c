// TiXmlHandle::FirstChild() const  Linux 0x10eaca0

/* TiXmlHandle::FirstChild() const */

void * TiXmlHandle::FirstChild(void *result,TiXmlHandle *this)

{
  long lVar1;
  
  if ((*(long *)this == 0) || (lVar1 = *(long *)(*(long *)this + 0x28), lVar1 == 0)) {
    *(undefined8 *)result = 0;
    return result;
  }
  *(long *)result = lVar1;
  return result;
}

