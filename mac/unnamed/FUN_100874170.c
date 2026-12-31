// FUN_100874170  macOS 0x100874170

void FUN_100874170(long param_1,long *param_2)

{
  int iVar1;
  long lVar2;
  long lVar3;
  int iVar4;
  int iVar5;
  
  iVar1 = *(int *)(param_1 + 0xb8);
  iVar4 = *(int *)(param_1 + 0xf0);
  if ((int)(*(uint *)((long)param_2 + 0xc) & 0x3fffffff) < iVar1 - iVar4) {
    FUN_1007fb270(&DAT_103b87f60,param_2,iVar1 - iVar4,0x20);
    iVar1 = *(int *)(param_1 + 0xb8);
    iVar4 = *(int *)(param_1 + 0xf0);
  }
  *(int *)(param_2 + 1) = iVar1 - iVar4;
  iVar1 = *(int *)(param_1 + 0xb8);
  if (0 < iVar1) {
    iVar4 = 0;
    lVar3 = 0;
    iVar5 = 0;
    do {
      if ((*(byte *)(*(long *)(param_1 + 0xb0) + 0x10 + lVar3) & 1) == 0) {
        lVar2 = (long)iVar5;
        iVar5 = iVar5 + 1;
        FUN_100874230(param_1,*(long *)(param_1 + 0xb0) + lVar3,lVar2 * 0x20 + *param_2);
        iVar1 = *(int *)(param_1 + 0xb8);
      }
      lVar3 = lVar3 + 0x18;
      iVar4 = iVar4 + 1;
    } while (iVar4 < iVar1);
  }
  return;
}

