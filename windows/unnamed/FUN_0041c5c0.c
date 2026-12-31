// FUN_0041c5c0  Windows 0x41c5c0

int __thiscall FUN_0041c5c0(int param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  FUN_0041c530();
  iVar2 = (*(int *)(param_1 + 0x1c0) - *(int *)(param_1 + 0x1bc)) / 0x18;
  FUN_004081f0(iVar2 + 1,local_18,local_14,local_10,local_c,local_8,local_4);
  iVar4 = *(int *)(param_1 + 0x1bc);
  iVar3 = iVar2 * 0x18;
  *(undefined4 *)(iVar4 + iVar3) = *param_2;
  iVar4 = iVar4 + iVar3;
  *(undefined4 *)(iVar4 + 4) = param_2[1];
  *(undefined4 *)(iVar4 + 8) = param_2[2];
  puVar1 = (undefined4 *)(iVar3 + 0xc + *(int *)(param_1 + 0x1bc));
  *puVar1 = *param_2;
  puVar1[1] = param_2[1];
  puVar1[2] = param_2[2];
  return iVar2;
}

