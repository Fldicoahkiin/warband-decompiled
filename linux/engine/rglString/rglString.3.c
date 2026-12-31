// rglString::rglString(rglString const&)  Linux 0xdeba30

/* rglString::rglString(rglString const&) */

void __thiscall rglString::rglString(rglString *this,rglString *param_1)

{
  int iVar1;
  
  *(undefined4 *)(this + 0x10) = 0x80;
  *(undefined4 *)(this + 0x14) = 0;
  this[0x18] = (rglString)0x0;
  *(undefined4 *)this = 0;
  iVar1 = *(int *)(param_1 + 0x14);
  *(rglString **)(this + 8) = this + 0x18;
  if (iVar1 != 0) {
    FUN_00deb7a0(this,iVar1);
    memcpy(*(void **)(this + 8),*(void **)(param_1 + 8),(ulong)(iVar1 + 1));
    *(int *)(this + 0x14) = iVar1;
  }
  return;
}

