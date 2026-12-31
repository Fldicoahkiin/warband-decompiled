// rglScene_map::insert_body_aux(rglBody_part*)  macOS 0x100a2224e

void FUN_100a2224e(long param_1,long *param_2)

{
  long *plVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  bool bVar5;
  byte bVar6;
  long lVar7;
  long lVar8;
  int iVar9;
  int iVar10;
  long lVar11;
  long *plVar12;
  long lVar13;
  long lVar14;
  long lVar15;
  long lVar16;
  float fVar17;
  long *local_70;
  int local_58 [4];
  int local_48 [2];
  long local_40;
  byte local_31;
  
  local_40 = param_1;
  lVar7 = (**(code **)(*param_2 + 0x58))(param_2);
  lVar8 = 0;
  do {
    fVar17 = (*(float *)(lVar7 + lVar8 * 4) - *(float *)(local_40 + 0x10 + lVar8 * 4)) /
             *(float *)(local_40 + 0x20 + lVar8 * 4);
    iVar9 = 0;
    if (0.0 < fVar17) {
      iVar10 = *(int *)(local_40 + 8 + lVar8 * 4) + -1;
      iVar9 = (int)fVar17 + 1;
      if ((float)iVar10 <= fVar17) {
        iVar9 = iVar10;
      }
    }
    local_58[lVar8] = iVar9;
    lVar8 = lVar8 + 1;
  } while (lVar8 != 2);
  lVar7 = (**(code **)(*param_2 + 0x60))(param_2);
  lVar8 = 0;
  do {
    fVar17 = (*(float *)(lVar7 + lVar8 * 4) - *(float *)(local_40 + 0x10 + lVar8 * 4)) /
             *(float *)(local_40 + 0x20 + lVar8 * 4);
    iVar9 = 0;
    if (0.0 < fVar17) {
      iVar10 = *(int *)(local_40 + 8 + lVar8 * 4) + -1;
      iVar9 = (int)fVar17 + 1;
      if ((float)iVar10 <= fVar17) {
        iVar9 = iVar10;
      }
    }
    local_48[lVar8] = iVar9;
    lVar8 = lVar8 + 1;
  } while (lVar8 != 2);
  lVar7 = (long)local_58[0];
  iVar9 = *(int *)((long)param_2 + 0x14);
  if (local_58[0] == iVar9) {
    iVar10 = (int)param_2[3];
    if (local_58[1] == (int)param_2[3]) {
      if (local_48[0] == *(int *)((long)param_2 + 0x1c)) {
        iVar10 = local_58[1];
        if (local_48[1] == (int)param_2[4]) {
          return;
        }
      }
      else {
        iVar10 = local_58[1];
      }
    }
  }
  else {
    iVar10 = (int)param_2[3];
  }
  local_70 = param_2 + 3;
  if (local_58[0] <= iVar9) {
    iVar9 = local_58[0];
  }
  if (local_58[1] <= iVar10) {
    iVar10 = local_58[1];
  }
  lVar8 = (long)local_48[0];
  iVar2 = *(int *)((long)param_2 + 0x1c);
  if (*(int *)((long)param_2 + 0x1c) <= local_48[0]) {
    iVar2 = local_48[0];
  }
  lVar11 = (long)local_48[1];
  local_58[3] = (int)param_2[4];
  if ((int)param_2[4] <= local_48[1]) {
    local_58[3] = local_48[1];
  }
  if (iVar9 <= iVar2) {
    lVar16 = (long)local_58[1];
    lVar13 = (long)local_58[3];
    lVar15 = (long)iVar9;
    do {
      if (iVar10 <= local_58[3]) {
        local_31 = lVar8 < lVar15 || lVar15 < lVar7;
        lVar14 = (long)iVar10;
        do {
          if (((lVar15 < *(int *)((long)param_2 + 0x14)) ||
              (*(int *)((long)param_2 + 0x1c) < lVar15)) || (lVar14 < (int)*local_70)) {
            if ((lVar14 <= lVar11) && (lVar16 <= lVar14 && local_31 == 0)) {
LAB_100a224cf:
              FUN_10097dccc(lVar14 * 0x50 + *(long *)(*(long *)(local_40 + 0x28) + lVar15 * 8),
                            param_2);
            }
          }
          else {
            bVar6 = ~local_31 & lVar16 <= lVar14 & lVar14 <= lVar11;
            if ((int)param_2[4] < lVar14) {
              if (bVar6 != 0) goto LAB_100a224cf;
            }
            else if (bVar6 == 0) {
              FUN_100a22528(*(long *)(*(long *)(local_40 + 0x28) + lVar15 * 8) + lVar14 * 0x50,
                            param_2);
              lVar3 = *(long *)(*(long *)(local_40 + 0x28) + lVar15 * 8);
              plVar1 = (long *)(lVar3 + 0x18 + lVar14 * 0x50);
              plVar12 = (long *)plVar1[1];
              if (plVar12 == plVar1) {
LAB_100a22470:
                if (plVar12 != plVar1) {
                  lVar4 = *plVar12;
                  *(long *)(lVar4 + 8) = plVar12[1];
                  *(long *)plVar12[1] = lVar4;
                  plVar1 = (long *)(lVar3 + 0x28 + lVar14 * 0x50);
                  *plVar1 = *plVar1 + -1;
                  operator_delete(plVar12);
                }
              }
              else {
                do {
                  if ((long *)plVar12[2] == param_2) goto LAB_100a22470;
                  plVar12 = (long *)plVar12[1];
                } while (plVar1 != plVar12);
              }
            }
          }
          bVar5 = lVar14 < lVar13;
          lVar14 = lVar14 + 1;
        } while (bVar5);
      }
      bVar5 = lVar15 < iVar2;
      lVar15 = lVar15 + 1;
    } while (bVar5);
  }
  *(ulong *)((long)param_2 + 0x14) = CONCAT44(local_58[1],local_58[0]);
  *(ulong *)((long)param_2 + 0x1c) = CONCAT44(local_48[1],local_48[0]);
  return;
}

