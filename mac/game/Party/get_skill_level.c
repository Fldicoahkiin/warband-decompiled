// Party::get_skill_level(int) const  macOS 0x10090fe2c

int FUN_10090fe2c(long param_1,int param_2)

{
  float *pfVar1;
  long lVar2;
  int iVar3;
  int iVar4;
  float *pfVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  int iVar9;
  int local_34;
  
  iVar4 = *(int *)(param_1 + 0x278);
  local_34 = param_2;
  if (iVar4 == 0) {
    iVar3 = 0;
    iVar9 = 0;
  }
  else {
    iVar9 = *(int *)(*(long *)(param_1 + 0x260) + 4);
    pfVar5 = (float *)&DAT_1014b3624;
    if (*(int *)(DAT_1018450c0 + 0x74c) == iVar9) {
      pfVar5 = (float *)&DAT_1014b3628;
    }
    iVar3 = 0;
    pfVar1 = (float *)(*(long *)(DAT_1018450c0 + 0x141a8) + 0x2d8 + (long)iVar9 * 0x1070);
    if (*pfVar5 < *pfVar1 || *pfVar5 == *pfVar1) {
      iVar3 = FUN_1009098b0(DAT_1018450c0,*(long *)(param_1 + 0x260) + 4,&local_34,
                            *(int *)(DAT_1018450c0 + 0x74c) == iVar9);
      iVar4 = *(int *)(param_1 + 0x278);
    }
    iVar9 = iVar3;
    if (1 < iVar4) {
      lVar7 = 1;
      lVar8 = 0x24;
      do {
        lVar2 = *(long *)(param_1 + 0x260);
        lVar6 = (long)*(int *)(lVar2 + lVar8) * 0x1070;
        if (((*(byte *)(*(long *)(DAT_1018450c0 + 0x141a8) + 0x268 + lVar6) & 0x10) != 0) &&
           (*(int *)(lVar2 + 4 + lVar8) == 0)) {
          pfVar5 = (float *)&DAT_1014b3628;
          if (*(int *)(DAT_1018450c0 + 0x74c) != *(int *)(lVar2 + lVar8)) {
            pfVar5 = (float *)&DAT_1014b3624;
          }
          pfVar1 = (float *)(*(long *)(DAT_1018450c0 + 0x141a8) + 0x2d8 + lVar6);
          if (*pfVar5 < *pfVar1 || *pfVar5 == *pfVar1) {
            iVar4 = FUN_1009098b0(DAT_1018450c0,lVar2 + lVar8,&local_34,
                                  *(int *)(lVar2 + 4) == *(int *)(DAT_1018450c0 + 0x74c));
            if (iVar9 < iVar4) {
              iVar9 = iVar4;
            }
            iVar4 = *(int *)(param_1 + 0x278);
          }
        }
        lVar7 = lVar7 + 1;
        lVar8 = lVar8 + 0x20;
      } while (lVar7 < iVar4);
    }
  }
  if ((1 < iVar3) && ((*(uint *)(&DAT_103834778 + (long)local_34 * 0x1e0) & 0x10) != 0)) {
    if (iVar3 < 5) {
      iVar9 = iVar9 + 1;
    }
    else {
      if (7 < iVar3) {
        return iVar9 + 3 + (uint)(9 < iVar3);
      }
      iVar9 = iVar9 + 2;
    }
  }
  return iVar9;
}

