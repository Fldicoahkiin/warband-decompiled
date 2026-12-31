// hkStringBuf::endsWith(char const*) const  Linux 0x1100330

/* hkStringBuf::endsWith(char const*) const */

undefined8 __thiscall hkStringBuf::endsWith(hkStringBuf *this,char *param_1)

{
  long lVar1;
  int iVar2;
  undefined8 uVar3;
  ulong uVar4;
  char *pcVar5;
  
  iVar2 = hkString::strLen(param_1);
  uVar3 = 0;
  if (iVar2 < *(int *)(this + 8)) {
    if (0 < iVar2) {
      pcVar5 = (char *)((long)((*(int *)(this + 8) + -1) - iVar2) + *(long *)this);
      if (*pcVar5 != *param_1) {
        return 0;
      }
      uVar4 = 0;
      while (uVar4 != iVar2 - 1) {
        lVar1 = uVar4 + 1;
        uVar4 = uVar4 + 1;
        if (pcVar5[lVar1] != param_1[uVar4]) {
          return 0;
        }
      }
    }
    uVar3 = 1;
  }
  return uVar3;
}

