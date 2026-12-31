// FUN_006cae60  Windows 0x6cae60

int FUN_006cae60(int *param_1,int *param_2)

{
  int iVar1;
  uint3 uVar2;
  int iVar3;
  
  iVar1 = (int)*(char *)(*param_1 + 5) + *param_1;
  iVar3 = (int)*(char *)(*param_2 + 5) + *param_2;
  iVar1 = *(int *)(*(char *)(iVar1 + 0x10) + 0xd0 + iVar1);
  iVar3 = *(int *)(*(char *)(iVar3 + 0x10) + 0xd0 + iVar3);
  uVar2 = (uint3)((uint)iVar1 >> 8);
  if (iVar1 < iVar3) {
    return CONCAT31(uVar2,1);
  }
  if (iVar1 == iVar3) {
    iVar1 = param_1[1];
    iVar1 = *(int *)(*(char *)(*(char *)(iVar1 + 5) + 0x10 + iVar1) + 0xd0 +
                    *(char *)(iVar1 + 5) + iVar1);
    iVar3 = (int)*(char *)(param_2[1] + 5) + param_2[1];
    return CONCAT31((int3)((uint)iVar1 >> 8),
                    iVar1 < *(int *)(*(char *)(iVar3 + 0x10) + 0xd0 + iVar3));
  }
  return (uint)uVar2 << 8;
}

