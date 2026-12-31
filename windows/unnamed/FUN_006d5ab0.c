// FUN_006d5ab0  Windows 0x6d5ab0

undefined4 __thiscall FUN_006d5ab0(int param_1,undefined4 *param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  
  iVar1 = *(int *)(param_1 + 4);
  if (*(uint *)(iVar1 + 0x20) == (*(uint *)(iVar1 + 0x24) & 0x3fffffff)) {
    FUN_00645410((int *)(iVar1 + 0x1c),4);
  }
  *(undefined4 *)(*(int *)(iVar1 + 0x1c) + *(int *)(iVar1 + 0x20) * 4) = 5;
  *(int *)(iVar1 + 0x20) = *(int *)(iVar1 + 0x20) + 1;
  iVar1 = *(int *)(param_1 + 4);
  if (*(uint *)(iVar1 + 0x20) == (*(uint *)(iVar1 + 0x24) & 0x3fffffff)) {
    FUN_00645410((int *)(iVar1 + 0x1c),4);
  }
  *(int *)(*(int *)(iVar1 + 0x1c) + *(int *)(iVar1 + 0x20) * 4) = param_3;
  *(int *)(iVar1 + 0x20) = *(int *)(iVar1 + 0x20) + 1;
  iVar1 = *(int *)(param_1 + 4);
  uVar2 = *(undefined4 *)(iVar1 + 0x14);
  if (*(uint *)(iVar1 + 0x14) == (*(uint *)(iVar1 + 0x18) & 0x3fffffff)) {
    FUN_00645410((int *)(iVar1 + 0x10),0x10);
  }
  iVar3 = *(int *)(iVar1 + 0x14);
  *(int *)(iVar1 + 0x14) = iVar3 + 1;
  puVar4 = (undefined4 *)(iVar3 * 0x10 + *(int *)(iVar1 + 0x10));
  *puVar4 = *param_2;
  puVar4[1] = param_2[1];
  puVar4[2] = param_2[2];
  puVar4[3] = param_2[3];
  *(undefined1 *)(param_1 + 0x10 + param_3) = 1;
  *(undefined1 *)(param_1 + 0x13 + param_3) = 1;
  return uVar2;
}

