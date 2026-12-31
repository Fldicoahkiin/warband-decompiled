// FUN_004405b0  Windows 0x4405b0

int __fastcall FUN_004405b0(int param_1)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  
  if (*(char *)(param_1 + 0x1e8) == '\0') {
    FUN_0041bb50(*(int *)(param_1 + 0xa0) + 0x1d8);
    *(undefined1 *)(param_1 + 0x1e8) = 1;
  }
  iVar3 = *(int *)(param_1 + 0x1e0) - *(int *)(param_1 + 0x1dc);
  uVar4 = 0;
  if (iVar3 / 6 + (iVar3 >> 0x1f) != iVar3 >> 0x1f) {
    iVar5 = 0;
    do {
      uVar2 = *(undefined2 *)(*(int *)(param_1 + 0x1dc) + iVar5);
      puVar1 = (undefined2 *)(*(int *)(param_1 + 0x1dc) + iVar5);
      *puVar1 = puVar1[2];
      *(undefined2 *)(*(int *)(param_1 + 0x1dc) + 4 + iVar5) = uVar2;
      iVar3 = *(int *)(param_1 + 0x1e0) - *(int *)(param_1 + 0x1dc);
      uVar4 = uVar4 + 1;
      iVar5 = iVar5 + 6;
    } while (uVar4 < (uint)(iVar3 / 6));
  }
  *(undefined1 *)(param_1 + 0x26c) = 1;
  *(undefined1 *)(param_1 + 0x294) = 1;
  return iVar3 * 0x2aaaaaab;
}

