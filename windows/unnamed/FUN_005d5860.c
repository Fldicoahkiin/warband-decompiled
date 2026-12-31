// FUN_005d5860  Windows 0x5d5860

void __thiscall FUN_005d5860(int param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  
  iVar1 = param_2;
  iVar4 = *(int *)(DAT_008b82a0 + 0x6e0);
  if (param_2 != 0) {
    iVar4 = *(int *)(param_1 + 0x14);
  }
  if ((iVar4 == *(int *)(DAT_008b82a0 + 0x6e4)) && (*(int *)(param_1 + 4) == 0)) {
    param_2 = 9;
  }
  else {
    param_2 = FUN_0048b4c0();
  }
  iVar3 = 0;
  if (0 < param_2) {
    param_1 = param_1 + iVar1 * 0x180;
    iVar4 = iVar4 * 0xfc8 + 0x2d0;
    puVar2 = (undefined4 *)(param_1 + 0x174);
    do {
      FUN_005d5590(*puVar2,*(int *)(DAT_008b82a0 + 0x140f0) + iVar4,iVar3,param_1 + 0x474,iVar1,0);
      iVar3 = iVar3 + 1;
      iVar4 = iVar4 + 8;
      puVar2 = puVar2 + 1;
    } while (iVar3 < param_2);
  }
  return;
}

