// FUN_1007d4790  macOS 0x1007d4790

void FUN_1007d4790(long param_1,long *param_2)

{
  int iVar1;
  uint uVar2;
  long lVar3;
  
  iVar1 = *(int *)(param_1 + 0x40);
  if (0 < iVar1) {
    lVar3 = 0;
    do {
      if (*(char *)(*(long *)(param_1 + 0x38) + lVar3) != -1) {
        uVar2 = *(uint *)(param_2 + 1);
        if (uVar2 == (*(uint *)((long)param_2 + 0xc) & 0x3fffffff)) {
          FUN_1007fb310(&DAT_103b87f60,param_2,2);
          uVar2 = *(uint *)(param_2 + 1);
        }
        *(short *)(*param_2 + (long)(int)uVar2 * 2) = (short)lVar3;
        *(int *)(param_2 + 1) = (int)param_2[1] + 1;
        iVar1 = *(int *)(param_1 + 0x40);
      }
      lVar3 = lVar3 + 1;
    } while ((int)lVar3 < iVar1);
  }
  return;
}

