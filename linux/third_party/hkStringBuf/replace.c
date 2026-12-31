// hkStringBuf::replace(char, char, hkStringBuf::ReplaceType)  Linux 0x1101530

/* hkStringBuf::replace(char, char, hkStringBuf::ReplaceType) */

undefined8 __thiscall hkStringBuf::replace(hkStringBuf *this,char param_1,char param_2,int param_4)

{
  undefined8 uVar1;
  char *pcVar2;
  int iVar3;
  long lVar4;
  
  if (1 < *(int *)(this + 8)) {
    if (param_4 != 0) {
      lVar4 = 0;
      uVar1 = 0;
      do {
        if (*(char *)(*(long *)this + lVar4) == param_1) {
          *(char *)(*(long *)this + lVar4) = param_2;
          uVar1 = 1;
        }
        iVar3 = (int)lVar4;
        lVar4 = lVar4 + 1;
      } while (iVar3 + 1 < *(int *)(this + 8) + -1);
      return uVar1;
    }
    pcVar2 = *(char **)this;
    iVar3 = 0;
    do {
      if (*pcVar2 == param_1) {
        *pcVar2 = param_2;
        return 1;
      }
      iVar3 = iVar3 + 1;
      pcVar2 = pcVar2 + 1;
    } while (iVar3 < *(int *)(this + 8) + -1);
  }
  return 0;
}

