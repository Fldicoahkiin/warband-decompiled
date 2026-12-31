// rglString::delete_range(int, int)  Linux 0xdec2e0

/* rglString::delete_range(int, int) */

void __thiscall rglString::delete_range(rglString *this,int param_1,int param_2)

{
  long lVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = *(int *)(this + 0x14);
  iVar2 = param_1 + param_2;
  if (iVar3 < param_1 + param_2) {
    param_2 = iVar3 - param_1;
    iVar2 = iVar3;
  }
  if (iVar2 < iVar3) {
    lVar1 = (long)iVar2 - (long)param_2;
    do {
      iVar2 = iVar2 + 1;
      *(undefined1 *)(*(long *)(this + 8) + lVar1) =
           *(undefined1 *)(*(long *)(this + 8) + (long)param_2 + lVar1);
      iVar3 = *(int *)(this + 0x14);
      lVar1 = lVar1 + 1;
    } while (iVar2 < iVar3);
  }
  *(int *)(this + 0x14) = iVar3 - param_2;
  *(undefined1 *)(*(long *)(this + 8) + (long)(iVar3 - param_2)) = 0;
  return;
}

