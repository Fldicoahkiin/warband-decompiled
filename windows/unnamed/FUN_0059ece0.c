// FUN_0059ece0  Windows 0x59ece0

void __fastcall FUN_0059ece0(int param_1)

{
  int iVar1;
  int iVar2;
  
  if (*(int *)(param_1 + 0x94) != 0) {
    iVar1 = 0;
    do {
      iVar2 = 0x2a;
      do {
        *(undefined4 *)(iVar1 + *(int *)(param_1 + 0x94)) = 0;
        *(undefined4 *)(iVar1 + 4 + *(int *)(param_1 + 0x94)) = 0;
        *(undefined4 *)(iVar1 + 8 + *(int *)(param_1 + 0x94)) = 0;
        *(undefined4 *)(iVar1 + 0xc + *(int *)(param_1 + 0x94)) = 0;
        *(undefined4 *)(iVar1 + 0x10 + *(int *)(param_1 + 0x94)) = 0;
        *(undefined4 *)(iVar1 + 0x14 + *(int *)(param_1 + 0x94)) = 0;
        *(undefined4 *)(iVar1 + 0x18 + *(int *)(param_1 + 0x94)) = 0;
        *(undefined4 *)(iVar1 + 0x1c + *(int *)(param_1 + 0x94)) = 0;
        *(undefined4 *)(iVar1 + 0x20 + *(int *)(param_1 + 0x94)) = 0;
        *(undefined4 *)(iVar1 + 0x24 + *(int *)(param_1 + 0x94)) = 0;
        iVar1 = iVar1 + 0x28;
        iVar2 = iVar2 + -1;
      } while (iVar2 != 0);
    } while (iVar1 < 0xac440);
  }
  return;
}

