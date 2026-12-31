// rglString::push_back(void const*, unsigned int)  Linux 0xdec6c0

/* rglString::push_back(void const*, unsigned int) */

void __thiscall rglString::push_back(rglString *this,void *param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(this + 0x14);
  iVar2 = iVar1 + param_2;
  if (iVar2 != 0) {
    FUN_00deb710(this,iVar2);
    iVar1 = *(int *)(this + 0x14);
  }
  memcpy((void *)((long)iVar1 + *(long *)(this + 8)),param_1,(ulong)param_2);
  *(int *)(this + 0x14) = iVar2;
  *(undefined1 *)(*(long *)(this + 8) + (long)iVar2) = 0;
  return;
}

