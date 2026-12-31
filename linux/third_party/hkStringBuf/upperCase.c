// hkStringBuf::upperCase()  Linux 0x1101ce0

/* hkStringBuf::upperCase() */

void __thiscall hkStringBuf::upperCase(hkStringBuf *this)

{
  char cVar1;
  int iVar2;
  long lVar3;
  char cVar4;
  
  lVar3 = 0;
  if (1 < *(int *)(this + 8)) {
    do {
      cVar1 = *(char *)(*(long *)this + lVar3);
      cVar4 = cVar1 + -0x20;
      if (0x19 < (byte)(cVar1 + 0x9fU)) {
        cVar4 = cVar1;
      }
      *(char *)(*(long *)this + lVar3) = cVar4;
      iVar2 = (int)lVar3;
      lVar3 = lVar3 + 1;
    } while (iVar2 + 1 < *(int *)(this + 8) + -1);
  }
  return;
}

