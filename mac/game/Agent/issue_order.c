// Agent::issue_order(int)  macOS 0x100a88f0a

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_100a88f0a(long param_1,int param_2)

{
  int *piVar1;
  long lVar2;
  long lVar3;
  
  FUN_100a3928c(DAT_1018450c8,param_1 + 0xc);
  _DAT_10145d638 = (long)param_2;
  _DAT_10145d640 = (long)*(int *)(param_1 + 0xc);
  lVar2 = (long)*(int *)(DAT_1018450c8 + 0xc858) * 0x208;
  if (0 < *(int *)(DAT_103839480 + 0x1f0 + lVar2)) {
    piVar1 = (int *)(DAT_103839480 + 0x1f0 + lVar2);
    lVar3 = 0;
    lVar2 = 0;
    do {
      FUN_1008e41fe(*(long *)(piVar1 + 2) + lVar3,0xffffffb9);
      lVar2 = lVar2 + 1;
      lVar3 = lVar3 + 400;
    } while (lVar2 < *piVar1);
  }
  return;
}

