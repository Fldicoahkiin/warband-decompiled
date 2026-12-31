// FUN_1007ae3a0  macOS 0x1007ae3a0

void FUN_1007ae3a0(long param_1,undefined8 *param_2,long *param_3,long param_4,long *param_5)

{
  int iVar1;
  long lVar2;
  ushort uVar3;
  ushort uVar4;
  int iVar5;
  void *pvVar6;
  long lVar7;
  long lVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  int *piVar13;
  ushort uVar14;
  int iVar15;
  long lVar16;
  long lVar17;
  int *piVar18;
  uint local_48;
  long local_40;
  int local_38;
  
  iVar1 = *(int *)(param_4 + 8);
  pvVar6 = _pthread_getspecific(DAT_103b88b88);
  local_48 = iVar1 * 4 + 0x7f;
  uVar12 = local_48 & 0xffffff80;
  lVar16 = (long)(int)uVar12;
  if (*(int *)((long)pvVar6 + 0x10) < (int)uVar12) {
LAB_1007ae3f8:
    lVar7 = FUN_1008137f0(pvVar6,uVar12);
  }
  else {
    lVar7 = *(long *)((long)pvVar6 + 0x18);
    if (*(ulong *)((long)pvVar6 + 0x20) < (ulong)(lVar7 + lVar16)) goto LAB_1007ae3f8;
    *(long *)((long)pvVar6 + 0x18) = lVar7 + lVar16;
  }
  pvVar6 = _pthread_getspecific(DAT_103b88b88);
  if ((int)uVar12 <= *(int *)((long)pvVar6 + 0x10)) {
    local_40 = *(long *)((long)pvVar6 + 0x18);
    if ((ulong)(local_40 + lVar16) <= *(ulong *)((long)pvVar6 + 0x20)) {
      *(long *)((long)pvVar6 + 0x18) = local_40 + lVar16;
      goto LAB_1007ae440;
    }
  }
  local_40 = FUN_1008137f0(pvVar6,uVar12);
LAB_1007ae440:
  if (0 < iVar1) {
    lVar8 = 0;
    while( true ) {
      *(undefined4 *)(local_40 + lVar8 * 4) = 0;
      *(undefined4 *)(lVar7 + lVar8 * 4) = 0;
      if (iVar1 + -1 == (int)lVar8) break;
      lVar8 = lVar8 + 1;
    }
  }
  local_48 = local_48 & 0xffffff80;
  if (*(char *)(param_1 + 0x145) == '\0') {
    if (0 < (int)param_3[1]) {
      lVar8 = 0;
      do {
        lVar2 = *(long *)(*param_3 + lVar8 * 8);
        lVar17 = (long)*(int *)(*(long *)*param_2 + lVar8 * 4);
        *(undefined4 *)(local_40 + lVar17 * 4) = 1;
        uVar14 = *(ushort *)(lVar2 + 0x100);
        uVar12 = (uint)uVar14;
        if (uVar14 == 0) {
          uVar12 = 1;
        }
        piVar18 = (int *)(lVar7 + lVar17 * 4);
        *piVar18 = *piVar18 + uVar12;
        lVar8 = lVar8 + 1;
      } while ((int)lVar8 < (int)param_3[1]);
    }
  }
  else if (0 < (int)param_3[1]) {
    lVar8 = 0;
    do {
      lVar2 = *(long *)(*param_3 + lVar8 * 8);
      uVar14 = *(ushort *)(lVar2 + 0x15e);
      uVar3 = uVar14 >> 7;
      if (uVar14 >> 0xe != (ushort)*(byte *)(param_1 + 0x3ed)) {
        uVar3 = uVar14;
      }
      uVar14 = *(ushort *)(lVar2 + 0x160);
      uVar4 = uVar14 >> 7;
      if (uVar14 >> 0xe != (ushort)*(byte *)(param_1 + 0x3ee)) {
        uVar4 = uVar14;
      }
      uVar14 = uVar4 & 0x7f;
      if ((uVar4 & 0x7f) < (uVar3 & 0x7f)) {
        uVar14 = uVar3 & 0x7f;
      }
      lVar17 = (long)*(int *)(*(long *)*param_2 + lVar8 * 4);
      if (uVar14 < 6) {
        *(undefined4 *)(local_40 + lVar17 * 4) = 1;
      }
      uVar12 = (uint)*(ushort *)(lVar2 + 0x100);
      if (*(ushort *)(lVar2 + 0x100) == 0) {
        uVar12 = 1;
      }
      piVar18 = (int *)(lVar7 + lVar17 * 4);
      *piVar18 = *piVar18 + uVar12;
      lVar8 = lVar8 + 1;
    } while ((int)lVar8 < (int)param_3[1]);
  }
  iVar10 = 0;
  if (0 < iVar1) {
    lVar8 = 0;
    do {
      if (*(int *)(local_40 + lVar8 * 4) == 0) {
        *(undefined4 *)(lVar7 + lVar8 * 4) = 0xffffffff;
      }
      lVar8 = lVar8 + 1;
    } while (iVar1 != (int)lVar8);
    iVar10 = 0;
    if (0 < iVar1) {
      lVar8 = 0;
      iVar10 = 0;
      do {
        iVar9 = *(int *)(lVar7 + lVar8 * 4);
        iVar11 = iVar10;
        if (iVar9 != -2) {
          iVar11 = iVar10 + 1;
          *(undefined1 *)(*param_5 + (long)iVar10) = 0;
          *(int *)(local_40 + lVar8 * 4) = iVar10;
          if ((-1 < iVar9) && (iVar5 = (int)lVar8 + 1, iVar5 < iVar1)) {
            while (iVar9 + 10 < *(int *)(param_1 + 0x114)) {
              piVar18 = (int *)(local_40 + (long)iVar5 * 4);
              piVar13 = (int *)(lVar7 + (long)iVar5 * 4);
              while ((*piVar13 < 0 ||
                     (iVar15 = *piVar13 + iVar9, *(int *)(param_1 + 0x114) <= iVar15))) {
                iVar5 = iVar5 + 1;
                piVar18 = piVar18 + 1;
                piVar13 = piVar13 + 1;
                if (iVar1 <= iVar5) goto LAB_1007ae670;
              }
              *(undefined1 *)(*param_5 + (long)iVar10) = 1;
              *piVar18 = iVar10;
              *piVar13 = -2;
              iVar5 = iVar5 + 1;
              iVar9 = iVar15;
              if (iVar1 <= iVar5) break;
            }
          }
        }
LAB_1007ae670:
        iVar10 = iVar11;
        lVar8 = lVar8 + 1;
      } while ((int)lVar8 != iVar1);
    }
  }
  local_38 = iVar1;
  FUN_1007fbf90(param_2,&local_40,iVar10,param_4);
  iVar1 = local_38;
  lVar8 = local_40;
  pvVar6 = _pthread_getspecific(DAT_103b88b88);
  uVar12 = iVar1 * 4 + 0x7fU & 0xffffff80;
  if (((*(int *)((long)pvVar6 + 0x10) < (int)uVar12) ||
      ((int)uVar12 + lVar8 != *(long *)((long)pvVar6 + 0x18))) ||
     (*(long *)((long)pvVar6 + 0x28) == lVar8)) {
    FUN_100813ba0(pvVar6,lVar8);
  }
  else {
    *(long *)((long)pvVar6 + 0x18) = lVar8;
  }
  pvVar6 = _pthread_getspecific(DAT_103b88b88);
  if (((*(int *)((long)pvVar6 + 0x10) < (int)local_48) ||
      (lVar16 + lVar7 != *(long *)((long)pvVar6 + 0x18))) ||
     (*(long *)((long)pvVar6 + 0x28) == lVar7)) {
    FUN_100813ba0(pvVar6,lVar7);
  }
  else {
    *(long *)((long)pvVar6 + 0x18) = lVar7;
  }
  return;
}

