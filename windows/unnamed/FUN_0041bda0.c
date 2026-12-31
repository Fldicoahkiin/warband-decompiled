// FUN_0041bda0  Windows 0x41bda0

int __thiscall FUN_0041bda0(int param_1,uint param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  
  iVar1 = param_2;
  FUN_0041bd30((*(int *)(param_2 + 8) - *(int *)(param_2 + 4)) / 0xc);
  iVar3 = *(int *)(param_2 + 4);
  iVar4 = *(int *)(param_2 + 8) - iVar3;
  iVar7 = iVar4 >> 0x1f;
  iVar5 = 0;
  param_2 = 0;
  if (iVar4 / 0xc + iVar7 != iVar7) {
    do {
      puVar2 = (undefined4 *)(*(int *)(param_1 + 4) + iVar5);
      *puVar2 = *(undefined4 *)(iVar3 + iVar5);
      puVar2[1] = *(undefined4 *)(iVar3 + 4 + iVar5);
      param_2 = param_2 + 1;
      puVar2[2] = *(undefined4 *)(iVar3 + iVar5 + 8);
      iVar3 = *(int *)(iVar1 + 4);
      iVar5 = iVar5 + 0xc;
    } while (param_2 < (uint)((*(int *)(iVar1 + 8) - iVar3) / 0xc));
  }
  FUN_0041bd30((*(int *)(iVar1 + 0x18) - *(int *)(iVar1 + 0x14)) / 0xc);
  uVar6 = 0;
  iVar3 = 0;
  if ((*(int *)(iVar1 + 0x18) - *(int *)(iVar1 + 0x14)) / 0xc != 0) {
    iVar7 = 0;
    do {
      puVar2 = (undefined4 *)(*(int *)(param_1 + 0x14) + iVar7);
      iVar3 = *(int *)(iVar1 + 0x14) + iVar7;
      *puVar2 = *(undefined4 *)(*(int *)(iVar1 + 0x14) + iVar7);
      puVar2[1] = *(undefined4 *)(iVar3 + 4);
      puVar2[2] = *(undefined4 *)(iVar3 + 8);
      iVar4 = *(int *)(iVar1 + 0x18) - *(int *)(iVar1 + 0x14);
      iVar3 = iVar4 * 0x2aaaaaab;
      uVar6 = uVar6 + 1;
      iVar7 = iVar7 + 0xc;
    } while (uVar6 < (uint)(iVar4 / 0xc));
  }
  return iVar3;
}

