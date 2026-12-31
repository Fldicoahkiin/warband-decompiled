// TiXmlHandle::FirstChild(char const*) const  Linux 0x10eacd0

/* TiXmlHandle::FirstChild(char const*) const */

void * TiXmlHandle::FirstChild(void *result,TiXmlHandle *this,char *param_3)

{
  long lVar1;
  int iVar2;
  
  if (*(long *)this != 0) {
    for (lVar1 = *(long *)(*(long *)this + 0x28); lVar1 != 0; lVar1 = *(long *)(lVar1 + 0x48)) {
      iVar2 = strcmp((char *)(*(long *)(lVar1 + 0x38) + 0x10),param_3);
      if (iVar2 == 0) {
        *(long *)result = lVar1;
        return result;
      }
    }
  }
  *(undefined8 *)result = 0;
  return result;
}

