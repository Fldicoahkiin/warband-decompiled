// FUN_00512b20  Windows 0x512b20

void __thiscall FUN_00512b20(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  
  FUN_0049f800(param_2);
  FUN_00421690();
  FUN_0041c530();
  iVar2 = *(int *)(param_1 + 0x1c0) - *(int *)(param_1 + 0x1bc);
  iVar3 = iVar2 >> 0x1f;
  uVar4 = 0;
  if (iVar2 / 0x18 + iVar3 != iVar3) {
    iVar3 = 0;
    do {
      puVar1 = (undefined4 *)(*(int *)(param_1 + 0x1bc) + iVar3);
      *puVar1 = *(undefined4 *)(*(int *)(param_1 + 0x1bc) + 0xc + iVar3);
      puVar1[1] = puVar1[4];
      puVar1[2] = puVar1[5];
      uVar4 = uVar4 + 1;
      iVar3 = iVar3 + 0x18;
    } while (uVar4 < (uint)((*(int *)(param_1 + 0x1c0) - *(int *)(param_1 + 0x1bc)) / 0x18));
  }
  iVar2 = *(int *)(param_1 + 0x1a0) - *(int *)(param_1 + 0x19c);
  iVar3 = iVar2 >> 0x1f;
  uVar4 = 0;
  if (iVar2 / 0x48 + iVar3 != iVar3) {
    iVar3 = 0;
    do {
      puVar1 = (undefined4 *)(*(int *)(param_1 + 0x19c) + iVar3);
      *puVar1 = *(undefined4 *)(*(int *)(param_1 + 0x19c) + 0x24 + iVar3);
      puVar1[1] = puVar1[10];
      puVar1[2] = puVar1[0xb];
      uVar4 = uVar4 + 1;
      iVar3 = iVar3 + 0x48;
    } while (uVar4 < (uint)((*(int *)(param_1 + 0x1a0) - *(int *)(param_1 + 0x19c)) / 0x48));
  }
  FUN_0041f2d0();
  return;
}

