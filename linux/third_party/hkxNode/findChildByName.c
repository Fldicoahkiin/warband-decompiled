// hkxNode::findChildByName(char const*) const  Linux 0x13489d0

/* hkxNode::findChildByName(char const*) const */

long __thiscall hkxNode::findChildByName(hkxNode *this,char *param_1)

{
  long lVar1;
  int iVar2;
  long lVar3;
  char *pcVar4;
  
  if ((param_1 != (char *)0x0) && (0 < *(int *)(this + 0x58))) {
    lVar3 = 0;
    do {
      lVar1 = *(long *)(*(long *)(this + 0x50) + lVar3 * 8);
      pcVar4 = (char *)(*(ulong *)(lVar1 + 0x20) & 0xfffffffffffffffe);
      if (pcVar4 != (char *)0x0) {
        iVar2 = hkString::strCasecmp(pcVar4,param_1);
        if (iVar2 == 0) {
          return lVar1;
        }
      }
      iVar2 = (int)lVar3;
      lVar3 = lVar3 + 1;
    } while (iVar2 + 1 < *(int *)(this + 0x58));
  }
  return 0;
}

