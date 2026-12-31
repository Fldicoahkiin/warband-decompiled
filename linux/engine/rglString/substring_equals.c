// rglString::substring_equals(int const&, int const&, rglString const&) const  Linux 0xdebe20

/* rglString::substring_equals(int const&, int const&, rglString const&) const */

uint __thiscall
rglString::substring_equals(rglString *this,int *param_1,int *param_2,rglString *param_3)

{
  int iVar1;
  long lVar2;
  int iVar3;
  long lVar4;
  bool bVar5;
  
  iVar1 = *(int *)(this + 0x14);
  if (iVar1 != 0) {
    iVar3 = *param_1;
    if (*param_2 <= iVar1) {
      iVar1 = *param_2;
    }
    if (0 < iVar1 - iVar3) {
      if (iVar1 - iVar3 != *(int *)(param_3 + 0x14)) {
        return 0;
      }
      if (iVar1 <= iVar3) {
        return 1;
      }
      lVar2 = (long)iVar3;
      lVar4 = 0;
      do {
        bVar5 = *(char *)(lVar2 + *(long *)(this + 8) + lVar4) ==
                *(char *)(lVar2 + *(long *)(param_3 + 8) + lVar4);
        iVar3 = iVar3 + 1;
        lVar4 = lVar4 + 1;
      } while ((iVar1 <= iVar3) < bVar5);
      return (uint)bVar5;
    }
  }
  return CONCAT31((int3)((uint)*(int *)(param_3 + 0x14) >> 8),*(int *)(param_3 + 0x14) == 0);
}

