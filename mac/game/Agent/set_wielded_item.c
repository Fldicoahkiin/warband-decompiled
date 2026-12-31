// Agent::set_wielded_item(int const&, int const&)  macOS 0x100a75140

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_100a75140(long param_1,int *param_2,int *param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  long lVar5;
  long lVar6;
  
  iVar3 = *param_2;
  iVar2 = *(int *)(param_1 + 0xa00 + (long)iVar3 * 4);
  iVar4 = *param_3;
  if (iVar2 != iVar4) {
    if ((-1 < iVar2) && (lVar6 = (long)*(int *)(param_1 + 0x9a4 + (long)iVar2 * 8), -1 < lVar6)) {
      _DAT_10145d638 = (long)*(int *)(param_1 + 0xc);
      lVar5 = (long)*(int *)(DAT_1018450c8 + 0xc858) * 0x208;
      _DAT_10145d640 = lVar6;
      if (0 < *(int *)(DAT_103839480 + 0x1f0 + lVar5)) {
        piVar1 = (int *)(DAT_103839480 + 0x1f0 + lVar5);
        lVar6 = 0;
        lVar5 = 0;
        do {
          FUN_1008e41fe(*(long *)(piVar1 + 2) + lVar6,0xffffffc6);
          lVar5 = lVar5 + 1;
          lVar6 = lVar6 + 400;
        } while (lVar5 < *piVar1);
        iVar4 = *param_3;
        iVar3 = *param_2;
      }
    }
    *(int *)(param_1 + 0xa00 + (long)iVar3 * 4) = iVar4;
    lVar6 = (long)*(int *)(param_1 + 0xa00 + (long)*param_2 * 4);
    if ((-1 < lVar6) && (lVar6 = (long)*(int *)(param_1 + 0x9a4 + lVar6 * 8), -1 < lVar6)) {
      _DAT_10145d638 = (long)*(int *)(param_1 + 0xc);
      lVar5 = (long)*(int *)(DAT_1018450c8 + 0xc858) * 0x208;
      _DAT_10145d640 = lVar6;
      if (0 < *(int *)(DAT_103839480 + 0x1f0 + lVar5)) {
        piVar1 = (int *)(DAT_103839480 + 0x1f0 + lVar5);
        lVar5 = 0;
        lVar6 = 0;
        do {
          FUN_1008e41fe(*(long *)(piVar1 + 2) + lVar5,0xffffffc7);
          lVar6 = lVar6 + 1;
          lVar5 = lVar5 + 400;
        } while (lVar6 < *piVar1);
      }
    }
  }
  return;
}

