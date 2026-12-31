// hkXmlParser::StartElement::getAttribute(char const*, char const*) const  Linux 0x1376440

/* hkXmlParser::StartElement::getAttribute(char const*, char const*) const */

char * __thiscall
hkXmlParser::StartElement::getAttribute(StartElement *this,char *param_1,char *param_2)

{
  int iVar1;
  int iVar2;
  long lVar3;
  ulong *puVar4;
  char *pcVar5;
  
  iVar2 = *(int *)(this + 0x20);
  if (0 < iVar2) {
    lVar3 = 0;
    if (param_1 == (char *)0x0) {
      lVar3 = 0;
      do {
        puVar4 = (ulong *)(lVar3 * 0x10 + *(long *)(this + 0x18));
        if ((*puVar4 & 0xfffffffffffffffe) == 0) {
LAB_013764c4:
          return (char *)(puVar4[1] & 0xfffffffffffffffe);
        }
        iVar1 = (int)lVar3;
        lVar3 = lVar3 + 1;
      } while (iVar1 + 1 < iVar2);
    }
    else {
      do {
        while( true ) {
          pcVar5 = (char *)(*(ulong *)(*(long *)(this + 0x18) + lVar3 * 0x10) & 0xfffffffffffffffe);
          iVar1 = (int)lVar3;
          if (pcVar5 == (char *)0x0) break;
          iVar2 = hkString::strCmp(pcVar5,param_1);
          if (iVar2 == 0) {
            puVar4 = (ulong *)(lVar3 * 0x10 + *(long *)(this + 0x18));
            goto LAB_013764c4;
          }
          iVar2 = *(int *)(this + 0x20);
          lVar3 = lVar3 + 1;
          if (iVar2 <= iVar1 + 1) {
            return param_2;
          }
        }
        lVar3 = lVar3 + 1;
      } while (iVar1 + 1 < iVar2);
    }
  }
  return param_2;
}

