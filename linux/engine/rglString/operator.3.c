// rglString::operator=(rglString const&)  Linux 0xdebb70

/* rglString::TEMPNAMEPLACEHOLDERVALUE(rglString const&) */

void __thiscall rglString::operator=(rglString *this,rglString *param_1)

{
  uint uVar1;
  
  uVar1 = *(uint *)(param_1 + 0x14);
  if (uVar1 != 0) {
    FUN_00deb7a0(this,uVar1);
    memcpy(*(void **)(this + 8),*(void **)(param_1 + 8),(ulong)uVar1);
  }
  *(uint *)(this + 0x14) = uVar1;
  if (*(long *)(this + 8) != 0) {
    *(undefined1 *)(*(long *)(this + 8) + (long)(int)uVar1) = 0;
  }
  *(undefined4 *)this = *(undefined4 *)param_1;
  return;
}

