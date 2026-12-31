// FUN_00755f20  Windows 0x755f20

void __thiscall FUN_00755f20(int param_1,int *param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  
  iVar1 = *(int *)(param_1 + 0x10);
  iVar3 = 0;
  if (-1 < iVar1) {
    piVar4 = *(int **)(param_1 + 8);
    do {
      if (*piVar4 != -1) break;
      iVar3 = iVar3 + 1;
      piVar4 = piVar4 + 2;
    } while (iVar3 <= iVar1);
  }
  if (iVar3 <= iVar1) {
    do {
      uVar2 = *(undefined4 *)(*(int *)(param_1 + 8) + 4 + iVar3 * 8);
      if (param_2[1] == (param_2[2] & 0x3fffffffU)) {
        FUN_00645410(param_2,4);
      }
      *(undefined4 *)(*param_2 + param_2[1] * 4) = uVar2;
      param_2[1] = param_2[1] + 1;
      iVar1 = *(int *)(param_1 + 0x10);
      iVar3 = iVar3 + 1;
      if (iVar3 <= iVar1) {
        piVar4 = (int *)(*(int *)(param_1 + 8) + iVar3 * 8);
        do {
          if (*piVar4 != -1) break;
          iVar3 = iVar3 + 1;
          piVar4 = piVar4 + 2;
        } while (iVar3 <= iVar1);
      }
    } while (iVar3 <= iVar1);
  }
  return;
}

