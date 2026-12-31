// FUN_00540fb0  Windows 0x540fb0

undefined1 __thiscall FUN_00540fb0(int param_1,int param_2)

{
  int iVar1;
  undefined1 uVar2;
  
  iVar1 = *(int *)(param_1 + param_2 * 8);
  uVar2 = 0;
  if ((-1 < iVar1) && (*(int *)(&DAT_008e2494 + iVar1 * 4) != 0)) {
    uVar2 = 1;
  }
  iVar1 = *(int *)(param_1 + 4 + param_2 * 8);
  if ((-1 < iVar1) && (*(int *)(&DAT_008e2494 + iVar1 * 4) != 0)) {
    uVar2 = 1;
  }
  return uVar2;
}

