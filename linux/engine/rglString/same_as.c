// rglString::same_as(rglString const&) const  Linux 0xdebc90

/* rglString::same_as(rglString const&) const */

ulong __thiscall rglString::same_as(rglString *this,rglString *param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  undefined4 extraout_var;
  
  uVar1 = *(uint *)(this + 0x14);
  uVar2 = *(uint *)(param_1 + 0x14);
  if ((uVar1 == uVar2 && uVar1 != 0) && (uVar2 != 0)) {
    iVar3 = strcmp(*(char **)(this + 8),*(char **)(param_1 + 8));
    return CONCAT71((int7)(CONCAT44(extraout_var,iVar3) >> 8),iVar3 == 0);
  }
  return (ulong)CONCAT31((int3)((uVar1 | uVar2) >> 8),(uVar1 | uVar2) == 0);
}

