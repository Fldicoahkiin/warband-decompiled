// hkXmlParser::StartElement::getAttribute(char const*, char const*) const  macOS 0x100863710

ulong FUN_100863710(long param_1,char *param_2,ulong param_3)

{
  int iVar1;
  long lVar2;
  char *pcVar3;
  long lVar4;
  
  if (0 < *(int *)(param_1 + 0x20)) {
    lVar2 = 0;
    lVar4 = 0;
    if (param_2 == (char *)0x0) {
      do {
        if (*(ulong *)(*(long *)(param_1 + 0x18) + lVar2) < 2) goto LAB_10086378a;
        lVar4 = lVar4 + 1;
        lVar2 = lVar2 + 0x10;
      } while ((int)lVar4 < *(int *)(param_1 + 0x20));
    }
    else {
      do {
        pcVar3 = (char *)(*(ulong *)(*(long *)(param_1 + 0x18) + lVar2) & 0xfffffffffffffffe);
        iVar1 = -(uint)(param_2 != (char *)0x0);
        if (pcVar3 != (char *)0x0) {
          iVar1 = _strcmp(pcVar3,param_2);
        }
        if (iVar1 == 0) {
LAB_10086378a:
          return *(ulong *)(*(long *)(param_1 + 0x18) + 8 + lVar4 * 0x10) & 0xfffffffffffffffe;
        }
        lVar4 = lVar4 + 1;
        lVar2 = lVar2 + 0x10;
      } while ((int)lVar4 < *(int *)(param_1 + 0x20));
    }
  }
  return param_3;
}

