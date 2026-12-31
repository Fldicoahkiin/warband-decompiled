// FUN_0059e8a0  Windows 0x59e8a0

undefined1 __thiscall FUN_0059e8a0(int param_1,int param_2)

{
  int iVar1;
  undefined1 uVar2;
  
  iVar1 = *(int *)(param_1 + param_2 * 8);
  uVar2 = 0;
  if (((-1 < iVar1) && (*(int *)(&DAT_008e2494 + iVar1 * 4) == 0)) && ((&DAT_008e2894)[iVar1] != 0))
  {
    uVar2 = 1;
  }
  iVar1 = *(int *)(param_1 + 4 + param_2 * 8);
  if (((-1 < iVar1) && (*(int *)(&DAT_008e2494 + iVar1 * 4) == 0)) && ((&DAT_008e2894)[iVar1] != 0))
  {
    uVar2 = 1;
  }
  return uVar2;
}

