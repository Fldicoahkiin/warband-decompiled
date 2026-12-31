// FUN_0049fe00  Windows 0x49fe00

void __thiscall FUN_0049fe00(int param_1,int *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  undefined4 local_4;
  
  if (*(int *)(param_1 + 0x70) == 0) {
    *(undefined4 *)(*param_2 * 200 + *(int *)(param_1 + 0x50)) = 0;
  }
  *(undefined4 *)(*param_2 * 200 + 0x28 + *(int *)(param_1 + 0x50)) = 0x3f800000;
  iVar3 = *param_2 * 200 + *(int *)(param_1 + 0x50);
  *(undefined4 *)(iVar3 + 0x20) = 0;
  *(undefined4 *)(iVar3 + 0x24) = 0;
  *(undefined4 *)(*param_2 * 200 + 0xa0 + *(int *)(param_1 + 0x50)) = 1;
  iVar3 = *param_2;
  iVar2 = *(int *)(param_1 + 0x50);
  *(undefined4 *)(iVar3 * 200 + 0x10 + iVar2) = 0;
  *(undefined4 *)(iVar3 * 200 + 0x14 + iVar2) = 0;
  puVar1 = (undefined4 *)(*param_2 * 200 + 0x5c + *(int *)(param_1 + 0x50));
  *puVar1 = 0;
  puVar1[1] = 0;
  puVar1[2] = 0;
  puVar1[3] = local_4;
  puVar1 = *(undefined4 **)(*param_2 * 200 + 0x58 + *(int *)(param_1 + 0x50));
  *puVar1 = 0x3f800000;
  puVar1[1] = 0;
  puVar1[2] = 0;
  puVar1[3] = 0;
  return;
}

