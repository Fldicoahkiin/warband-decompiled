// FUN_006d6680  Windows 0x6d6680

undefined4 __thiscall FUN_006d6680(int param_1,byte param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  float *pfVar4;
  
  iVar1 = *(int *)(param_1 + 4);
  if (*(uint *)(iVar1 + 0x20) == (*(uint *)(iVar1 + 0x24) & 0x3fffffff)) {
    FUN_00645410((int *)(iVar1 + 0x1c),4);
  }
  *(undefined4 *)(*(int *)(iVar1 + 0x1c) + *(int *)(iVar1 + 0x20) * 4) = 0xf;
  *(int *)(iVar1 + 0x20) = *(int *)(iVar1 + 0x20) + 1;
  iVar1 = *(int *)(param_1 + 4);
  if (*(uint *)(iVar1 + 0x20) == (*(uint *)(iVar1 + 0x24) & 0x3fffffff)) {
    FUN_00645410((int *)(iVar1 + 0x1c),4);
  }
  *(uint *)(*(int *)(iVar1 + 0x1c) + *(int *)(iVar1 + 0x20) * 4) = (uint)param_2;
  *(int *)(iVar1 + 0x20) = *(int *)(iVar1 + 0x20) + 1;
  iVar1 = *(int *)(*(int *)(param_1 + 4) + 0x38);
  uVar2 = *(undefined4 *)(*(int *)(param_1 + 4) + 0x14);
  FUN_00644790();
  iVar3 = *(int *)(param_1 + 4);
  if (*(uint *)(iVar3 + 0x14) == (*(uint *)(iVar3 + 0x18) & 0x3fffffff)) {
    FUN_00645410((int *)(iVar3 + 0x10),0x10);
  }
  pfVar4 = (float *)(*(int *)(iVar3 + 0x14) * 0x10 + *(int *)(iVar3 + 0x10));
  *(int *)(iVar3 + 0x14) = *(int *)(iVar3 + 0x14) + 1;
  *pfVar4 = (float)iVar1;
  iVar1 = *(int *)(param_1 + 4);
  pfVar4[1] = 0.0;
  pfVar4[2] = 0.0;
  pfVar4[3] = 0.0;
  if (*(uint *)(iVar1 + 0x38) == (*(uint *)(iVar1 + 0x3c) & 0x3fffffff)) {
    FUN_00645410((int *)(iVar1 + 0x34),4);
  }
  *(undefined4 *)(*(int *)(iVar1 + 0x34) + *(int *)(iVar1 + 0x38) * 4) = param_3;
  *(int *)(iVar1 + 0x38) = *(int *)(iVar1 + 0x38) + 1;
  iVar1 = *(int *)(param_1 + 4);
  *(int *)(iVar1 + 8) = *(int *)(iVar1 + 8) + 1;
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 0x50;
  *(int *)(iVar1 + 0xc) = *(int *)(iVar1 + 0xc) + 3;
  return uVar2;
}

