// FUN_1009c5b6c  macOS 0x1009c5b6c

void FUN_1009c5b6c(long param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  *(int *)(param_1 + 0x2f8) = param_2;
  iVar2 = *(int *)(param_1 + 0x2fc);
  iVar1 = *(int *)(param_1 + 0x300);
  iVar3 = -1;
  if (iVar2 < iVar1) {
    iVar4 = iVar2;
    if ((iVar2 <= param_2) && (iVar4 = iVar1 + -1, param_2 < iVar1)) {
      iVar4 = param_2;
    }
    *(int *)(param_1 + 0x2f8) = iVar4;
    iVar3 = iVar2;
    if ((iVar2 <= iVar4) &&
       (iVar2 = (int)((ulong)(*(long *)(param_1 + 0x3e0) - *(long *)(param_1 + 0x3d8)) >> 3) *
                0x286bca1b, iVar3 = iVar2 + -1, iVar4 < iVar2)) {
      iVar3 = iVar4;
    }
  }
  *(int *)(param_1 + 0x2f8) = iVar3;
  FUN_1009c6098();
  return;
}

