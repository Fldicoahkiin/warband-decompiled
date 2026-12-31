// rglString::get_no_extension(rglString const&, char)  Linux 0xded980

/* rglString::get_no_extension(rglString const&, char) */

rglString * __thiscall rglString::get_no_extension(rglString *this,rglString *param_1,char param_2)

{
  long lVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = *(int *)(param_1 + 0x14);
  if (0 < iVar2) {
    lVar1 = 0;
    iVar3 = iVar2;
    do {
      if (param_2 == *(char *)(*(long *)(param_1 + 8) + lVar1)) {
        iVar3 = (int)lVar1;
      }
      lVar1 = lVar1 + 1;
    } while ((int)lVar1 < iVar2);
    if (iVar2 != iVar3) {
      *(undefined4 *)(this + 0x10) = 0x80;
      *(undefined4 *)(this + 0x14) = 0;
      this[0x18] = (rglString)0x0;
      *(rglString **)(this + 8) = this + 0x18;
      *(undefined4 *)this = 0;
      if ((0 < iVar3) && (0 < *(int *)(param_1 + 0x14))) {
        lVar1 = 0;
        iVar2 = 0;
        do {
          iVar2 = iVar2 + 1;
          append(this,*(char *)(*(long *)(param_1 + 8) + lVar1));
          if (iVar3 == iVar2) {
            return this;
          }
          lVar1 = lVar1 + 1;
        } while (iVar2 < *(int *)(param_1 + 0x14));
      }
      return this;
    }
  }
  rglString(this,param_1);
  return this;
}

