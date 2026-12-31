// Party::count_members_in_stack(int, int) const  macOS 0x10090ea90

int FUN_10090ea90(long param_1,int param_2,uint param_3)

{
  float *pfVar1;
  int iVar2;
  float *pfVar3;
  int iVar4;
  long lVar5;
  long lVar6;
  
  lVar6 = (long)param_2;
  if (((((param_3 & 0x20) == 0) ||
       (iVar2 = 0, *(int *)(param_1 + 4 + lVar6 * 0x20) != *(int *)(DAT_1018450c0 + 0x74c))) &&
      ((param_2 != 0 ||
       (((param_3 & 1) == 0 ||
        (iVar2 = 0,
        (*(byte *)(*(long *)(DAT_1018450c0 + 0x141a8) + 0x268 + (long)*(int *)(param_1 + 4) * 0x1070
                  ) & 0x10) == 0)))))) &&
     (((param_3 & 2) == 0 ||
      (iVar2 = 0,
      (*(byte *)(*(long *)(DAT_1018450c0 + 0x141a8) + 0x268 +
                (long)*(int *)(param_1 + 4 + lVar6 * 0x20) * 0x1070) & 0x10) == 0)))) {
    if ((param_3 & 4) != 0) {
      iVar2 = *(int *)(param_1 + 4 + lVar6 * 0x20);
      lVar5 = (long)iVar2 * 0x1070;
      if ((*(byte *)(*(long *)(DAT_1018450c0 + 0x141a8) + 0x268 + lVar5) & 0x10) != 0) {
        pfVar3 = (float *)&DAT_1014b3624;
        if (*(int *)(DAT_1018450c0 + 0x74c) == iVar2) {
          pfVar3 = (float *)&DAT_1014b3628;
        }
        pfVar1 = (float *)(*(long *)(DAT_1018450c0 + 0x141a8) + 0x2d8 + lVar5);
        if (*pfVar1 <= *pfVar3 && *pfVar3 != *pfVar1) {
          return 0;
        }
      }
    }
    if ((((param_3 & 8) == 0) ||
        (iVar2 = 0,
        (*(byte *)(*(long *)(DAT_1018450c0 + 0x141a8) + 0x268 +
                  (long)*(int *)(param_1 + 4 + lVar6 * 0x20) * 0x1070) & 0x10) != 0)) &&
       (((param_3 & 0x10) == 0 || (iVar2 = 0, (*(byte *)(param_1 + 8 + lVar6 * 0x20) & 1) == 0)))) {
      lVar6 = lVar6 * 0x20;
      iVar4 = *(int *)(param_1 + lVar6);
      if (((param_3 & 0x100) != 0) &&
         ((*(byte *)(*(long *)(DAT_1018450c0 + 0x141a8) + 0x268 +
                    (long)*(int *)(param_1 + 4 + lVar6) * 0x1070) & 0x10) == 0)) {
        iVar4 = iVar4 - *(int *)(param_1 + 0x10 + lVar6);
      }
      iVar2 = 0;
      if (-1 < iVar4) {
        iVar2 = iVar4;
      }
    }
  }
  return iVar2;
}

