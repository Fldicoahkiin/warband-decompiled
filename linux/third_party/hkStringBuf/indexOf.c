// hkStringBuf::indexOf(char, int, int) const  Linux 0x1100060

/* hkStringBuf::indexOf(char, int, int) const */

int __thiscall hkStringBuf::indexOf(hkStringBuf *this,char param_1,int param_2,int param_3)

{
  char cVar1;
  char *pcVar2;
  
  if (*(int *)(this + 8) + -1 < param_3) {
    param_3 = *(int *)(this + 8) + -1;
  }
  if (param_2 < param_3) {
    if (*(char *)(*(long *)this + (long)param_2) != param_1) {
      pcVar2 = (char *)(*(long *)this + 1 + (long)param_2);
      do {
        param_2 = param_2 + 1;
        if (param_2 == param_3) goto LAB_011000a1;
        cVar1 = *pcVar2;
        pcVar2 = pcVar2 + 1;
      } while (cVar1 != param_1);
    }
  }
  else {
LAB_011000a1:
    param_2 = -1;
  }
  return param_2;
}

