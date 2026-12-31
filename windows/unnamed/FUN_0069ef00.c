// FUN_0069ef00  Windows 0x69ef00

void __thiscall FUN_0069ef00(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  
  iVar2 = 0;
  if (0 < *(int *)(param_1 + 0x1c)) {
    iVar4 = 0;
    puVar3 = (undefined4 *)(param_2 + 0xc);
    do {
      iVar1 = *(int *)(param_1 + 0x18) + iVar4;
      puVar3[-3] = *(undefined4 *)(*(int *)(param_1 + 0x18) + iVar4);
      iVar2 = iVar2 + 1;
      puVar3[-2] = *(undefined4 *)(iVar1 + 4);
      iVar4 = iVar4 + 0x10;
      puVar3[-1] = *(undefined4 *)(iVar1 + 8);
      *puVar3 = *(undefined4 *)(iVar1 + 0xc);
      *puVar3 = *(undefined4 *)(param_1 + 0x10);
      puVar3 = puVar3 + 4;
    } while (iVar2 < *(int *)(param_1 + 0x1c));
  }
  return;
}

