// FUN_10080aa20  macOS 0x10080aa20

long FUN_10080aa20(long param_1,int *param_2,char param_3)

{
  int iVar1;
  int iVar2;
  ulong uVar3;
  int *piVar4;
  int iVar5;
  long lVar6;
  int iVar7;
  long lVar8;
  int iVar9;
  long lVar10;
  
  _pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x440));
  iVar7 = *(int *)(param_1 + 0x38);
  lVar10 = 0;
  if (*(int *)(param_1 + 0x20) + 1 < (int)((*(uint *)(param_1 + 0x3c) & 0x3fffffff) * 2 - iVar7)) {
    iVar1 = *param_2;
    if (0 < iVar7) {
      piVar4 = (int *)(*(long *)(param_1 + 0x30) + -8 + (long)iVar7 * 0x10);
      iVar5 = -1;
      iVar9 = 0x7ffffff;
      do {
        iVar2 = *piVar4;
        iVar7 = iVar7 + -1;
        if (iVar2 < iVar9 && iVar1 <= iVar2) {
          iVar5 = iVar7;
          iVar9 = iVar2;
        }
        piVar4 = piVar4 + -4;
      } while (0 < iVar7);
      if (-1 < iVar5) {
        lVar6 = *(long *)(param_1 + 0x30);
        lVar8 = (long)iVar5 * 0x10;
        lVar10 = *(long *)(lVar6 + lVar8);
        if (((iVar9 == iVar1) || (param_3 != '\x01')) &&
           ((iVar9 * 2 <= iVar1 * 3 || (iVar1 < 0x401)))) {
          *param_2 = *(int *)(lVar6 + 8 + lVar8);
          iVar7 = *(int *)(param_1 + 0x38) + -1;
          *(int *)(param_1 + 0x38) = iVar7;
          iVar7 = (iVar7 - iVar5) * 0x10;
          if (0 < iVar7) {
            lVar8 = *(long *)(param_1 + 0x30) + 0x10 + lVar8;
            lVar6 = 0;
            do {
              *(undefined8 *)(lVar8 + -0x10 + lVar6) = *(undefined8 *)(lVar8 + lVar6);
              lVar6 = lVar6 + 8;
            } while ((int)lVar6 < iVar7);
          }
        }
        else {
          *param_2 = iVar1;
          piVar4 = (int *)(lVar6 + 8 + lVar8);
          *piVar4 = *piVar4 - iVar1;
          *(long *)(lVar6 + lVar8) = *(long *)(lVar6 + lVar8) + (long)iVar1;
        }
        *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) + 1;
        uVar3 = *(long *)(param_1 + 0x18) - *(long *)(param_1 + 8);
        if (*(ulong *)(param_1 + 0x28) < uVar3) {
          *(ulong *)(param_1 + 0x28) = uVar3;
        }
        goto LAB_10080ab87;
      }
    }
    lVar8 = *(long *)(param_1 + 0x18);
    lVar10 = 0;
    if (iVar1 <= *(int *)(param_1 + 0x10) - (int)lVar8) {
      *(long *)(param_1 + 0x18) = iVar1 + lVar8;
      *param_2 = iVar1;
      *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) + 1;
      uVar3 = *(long *)(param_1 + 0x18) - *(long *)(param_1 + 8);
      lVar10 = lVar8;
      if (*(ulong *)(param_1 + 0x28) < uVar3) {
        *(ulong *)(param_1 + 0x28) = uVar3;
      }
    }
  }
LAB_10080ab87:
  _pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x440));
  return lVar10;
}

