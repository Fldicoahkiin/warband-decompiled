// rglPriority_selector<Network_prioritized_object>::select_top_with_size_aux(int const&, int const&, int const&)  Windows 0x496ac0

void __thiscall FUN_00496ac0(int param_1,int *param_2,int *param_3,int *param_4)

{
  float *pfVar1;
  float fVar2;
  bool bVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int local_8;
  int local_4;
  
  if (*param_3 < *param_4) {
    iVar4 = *param_4 - *param_3;
    if (iVar4 < 2) {
      iVar4 = 0;
    }
    else {
      DAT_0085f3a0 = DAT_0085f3a0 * 0x343fd + 0x269ec3;
      iVar4 = (int)((longlong)(ulonglong)(DAT_0085f3a0 >> 0x10 & 0x7fff) % (longlong)iVar4);
    }
    iVar6 = *param_3;
    pfVar1 = (float *)(*(int *)(param_1 + (iVar6 + iVar4) * 4) * 0x10 + 0x9c44 + param_1);
    iVar4 = *param_4 + -1;
    iVar8 = 0;
    bVar3 = true;
    iVar7 = iVar4 - iVar6;
    local_8 = iVar6;
    while (-1 < iVar7) {
      iVar5 = *(int *)(param_1 + iVar4 * 4) * 0x10;
      iVar7 = iVar5 + param_1;
      fVar2 = *pfVar1;
      if (*(float *)(iVar5 + 0x9c44 + param_1) < *pfVar1) {
        if (fVar2 <= *(float *)(*(int *)(param_1 + iVar6 * 4) * 0x10 + 0x9c44 + param_1)) {
          iVar7 = *(int *)(param_1 + iVar6 * 4);
          *(undefined4 *)(param_1 + iVar6 * 4) = *(undefined4 *)(param_1 + iVar4 * 4);
          *(int *)(param_1 + iVar4 * 4) = iVar7;
          iVar8 = iVar8 + *(int *)(iVar7 * 0x10 + 0x9c48 + param_1);
          iVar4 = iVar4 + -1;
          iVar6 = local_8;
        }
        iVar6 = iVar6 + 1;
        local_8 = iVar6;
      }
      else {
        if (*(float *)(iVar7 + 0x9c44) != fVar2) {
          bVar3 = false;
        }
        iVar8 = iVar8 + *(int *)(iVar7 + 0x9c48);
        iVar4 = iVar4 + -1;
      }
      iVar7 = iVar4 - iVar6;
    }
    if (*param_2 < iVar8) {
      if ((bVar3) && (iVar4 = *param_3, iVar6 == iVar4)) {
        iVar6 = 0;
        if (iVar4 < *param_4) {
          while( true ) {
            iVar8 = *(int *)(param_1 + iVar4 * 4);
            iVar6 = iVar6 + *(int *)(param_1 + 0x9c48 + iVar8 * 0x10);
            if (*param_2 <= iVar6) break;
            *(int *)(param_1 + 0x30d44 + *(int *)(param_1 + 0x3a984) * 4) = iVar8;
            *(int *)(param_1 + 0x3a984) = *(int *)(param_1 + 0x3a984) + 1;
            iVar4 = iVar4 + 1;
            if (*param_4 <= iVar4) {
              return;
            }
          }
        }
      }
      else {
        FUN_00496ac0(param_2,&local_8,param_4);
      }
    }
    else {
      if (iVar6 < *param_4) {
        do {
          *(undefined4 *)(param_1 + 0x30d44 + *(int *)(param_1 + 0x3a984) * 4) =
               *(undefined4 *)(param_1 + iVar6 * 4);
          *(int *)(param_1 + 0x3a984) = *(int *)(param_1 + 0x3a984) + 1;
          iVar6 = iVar6 + 1;
        } while (iVar6 < *param_4);
        iVar6 = local_8;
      }
      iVar4 = *param_2;
      local_4 = iVar4;
      iVar7 = FUN_00624870();
      if (iVar4 + -100 <= iVar7) {
        iVar7 = iVar4 + -100;
      }
      if ((iVar8 < iVar7) && (1 < *param_4 - *param_3)) {
        param_4 = (int *)(iVar4 - iVar8);
        FUN_00496ac0(&param_4,param_3,&local_8);
        return;
      }
      iVar4 = *param_3;
      if (iVar4 < iVar6) {
        while( true ) {
          iVar6 = *(int *)(param_1 + iVar4 * 4);
          iVar8 = iVar8 + *(int *)(iVar6 * 0x10 + 0x9c48 + param_1);
          if (*param_2 <= iVar8) break;
          *(int *)(param_1 + 0x30d44 + *(int *)(param_1 + 0x3a984) * 4) = iVar6;
          *(int *)(param_1 + 0x3a984) = *(int *)(param_1 + 0x3a984) + 1;
          iVar4 = iVar4 + 1;
          if (local_8 <= iVar4) {
            return;
          }
        }
      }
    }
  }
  return;
}

