// rglString::get_no_path(rglString const&, rglString const&)  Linux 0xdeda50

/* rglString::get_no_path(rglString const&, rglString const&) */

rglString * __thiscall rglString::get_no_path(rglString *this,rglString *param_1,rglString *param_2)

{
  int iVar1;
  int iVar2;
  long lVar3;
  
  iVar2 = rgl_find_last_of(param_1,param_2);
  iVar1 = *(int *)(param_1 + 0x14);
  if (iVar2 == iVar1) {
    rglString(this,param_1);
    return this;
  }
  iVar2 = iVar2 + 1;
  *(undefined4 *)(this + 0x10) = 0x80;
  *(undefined4 *)(this + 0x14) = 0;
  this[0x18] = (rglString)0x0;
  *(rglString **)(this + 8) = this + 0x18;
  *(undefined4 *)this = 0;
  if ((iVar2 < iVar1) && (iVar2 < *(int *)(param_1 + 0x14))) {
    lVar3 = (long)iVar2;
    do {
      iVar2 = iVar2 + 1;
      append(this,*(char *)(*(long *)(param_1 + 8) + lVar3));
      if (iVar1 <= iVar2) {
        return this;
      }
      lVar3 = lVar3 + 1;
    } while (iVar2 < *(int *)(param_1 + 0x14));
  }
  return this;
}

