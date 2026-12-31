// rglString::get_front_str(rglString&, unsigned int const&)  Linux 0xdec660

/* rglString::get_front_str(rglString&, unsigned int const&) */

void __thiscall rglString::get_front_str(rglString *this,rglString *param_1,uint *param_2)

{
  int iVar1;
  long lVar2;
  int iVar3;
  uint uVar4;
  
  iVar1 = *(int *)(this + 0x14);
  uVar4 = *param_2;
  iVar3 = iVar1 + uVar4;
  if (iVar3 != 0) {
    FUN_00deb710(this,iVar3);
    iVar1 = *(int *)(this + 0x14);
    uVar4 = *param_2;
  }
  memcpy((void *)((long)iVar1 + *(long *)(this + 8)),
         (void *)((long)*(int *)param_1 + *(long *)(param_1 + 8)),(ulong)uVar4);
  lVar2 = *(long *)(this + 8);
  *(uint *)param_1 = *(int *)param_1 + uVar4;
  *(int *)(this + 0x14) = iVar3;
  *(undefined1 *)(lVar2 + iVar3) = 0;
  return;
}

