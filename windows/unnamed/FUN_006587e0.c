// FUN_006587e0  Windows 0x6587e0

void __thiscall FUN_006587e0(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  FUN_006586f0();
  iVar2 = 0;
  if (**(int **)(param_1 + 0xc) != 0) {
    iVar3 = 0;
    do {
      if (param_2[1] == (param_2[2] & 0x3fffffffU)) {
        FUN_00645410(param_2,4);
      }
      iVar1 = param_2[1];
      param_2[1] = iVar1 + 1;
      iVar2 = iVar2 + 1;
      *(undefined4 *)(*param_2 + iVar1 * 4) = *(undefined4 *)(iVar3 + *(int *)(param_1 + 0xc));
      iVar3 = iVar2 * 4;
    } while (*(int *)(iVar3 + *(int *)(param_1 + 0xc)) != 0);
  }
  return;
}

