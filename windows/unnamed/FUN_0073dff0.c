// FUN_0073dff0  Windows 0x73dff0

void __thiscall FUN_0073dff0(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = 0;
  if (0 < *(int *)(param_1 + 0x84)) {
    piVar2 = *(int **)(param_1 + 0x80);
    do {
      if (*piVar2 == param_2) goto LAB_0073e017;
      iVar1 = iVar1 + 1;
      piVar2 = piVar2 + 1;
    } while (iVar1 < *(int *)(param_1 + 0x84));
  }
  iVar1 = -1;
LAB_0073e017:
  *(int *)(param_1 + 0x84) = *(int *)(param_1 + 0x84) + -1;
  *(undefined4 *)(*(int *)(param_1 + 0x80) + iVar1 * 4) =
       *(undefined4 *)(*(int *)(param_1 + 0x80) + *(int *)(param_1 + 0x84) * 4);
  return;
}

