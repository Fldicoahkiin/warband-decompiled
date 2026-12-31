// rglString::append(rglString const&)  Linux 0xdebec0

/* rglString::append(rglString const&) */

void __thiscall rglString::append(rglString *this,rglString *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  void *__src;
  
  __src = *(void **)(param_1 + 8);
  if (__src != (void *)0x0) {
    iVar1 = *(int *)(this + 0x14);
    iVar2 = *(int *)(param_1 + 0x14);
    iVar3 = iVar1 + iVar2;
    if (iVar3 != 0) {
      FUN_00deb710(this,iVar3);
      __src = *(void **)(param_1 + 8);
      iVar1 = *(int *)(this + 0x14);
      iVar2 = *(int *)(param_1 + 0x14);
    }
    memcpy((void *)((long)iVar1 + *(long *)(this + 8)),__src,(long)(iVar2 + 1));
    *(int *)(this + 0x14) = iVar3;
  }
  return;
}

