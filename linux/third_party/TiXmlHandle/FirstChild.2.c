// TiXmlHandle::FirstChild(char const*) const  Linux 0x10eacd0

/* TiXmlHandle::FirstChild(char const*) const */

char * TiXmlHandle::FirstChild(char *param_1)

{
  long lVar1;
  int iVar2;
  char *in_RDX;
  long *in_RSI;
  
  if (*in_RSI != 0) {
    for (lVar1 = *(long *)(*in_RSI + 0x28); lVar1 != 0; lVar1 = *(long *)(lVar1 + 0x48)) {
      iVar2 = strcmp((char *)(*(long *)(lVar1 + 0x38) + 0x10),in_RDX);
      if (iVar2 == 0) {
        *(long *)param_1 = lVar1;
        return param_1;
      }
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

