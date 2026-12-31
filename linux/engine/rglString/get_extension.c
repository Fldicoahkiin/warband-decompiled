// rglString::get_extension(rglString const&, char)  Linux 0xded8a0

/* rglString::get_extension(rglString const&, char) */

rglString * __thiscall rglString::get_extension(rglString *this,rglString *param_1,char param_2)

{
  int iVar1;
  long lVar2;
  int iVar3;
  
  iVar1 = *(int *)(param_1 + 0x14);
  iVar3 = iVar1;
  if (0 < iVar1) {
    lVar2 = 0;
    do {
      if (param_2 == *(char *)(*(long *)(param_1 + 8) + lVar2)) {
        iVar3 = (int)lVar2;
      }
      lVar2 = lVar2 + 1;
    } while ((int)lVar2 < iVar1);
  }
  if (iVar1 == iVar3) {
    rglString(this,"");
    return this;
  }
  iVar3 = iVar3 + 1;
  *(undefined4 *)(this + 0x10) = 0x80;
  *(undefined4 *)(this + 0x14) = 0;
  this[0x18] = (rglString)0x0;
  *(rglString **)(this + 8) = this + 0x18;
  *(undefined4 *)this = 0;
  if ((iVar3 < iVar1) && (lVar2 = (long)iVar3, iVar3 < *(int *)(param_1 + 0x14))) {
    do {
      iVar3 = iVar3 + 1;
      append(this,*(char *)(*(long *)(param_1 + 8) + lVar2));
      if (iVar1 <= iVar3) {
        return this;
      }
      lVar2 = lVar2 + 1;
    } while (iVar3 < *(int *)(param_1 + 0x14));
  }
  return this;
}

