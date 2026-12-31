// rglString::operator<=(rglString const&) const  Linux 0xdebd10

/* rglString::TEMPNAMEPLACEHOLDERVALUE(rglString const&) const */

undefined8 __thiscall rglString::operator<=(rglString *this,rglString *param_1)

{
  int iVar1;
  undefined8 uVar2;
  undefined4 extraout_var;
  
  uVar2 = 1;
  if ((*(int *)(this + 0x14) != 0) && (uVar2 = 0, *(int *)(param_1 + 0x14) != 0)) {
    iVar1 = strcmp(*(char **)(this + 8),*(char **)(param_1 + 8));
    uVar2 = CONCAT71((int7)(CONCAT44(extraout_var,iVar1) >> 8),iVar1 < 1);
  }
  return uVar2;
}

