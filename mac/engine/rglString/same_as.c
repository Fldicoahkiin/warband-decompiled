// rglString::same_as(rglString const&) const  macOS 0x100ab18fe

ulong FUN_100ab18fe(long param_1,long param_2)

{
  int iVar1;
  int iVar2;
  undefined4 extraout_var;
  
  iVar2 = *(int *)(param_1 + 0x14);
  iVar1 = *(int *)(param_2 + 0x14);
  if (((iVar1 == 0) || (iVar2 == 0)) || (iVar2 != iVar1)) {
    return (ulong)CONCAT31((int3)((uint)iVar2 >> 8),iVar1 == 0 && iVar2 == 0);
  }
  iVar2 = _strcmp(*(char **)(param_1 + 8),*(char **)(param_2 + 8));
  return CONCAT71((int7)(CONCAT44(extraout_var,iVar2) >> 8),iVar2 == 0);
}

