// rglString::search_char_reverse(char const&, int, int) const  Linux 0xdec8d0

/* rglString::search_char_reverse(char const&, int, int) const */

int __thiscall rglString::search_char_reverse(rglString *this,char *param_1,int param_2,int param_3)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  int iVar4;
  
  if (param_3 == -1) {
    param_3 = *(int *)(this + 0x14);
  }
  iVar4 = param_3 + -1;
  iVar2 = -1;
  if (param_2 <= iVar4) {
    if (*(char *)(*(long *)(this + 8) + (long)iVar4) != *param_1) {
      pcVar3 = (char *)(*(long *)(this + 8) + -1 + (long)iVar4);
      do {
        iVar4 = iVar4 + -1;
        if (iVar4 < param_2) {
          return -1;
        }
        cVar1 = *pcVar3;
        pcVar3 = pcVar3 + -1;
      } while (cVar1 != *param_1);
    }
    iVar2 = iVar4;
  }
  return iVar2;
}

