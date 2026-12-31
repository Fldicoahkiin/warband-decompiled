// rglString::search_string(rglString const&, int) const  Linux 0xdec940

/* rglString::search_string(rglString const&, int) const */

int __thiscall rglString::search_string(rglString *this,rglString *param_1,int param_2)

{
  int iVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  int iVar5;
  
  iVar1 = *(int *)(param_1 + 0x14);
  if (param_2 <= *(int *)(this + 0x14) - iVar1) {
    lVar4 = (long)param_2;
    do {
      if (iVar1 < 1) {
        if (iVar1 == 0) {
          return param_2;
        }
      }
      else if (*(char *)(lVar4 + *(long *)(this + 8)) == **(char **)(param_1 + 8)) {
        lVar3 = 0;
        iVar5 = 0;
        do {
          iVar5 = iVar5 + 1;
          if (iVar5 == iVar1) {
            return param_2;
          }
          lVar2 = lVar3 + 1;
          lVar3 = lVar3 + 1;
        } while (((char *)(lVar4 + *(long *)(this + 8)))[lVar2] == (*(char **)(param_1 + 8))[lVar3])
        ;
      }
      param_2 = param_2 + 1;
      lVar4 = lVar4 + 1;
    } while (param_2 <= *(int *)(this + 0x14) - iVar1);
  }
  return -1;
}

