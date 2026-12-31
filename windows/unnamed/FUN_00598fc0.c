// FUN_00598fc0  Windows 0x598fc0

void __thiscall FUN_00598fc0(int param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  
  if (((*(byte *)(param_1 + 0x18) & 3) == 0) &&
     (*(uint *)(param_1 + 0x14) <= *(int *)(param_1 + 0x1c) + 4U >> 2)) {
    FUN_0054c380(1);
  }
  iVar3 = *(int *)(param_1 + 0x18);
  if (iVar3 == 0) {
    iVar3 = *(int *)(param_1 + 0x14) * 4;
  }
  uVar4 = iVar3 - 1;
  uVar5 = uVar4 >> 2;
  if (*(int *)(*(int *)(param_1 + 0x10) + uVar5 * 4) == 0) {
    uVar2 = FUN_00624936(0x10);
    *(undefined4 *)(*(int *)(param_1 + 0x10) + uVar5 * 4) = uVar2;
  }
  puVar1 = (undefined4 *)(*(int *)(*(int *)(param_1 + 0x10) + uVar5 * 4) + (uVar4 & 3) * 4);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = *param_2;
  }
  *(int *)(param_1 + 0x1c) = *(int *)(param_1 + 0x1c) + 1;
  *(uint *)(param_1 + 0x18) = uVar4;
  return;
}

