// FUN_0065e2d0  Windows 0x65e2d0

void __thiscall FUN_0065e2d0(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = 0;
  if (0 < param_1[1]) {
    do {
      iVar1 = iVar2 * 8;
      iVar3 = iVar2 * 8;
      iVar2 = iVar2 + 1;
      *(int *)(param_2 + *(int *)(*param_1 + iVar3)) = *(int *)(*param_1 + 4 + iVar1) + param_2;
    } while (iVar2 < param_1[1]);
  }
  iVar2 = 0;
  if (0 < param_1[4]) {
    iVar3 = 0;
    do {
      iVar2 = iVar2 + 1;
      *(undefined4 *)(param_2 + *(int *)(param_1[3] + iVar3)) =
           *(undefined4 *)(param_1[3] + iVar3 + 4);
      iVar3 = iVar3 + 0x10;
    } while (iVar2 < param_1[4]);
  }
  return;
}

