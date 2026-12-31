// hkSkinBinding::findBone(char const*) const  Linux 0x11dab70

/* hkSkinBinding::findBone(char const*) const */

int __thiscall hkSkinBinding::findBone(hkSkinBinding *this,char *param_1)

{
  int iVar1;
  int iVar2;
  long lVar3;
  char *pcVar4;
  
  iVar2 = *(int *)(this + 0x30) + -1;
  if (-1 < iVar2) {
    lVar3 = (long)iVar2 << 3;
    if (param_1 == (char *)0x0) {
      do {
        iVar2 = iVar2 + -1;
      } while (iVar2 != -1);
    }
    else {
      do {
        pcVar4 = (char *)(*(ulong *)(*(long *)(this + 0x28) + lVar3) & 0xfffffffffffffffe);
        if ((pcVar4 != (char *)0x0) && (iVar1 = hkString::strCmp(pcVar4,param_1), iVar1 == 0)) {
          return iVar2;
        }
        iVar2 = iVar2 + -1;
        lVar3 = lVar3 + -8;
      } while (iVar2 != -1);
    }
  }
  return -1;
}

