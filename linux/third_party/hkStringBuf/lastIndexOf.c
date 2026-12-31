// hkStringBuf::lastIndexOf(char, int, int) const  Linux 0x1100150

/* hkStringBuf::lastIndexOf(char, int, int) const */

int __thiscall hkStringBuf::lastIndexOf(hkStringBuf *this,char param_1,int param_2,int param_3)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  
  if (*(int *)(this + 8) <= param_3) {
    param_3 = *(int *)(this + 8) + -1;
  }
  iVar2 = param_3 + -1;
  if (iVar2 < param_2) {
LAB_01100191:
    iVar2 = -1;
  }
  else if (*(char *)(*(long *)this + (long)iVar2) != param_1) {
    pcVar3 = (char *)(*(long *)this + -1 + (long)iVar2);
    do {
      iVar2 = iVar2 + -1;
      if (iVar2 < param_2) goto LAB_01100191;
      cVar1 = *pcVar3;
      pcVar3 = pcVar3 + -1;
    } while (cVar1 != param_1);
  }
  return iVar2;
}

