// rglPriority_selector<Network_prioritized_object>::select_top_with_size_aux(int const&, int const&, int const&)  macOS 0x100a64240

void FUN_100a64240(int *param_1,int *param_2,int *param_3)

{
  float *pfVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  long lVar5;
  undefined4 *puVar6;
  int *piVar7;
  int iVar8;
  long lVar9;
  int iVar10;
  bool bVar11;
  int iVar12;
  int local_44;
  int *local_40;
  int local_34;
  
  iVar12 = *param_3;
  local_34 = *param_2;
  iVar8 = iVar12 - local_34;
  if (iVar8 != 0 && local_34 <= iVar12) {
    iVar10 = 0;
    iVar4 = 0;
    if (1 < iVar8) {
      DAT_1012c4b10 = DAT_1012c4b10 * 0x343fd + 0x269ec3;
      iVar4 = (int)((long)(ulong)(DAT_1012c4b10 >> 0x10 & 0x7fff) % (long)iVar8);
    }
    iVar12 = iVar12 + -1;
    fVar2 = (float)(&DAT_103855e54)[(long)(int)(&DAT_10384c210)[iVar4 + local_34] * 4];
    bVar11 = true;
    do {
      iVar8 = (&DAT_10384c210)[iVar12];
      pfVar1 = (float *)(&DAT_103855e54 + (long)iVar8 * 4);
      iVar4 = 0;
      if (fVar2 != *pfVar1) {
        iVar4 = -1;
      }
      if (NAN(fVar2) || NAN(*pfVar1)) {
        iVar4 = -1;
      }
      if (*pfVar1 <= fVar2 && fVar2 != *pfVar1) {
        iVar4 = 1;
      }
      if (iVar4 < 1) {
        if (iVar4 != 0) {
          bVar11 = false;
        }
        iVar10 = iVar10 + *(int *)(&DAT_103855e58 + (long)iVar8 * 2);
        iVar12 = iVar12 + -1;
      }
      else {
        iVar4 = (&DAT_10384c210)[local_34];
        if (fVar2 < (float)(&DAT_103855e54)[(long)iVar4 * 4] ||
            fVar2 == (float)(&DAT_103855e54)[(long)iVar4 * 4]) {
          (&DAT_10384c210)[local_34] = iVar8;
          (&DAT_10384c210)[iVar12] = iVar4;
          iVar10 = iVar10 + *(int *)(&DAT_103855e58 + (long)iVar4 * 2);
          iVar12 = iVar12 + -1;
          local_34 = local_34 + 1;
        }
        else {
          local_34 = local_34 + 1;
        }
      }
    } while (local_34 <= iVar12);
    iVar12 = *param_1;
    if (iVar12 < iVar10) {
      if ((bVar11) && (local_34 == *param_2)) {
        if (*param_3 <= local_34) {
          return;
        }
        lVar5 = (long)local_34;
        lVar9 = (long)(int)(&DAT_10384c210)[lVar5];
        iVar8 = *(int *)(&DAT_103855e58 + lVar9 * 2);
        if (iVar12 <= iVar8) {
          return;
        }
        do {
          lVar5 = lVar5 + 1;
          (&DAT_10387cf54)[DAT_103886b94] = (int)lVar9;
          DAT_103886b94 = DAT_103886b94 + 1;
          if (*param_3 <= lVar5) {
            return;
          }
          lVar9 = (long)(int)(&DAT_10384c210)[lVar5];
          iVar8 = iVar8 + *(int *)(&DAT_103855e58 + lVar9 * 2);
        } while (iVar8 < *param_1);
        return;
      }
      param_2 = &local_34;
      piVar7 = param_3;
    }
    else {
      iVar8 = *param_3;
      if (local_34 < iVar8) {
        lVar5 = (long)local_34;
        puVar6 = &DAT_10384c210 + lVar5;
        do {
          (&DAT_10387cf54)[DAT_103886b94] = *puVar6;
          DAT_103886b94 = DAT_103886b94 + 1;
          lVar5 = lVar5 + 1;
          iVar8 = *param_3;
          puVar6 = puVar6 + 1;
        } while (lVar5 < iVar8);
        iVar12 = *param_1;
      }
      iVar4 = iVar12 + -100;
      if ((int)((float)iVar12 * 0.9) < iVar12 + -100) {
        iVar4 = (int)((float)iVar12 * 0.9);
      }
      iVar3 = *param_2;
      lVar5 = (long)iVar3;
      if ((iVar4 <= iVar10) || (iVar8 - iVar3 < 2)) {
        if (local_34 <= iVar3) {
          return;
        }
        lVar9 = (long)(int)(&DAT_10384c210)[lVar5];
        iVar10 = iVar10 + *(int *)(&DAT_103855e58 + lVar9 * 2);
        if (iVar12 <= iVar10) {
          return;
        }
        do {
          lVar5 = lVar5 + 1;
          (&DAT_10387cf54)[DAT_103886b94] = (int)lVar9;
          DAT_103886b94 = DAT_103886b94 + 1;
          if (local_34 <= lVar5) {
            return;
          }
          lVar9 = (long)(int)(&DAT_10384c210)[lVar5];
          iVar10 = iVar10 + *(int *)(&DAT_103855e58 + lVar9 * 2);
        } while (iVar10 < *param_1);
        return;
      }
      local_44 = iVar12 - iVar10;
      param_1 = &local_44;
      piVar7 = &local_34;
    }
    local_40 = param_3;
    FUN_100a64240(param_1,param_2,piVar7);
  }
  return;
}

