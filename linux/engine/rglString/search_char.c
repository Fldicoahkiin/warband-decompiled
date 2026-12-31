// rglString::search_char(char const&, int) const  Linux 0xdec840

/* rglString::search_char(char const&, int) const */

int __thiscall rglString::search_char(rglString *this,char *param_1,int param_2)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  
  iVar2 = -1;
  if (param_2 < *(int *)(this + 0x14)) {
    if (*(char *)(*(long *)(this + 8) + (long)param_2) != *param_1) {
      pcVar3 = (char *)(*(long *)(this + 8) + 1 + (long)param_2);
      do {
        param_2 = param_2 + 1;
        if (param_2 == *(int *)(this + 0x14)) {
          return -1;
        }
        cVar1 = *pcVar3;
        pcVar3 = pcVar3 + 1;
      } while (cVar1 != *param_1);
    }
    iVar2 = param_2;
  }
  return iVar2;
}

