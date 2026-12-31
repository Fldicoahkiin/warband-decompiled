// Agent::set_currently_being_used_item_id(int const&)  macOS 0x100a9dfd0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_100a9dfd0(long param_1,uint *param_2)

{
  int *piVar1;
  uint uVar2;
  uint uVar3;
  long lVar4;
  long lVar5;
  
  if (DAT_101464ca8 != 1) {
    uVar2 = *(uint *)(param_1 + 0x28);
    uVar3 = *param_2;
    if (uVar2 != uVar3) {
      if ((-1 < (int)uVar2) && ((int)uVar2 < *(int *)(DAT_1018450c8 + 0xd994))) {
        lVar4 = *(long *)(*(long *)(DAT_1018450c8 + 0xd9b0) + (ulong)(uVar2 >> 4) * 8);
        lVar5 = (ulong)(uVar2 & 0xf) * 0x2b8;
        if (*(int *)(lVar4 + 8 + lVar5) != 0) {
          _DAT_10145d638 = (long)*(int *)(param_1 + 0xc);
          lVar4 = (long)*(int *)(lVar4 + 0x1b8 + lVar5) * 0x118;
          _DAT_10145d640 = (long)(int)uVar2;
          if (0 < *(int *)(DAT_1028261f8 + 0x100 + lVar4)) {
            piVar1 = (int *)(DAT_1028261f8 + 0x100 + lVar4);
            lVar5 = 0;
            lVar4 = 0;
            do {
              FUN_100ae6ea2(*(long *)(piVar1 + 2) + lVar5,0xffffffd0);
              lVar4 = lVar4 + 1;
              lVar5 = lVar5 + 0xc0;
            } while (lVar4 < *piVar1);
            uVar3 = *param_2;
          }
        }
      }
      if ((-1 < (int)uVar3) && ((int)uVar3 < *(int *)(DAT_1018450c8 + 0xd994))) {
        lVar4 = *(long *)(*(long *)(DAT_1018450c8 + 0xd9b0) + (ulong)(uVar3 >> 4) * 8);
        lVar5 = (ulong)(uVar3 & 0xf) * 0x2b8;
        if (*(int *)(lVar4 + 8 + lVar5) != 0) {
          _DAT_10145d638 = (long)*(int *)(param_1 + 0xc);
          _DAT_10145d640 = (long)(int)uVar3;
          lVar4 = (long)*(int *)(lVar4 + 0x1b8 + lVar5) * 0x118;
          if (0 < *(int *)(DAT_1028261f8 + 0x100 + lVar4)) {
            piVar1 = (int *)(DAT_1028261f8 + 0x100 + lVar4);
            lVar5 = 0;
            lVar4 = 0;
            do {
              FUN_100ae6ea2(*(long *)(piVar1 + 2) + lVar5,0xffffffd1);
              lVar4 = lVar4 + 1;
              lVar5 = lVar5 + 0xc0;
            } while (lVar4 < *piVar1);
          }
        }
      }
    }
  }
  *(uint *)(param_1 + 0x28) = *param_2;
  return;
}

