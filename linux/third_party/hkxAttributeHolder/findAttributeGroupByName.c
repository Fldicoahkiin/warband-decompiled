// hkxAttributeHolder::findAttributeGroupByName(char const*) const  Linux 0x1345bd0

/* hkxAttributeHolder::findAttributeGroupByName(char const*) const */

ulong * __thiscall
hkxAttributeHolder::findAttributeGroupByName(hkxAttributeHolder *this,char *param_1)

{
  long lVar1;
  int iVar2;
  long lVar3;
  int iVar4;
  char *pcVar5;
  
  if ((param_1 != (char *)0x0) && (0 < *(int *)(this + 0x18))) {
    lVar3 = 0;
    iVar4 = 0;
    do {
      lVar1 = *(long *)(this + 0x10);
      pcVar5 = (char *)(*(ulong *)(lVar1 + lVar3) & 0xfffffffffffffffe);
      if (pcVar5 != (char *)0x0) {
        iVar2 = hkString::strCasecmp(pcVar5,param_1);
        if (iVar2 == 0) {
          return (ulong *)(lVar1 + lVar3);
        }
      }
      iVar4 = iVar4 + 1;
      lVar3 = lVar3 + 0x18;
    } while (iVar4 < *(int *)(this + 0x18));
  }
  return (ulong *)0x0;
}

