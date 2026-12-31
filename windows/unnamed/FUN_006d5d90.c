// FUN_006d5d90  Windows 0x6d5d90

undefined4 __thiscall FUN_006d5d90(int param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  
  iVar1 = *(int *)(param_1 + 4);
  if (*(uint *)(iVar1 + 0x20) == (*(uint *)(iVar1 + 0x24) & 0x3fffffff)) {
    FUN_00645410((int *)(iVar1 + 0x1c),4);
  }
  *(undefined4 *)(*(int *)(iVar1 + 0x1c) + *(int *)(iVar1 + 0x20) * 4) = 9;
  *(int *)(iVar1 + 0x20) = *(int *)(iVar1 + 0x20) + 1;
  iVar1 = *(int *)(param_1 + 4);
  uVar2 = *(undefined4 *)(iVar1 + 0x14);
  if (*(uint *)(iVar1 + 0x14) == (*(uint *)(iVar1 + 0x18) & 0x3fffffff)) {
    FUN_00645410((int *)(iVar1 + 0x10),0x10);
  }
  iVar3 = *(int *)(iVar1 + 0x14);
  *(int *)(iVar1 + 0x14) = iVar3 + 1;
  iVar4 = *(int *)(param_1 + 4);
  puVar5 = (undefined4 *)(iVar3 * 0x10 + *(int *)(iVar1 + 0x10));
  *puVar5 = *param_2;
  puVar5[1] = param_2[1];
  puVar5[2] = param_2[2];
  puVar5[3] = param_2[3];
  if (*(uint *)(iVar4 + 0x14) == (*(uint *)(iVar4 + 0x18) & 0x3fffffff)) {
    FUN_00645410((int *)(iVar4 + 0x10),0x10);
  }
  puVar5 = (undefined4 *)(*(int *)(iVar4 + 0x14) * 0x10 + *(int *)(iVar4 + 0x10));
  *(int *)(iVar4 + 0x14) = *(int *)(iVar4 + 0x14) + 1;
  iVar1 = *(int *)(param_1 + 4);
  *puVar5 = param_2[4];
  puVar5[1] = param_2[5];
  puVar5[2] = param_2[6];
  puVar5[3] = param_2[7];
  if (*(uint *)(iVar1 + 0x14) == (*(uint *)(iVar1 + 0x18) & 0x3fffffff)) {
    FUN_00645410((int *)(iVar1 + 0x10),0x10);
  }
  puVar5 = (undefined4 *)(*(int *)(iVar1 + 0x14) * 0x10 + *(int *)(iVar1 + 0x10));
  *(int *)(iVar1 + 0x14) = *(int *)(iVar1 + 0x14) + 1;
  *puVar5 = param_2[8];
  puVar5[1] = param_2[9];
  puVar5[2] = param_2[10];
  puVar5[3] = param_2[0xb];
  *(undefined1 *)(param_1 + 0x17) = 1;
  return uVar2;
}

