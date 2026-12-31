// FUN_006d6440  Windows 0x6d6440

undefined4 __thiscall FUN_006d6440(int param_1,byte param_2,byte param_3)

{
  int iVar1;
  undefined4 uVar2;
  float *pfVar3;
  float10 fVar4;
  float10 fVar5;
  
  iVar1 = *(int *)(param_1 + 4);
  if (*(uint *)(iVar1 + 0x20) == (*(uint *)(iVar1 + 0x24) & 0x3fffffff)) {
    FUN_00645410((int *)(iVar1 + 0x1c),4);
  }
  *(undefined4 *)(*(int *)(iVar1 + 0x1c) + *(int *)(iVar1 + 0x20) * 4) = 0x13;
  *(int *)(iVar1 + 0x20) = *(int *)(iVar1 + 0x20) + 1;
  iVar1 = *(int *)(param_1 + 4);
  if (*(uint *)(iVar1 + 0x20) == (*(uint *)(iVar1 + 0x24) & 0x3fffffff)) {
    FUN_00645410((int *)(iVar1 + 0x1c),4);
  }
  *(uint *)(*(int *)(iVar1 + 0x1c) + *(int *)(iVar1 + 0x20) * 4) = (uint)param_2;
  *(int *)(iVar1 + 0x20) = *(int *)(iVar1 + 0x20) + 1;
  iVar1 = *(int *)(param_1 + 4);
  if (*(uint *)(iVar1 + 0x20) == (*(uint *)(iVar1 + 0x24) & 0x3fffffff)) {
    FUN_00645410((int *)(iVar1 + 0x1c),4);
  }
  *(uint *)(*(int *)(iVar1 + 0x1c) + *(int *)(iVar1 + 0x20) * 4) = (uint)param_3;
  *(int *)(iVar1 + 0x20) = *(int *)(iVar1 + 0x20) + 1;
  fVar4 = (float10)FUN_00629f00();
  fVar5 = (float10)FUN_00629f00();
  iVar1 = *(int *)(param_1 + 4);
  uVar2 = *(undefined4 *)(iVar1 + 0x14);
  if (*(uint *)(iVar1 + 0x14) == (*(uint *)(iVar1 + 0x18) & 0x3fffffff)) {
    FUN_00645410((int *)(iVar1 + 0x10),0x10);
  }
  pfVar3 = (float *)(*(int *)(iVar1 + 0x14) * 0x10 + *(int *)(iVar1 + 0x10));
  *(int *)(iVar1 + 0x14) = *(int *)(iVar1 + 0x14) + 1;
  *pfVar3 = (float)fVar4;
  pfVar3[1] = (float)fVar5;
  pfVar3[2] = 0.0;
  pfVar3[3] = 0.0;
  iVar1 = *(int *)(param_1 + 4);
  *(int *)(iVar1 + 8) = *(int *)(iVar1 + 8) + 1;
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 0x30;
  *(int *)(iVar1 + 0xc) = *(int *)(iVar1 + 0xc) + 1;
  return uVar2;
}

