// hkStringBuf::endsWith(char const*) const  Linux 0x1100330

/* hkStringBuf::endsWith(char const*) const */

undefined8 __thiscall hkStringBuf::endsWith(hkStringBuf *this,char *param_1)

{
  long lVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  int iVar4;
  ulong uVar5;
  char *pcVar6;
  
  uVar2 = hkString::strLen(param_1);
  uVar3 = 0;
  iVar4 = (int)uVar2;
  if (iVar4 < *(int *)(this + 8)) {
    if (0 < iVar4) {
      pcVar6 = (char *)((long)((*(int *)(this + 8) + -1) - iVar4) + *(long *)this);
      if (*pcVar6 != *param_1) {
        return 0;
      }
      uVar5 = 0;
      while (uVar5 != iVar4 - 1) {
        lVar1 = uVar5 + 1;
        uVar5 = uVar5 + 1;
        if (pcVar6[lVar1] != param_1[uVar5]) {
          return 0;
        }
      }
    }
    uVar3 = 1;
  }
  return uVar3;
}

