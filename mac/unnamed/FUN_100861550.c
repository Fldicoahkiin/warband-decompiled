// FUN_100861550  macOS 0x100861550

int FUN_100861550(int param_1,long *param_2,long *param_3,int param_4,long *param_5)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  long lVar5;
  ulong uVar6;
  
  uVar6 = (ulong)param_1;
  if (*(int *)(*param_2 + uVar6 * 4) == -1) {
    *(undefined4 *)(*param_2 + uVar6 * 4) = 0xfffffffe;
    uVar3 = *(uint *)(param_5 + 1);
    if (uVar3 == (*(uint *)((long)param_5 + 0xc) & 0x3fffffff)) {
      FUN_1007fb310(&DAT_103b87f60,param_5,4);
      uVar3 = *(uint *)(param_5 + 1);
    }
    *(int *)(*param_5 + (long)(int)uVar3 * 4) = param_1;
    *(int *)(param_5 + 1) = (int)param_5[1] + 1;
    iVar4 = hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::getWithDefault
                      ((ulong)(param_3 + 2),uVar6);
    if (iVar4 != -1) {
      lVar5 = *param_3;
      do {
        iVar1 = *(int *)(lVar5 + (long)iVar4 * 8);
        iVar2 = *(int *)(*param_2 + (long)iVar1 * 4);
        if (iVar2 == -2) {
          uVar3 = *(uint *)(param_5 + 1);
          if (uVar3 == (*(uint *)((long)param_5 + 0xc) & 0x3fffffff)) {
            FUN_1007fb310(&DAT_103b87f60,param_5,4);
            uVar3 = *(uint *)(param_5 + 1);
          }
          *(int *)(*param_5 + (long)(int)uVar3 * 4) = iVar1;
        }
        else if (iVar2 == -1) {
          param_4 = FUN_100861550(iVar1,param_2,param_3,param_4,param_5);
        }
        lVar5 = *param_3;
        iVar4 = *(int *)(lVar5 + 4 + (long)iVar4 * 8);
      } while (iVar4 != -1);
    }
    *(int *)(param_5 + 1) = (int)param_5[1] + -1;
    *(int *)(*param_2 + uVar6 * 4) = param_4;
    param_4 = param_4 + 1;
  }
  return param_4;
}

