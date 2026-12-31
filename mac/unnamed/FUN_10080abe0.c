// FUN_10080abe0  macOS 0x10080abe0

void FUN_10080abe0(long param_1,ulong param_2,int param_3)

{
  int iVar1;
  ulong uVar2;
  ulong *puVar3;
  int iVar4;
  int iVar5;
  ulong uVar6;
  long lVar7;
  int *piVar8;
  long lVar9;
  uint uVar10;
  ulong uVar11;
  int iVar12;
  long lVar13;
  long lVar14;
  
  _pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x440));
  *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) + -1;
  lVar13 = (long)param_3 + param_2;
  if (lVar13 == *(long *)(param_1 + 0x18)) {
    *(ulong *)(param_1 + 0x18) = param_2;
    iVar5 = *(int *)(param_1 + 0x38);
    if ((long)iVar5 != 0) {
      iVar4 = iVar5 + -1;
      piVar8 = (int *)(*(long *)(param_1 + 0x30) + -8 + (long)iVar5 * 0x10);
      do {
        if ((long)*piVar8 + *(long *)(piVar8 + -2) != param_2) break;
        *(long *)(param_1 + 0x18) = *(long *)(piVar8 + -2);
        *(int *)(param_1 + 0x38) = iVar4;
        iVar4 = iVar4 + -1;
        piVar8 = piVar8 + -4;
      } while (iVar4 != -1);
    }
  }
  else {
    iVar5 = *(int *)(param_1 + 0x38);
    uVar11 = (ulong)iVar5;
    if (uVar11 == 0) {
      *(undefined4 *)(param_1 + 0x38) = 1;
      puVar3 = *(ulong **)(param_1 + 0x30);
      *puVar3 = param_2;
      *(int *)(puVar3 + 1) = param_3;
    }
    else {
      uVar6 = uVar11 << 4 | 8;
      lVar14 = -(uVar11 << 0x20);
      iVar4 = iVar5 + 2;
      do {
        iVar12 = iVar4;
        lVar9 = lVar14;
        iVar1 = iVar12 + -2;
        if (iVar1 < 1) goto LAB_10080ac82;
        lVar7 = *(long *)(param_1 + 0x30);
        uVar2 = *(ulong *)(lVar7 + -0x18 + uVar6);
        uVar6 = uVar6 - 0x10;
        lVar14 = lVar9 + 0x100000000;
        iVar4 = iVar12 + -1;
      } while (param_2 <= uVar2);
      if (uVar2 + (long)*(int *)(lVar7 + uVar6) == param_2) {
        param_3 = *(int *)(lVar7 + uVar6) + param_3;
        *(int *)(lVar7 + uVar6) = param_3;
        if (iVar12 + -2 <= *(int *)(param_1 + 0x38) + -1) {
          lVar14 = (0x100000000 - (lVar9 + 0x100000000) >> 0x20) * 0x10;
          if (lVar13 == *(long *)(*(long *)(param_1 + 0x30) + lVar14)) {
            *(int *)(lVar7 + uVar6) = param_3 + *(int *)(*(long *)(param_1 + 0x30) + 8 + lVar14);
            iVar5 = *(int *)(param_1 + 0x38);
            *(int *)(param_1 + 0x38) = iVar5 + -1;
            iVar5 = (iVar5 - (iVar12 + -1)) * 0x10;
            if (0 < iVar5) {
              lVar13 = *(long *)(param_1 + 0x30) + 0x10 + (long)(iVar12 + -2) * 0x10;
              lVar14 = 0;
              do {
                *(undefined8 *)(lVar13 + -0x10 + lVar14) = *(undefined8 *)(lVar13 + lVar14);
                lVar14 = lVar14 + 8;
              } while ((int)lVar14 < iVar5);
            }
          }
        }
      }
      else {
LAB_10080ac82:
        if (iVar1 <= iVar5 + -1) {
          lVar14 = *(long *)(param_1 + 0x30);
          lVar7 = (-lVar9 >> 0x20) * 0x10;
          if (*(long *)(lVar14 + lVar7) == lVar13) {
            piVar8 = (int *)(lVar14 + 8 + lVar7);
            *piVar8 = *piVar8 + param_3;
            *(ulong *)(lVar14 + lVar7) = param_2;
            goto LAB_10080addf;
          }
        }
        *(int *)(param_1 + 0x38) = iVar5 + 1;
        if (iVar1 < iVar5) {
          lVar13 = uVar11 * 0x10;
          do {
            lVar13 = lVar13 + -0x10;
            lVar14 = *(long *)(param_1 + 0x30);
            *(undefined8 *)(lVar14 + 0x18 + lVar13) = *(undefined8 *)(lVar14 + 8 + lVar13);
            *(undefined8 *)(lVar14 + 0x10 + lVar13) = *(undefined8 *)(lVar14 + lVar13);
            uVar10 = (int)uVar11 - 1;
            uVar11 = (ulong)uVar10;
          } while (iVar1 < (int)uVar10);
        }
        lVar13 = *(long *)(param_1 + 0x30);
        lVar14 = (-lVar9 >> 0x20) * 0x10;
        *(ulong *)(lVar13 + lVar14) = param_2;
        *(int *)(lVar13 + 8 + lVar14) = param_3;
      }
    }
  }
LAB_10080addf:
  _pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x440));
  return;
}

