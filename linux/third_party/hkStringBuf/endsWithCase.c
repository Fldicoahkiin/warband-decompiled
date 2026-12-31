// hkStringBuf::endsWithCase(char const*) const  Linux 0x11003a0

/* hkStringBuf::endsWithCase(char const*) const */

undefined8 __thiscall hkStringBuf::endsWithCase(hkStringBuf *this,char *param_1)

{
  undefined8 uVar1;
  char cVar2;
  char cVar3;
  long lVar4;
  int iVar5;
  
  uVar1 = hkString::strLen(param_1);
  iVar5 = (int)uVar1;
  if (*(int *)(this + 8) <= iVar5) {
    return 0;
  }
  if (0 < iVar5) {
    lVar4 = 0;
    do {
      cVar2 = *(char *)((long)((*(int *)(this + 8) + -1) - iVar5) + *(long *)this + lVar4);
      if ((byte)(cVar2 + 0xbfU) < 0x1a) {
        cVar2 = cVar2 + ' ';
      }
      cVar3 = param_1[lVar4];
      if ((byte)(cVar3 + 0xbfU) < 0x1a) {
        cVar3 = cVar3 + ' ';
      }
      if (cVar2 != cVar3) {
        return 0;
      }
      lVar4 = lVar4 + 1;
    } while ((int)lVar4 < iVar5);
  }
  return 1;
}

