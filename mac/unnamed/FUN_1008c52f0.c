// FUN_1008c52f0  macOS 0x1008c52f0

void FUN_1008c52f0(long param_1,int param_2)

{
  int iVar1;
  int iVar2;
  long lVar3;
  uint uVar4;
  long lVar5;
  int iVar6;
  
  *(char *)(param_1 + 0x38) = (char)param_2;
  if ((param_2 != 6) && (0 < *(int *)(param_1 + 0xa8))) {
    iVar6 = 0;
    lVar5 = 0x4c;
    do {
      lVar3 = *(long *)(param_1 + 0xa0);
      iVar1 = *(int *)(lVar3 + -0x24 + lVar5);
      uVar4 = *(uint *)(lVar3 + lVar5) & 0x3fffffff;
      if ((int)uVar4 < iVar1) {
        iVar2 = uVar4 * 2;
        if (iVar2 < iVar1) {
          iVar2 = iVar1;
        }
        FUN_1007fb270(&DAT_103b87f60,lVar3 + -0xc + lVar5,iVar2,2);
      }
      iVar2 = *(int *)(lVar3 + -4 + lVar5);
      if (0 < iVar1 - iVar2) {
        _memset((void *)(*(long *)(lVar3 + -0xc + lVar5) + (long)iVar2 * 2),0,
                (ulong)(uint)((iVar1 + -1) - iVar2) * 2 + 2);
      }
      *(int *)(lVar3 + -4 + lVar5) = iVar1;
      lVar5 = lVar5 + 0x60;
      iVar6 = iVar6 + 1;
    } while (iVar6 < *(int *)(param_1 + 0xa8));
  }
  return;
}

