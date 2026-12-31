// FUN_0067e610  Windows 0x67e610

void __thiscall FUN_0067e610(int param_1,int param_2,int param_3)

{
  undefined2 uVar1;
  int iVar2;
  
  if (*(uint *)(param_1 + 0x18) == (*(uint *)(param_1 + 0x1c) & 0x3fffffff)) {
    FUN_00645410((int *)(param_1 + 0x14),1);
  }
  *(char *)(*(int *)(param_1 + 0x18) + *(int *)(param_1 + 0x14)) = (char)param_3;
  *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) + 1;
  iVar2 = 0;
  if (0 < param_3) {
    do {
      uVar1 = *(undefined2 *)(param_2 + iVar2 * 4);
      if (*(uint *)(param_1 + 0xc) == (*(uint *)(param_1 + 0x10) & 0x3fffffff)) {
        FUN_00645410((int *)(param_1 + 8),2);
      }
      *(undefined2 *)(*(int *)(param_1 + 8) + *(int *)(param_1 + 0xc) * 2) = uVar1;
      *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 1;
      iVar2 = iVar2 + 1;
    } while (iVar2 < param_3);
  }
  return;
}

