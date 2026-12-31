// FUN_006595c0  Windows 0x6595c0

void __thiscall FUN_006595c0(undefined4 *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  *param_1 = hkMemoryResourceContainer::vftable;
  if ((param_2 != 0) && (*(undefined1 *)(param_1 + 2) = 0, 0 < (int)param_1[9])) {
    do {
      iVar1 = iVar2 * 4;
      iVar2 = iVar2 + 1;
      *(undefined4 **)(*(int *)(param_1[8] + iVar1) + 0x10) = param_1;
    } while (iVar2 < (int)param_1[9]);
  }
  return;
}

