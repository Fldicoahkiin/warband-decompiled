// hkJobQueue::setQueueCapacityForJobType(hkJobType, int)  macOS 0x1007f34b0

void FUN_1007f34b0(pthread_mutex_t *param_1,int param_2,int param_3)

{
  long *plVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  undefined8 uVar5;
  long lVar6;
  void *pvVar7;
  long lVar8;
  undefined4 *puVar9;
  ulong uVar10;
  undefined4 *puVar11;
  int *piVar12;
  int iVar13;
  long lVar14;
  int *piVar15;
  long lVar16;
  int *piVar17;
  int iVar18;
  
  _pthread_mutex_lock(param_1);
  lVar4 = *(long *)param_1[1].__opaque;
  lVar6 = (long)(param_2 + *(int *)(param_1[1].__opaque + 0x24));
  iVar13 = *(int *)(lVar4 + 0x40 + lVar6 * 0x18);
  if (iVar13 < param_3) {
    piVar17 = (int *)(lVar4 + 0x40 + lVar6 * 0x18);
    iVar13 = iVar13 * 2;
    if (iVar13 < param_3) {
      iVar13 = param_3;
    }
    pvVar7 = _pthread_getspecific(DAT_103b88b88);
    lVar8 = (**(code **)(**(long **)((long)pvVar7 + 0x58) + 0x10))
                      (*(long **)((long)pvVar7 + 0x58),iVar13 << 8);
    plVar1 = (long *)(lVar4 + 0x38 + lVar6 * 0x18);
    if ((lVar8 != 0) && (lVar16 = *plVar1, lVar16 != 0)) {
      iVar18 = *(int *)(lVar4 + 0x4c + lVar6 * 0x18);
      if (iVar18 == 0) {
        puVar9 = (undefined4 *)(lVar4 + 0x44 + lVar6 * 0x18);
        puVar11 = (undefined4 *)(lVar4 + 0x48 + lVar6 * 0x18);
      }
      else {
        puVar11 = (undefined4 *)(lVar4 + 0x48 + lVar6 * 0x18);
        iVar2 = *(int *)(lVar4 + 0x48 + lVar6 * 0x18);
        puVar9 = (undefined4 *)(lVar4 + 0x44 + lVar6 * 0x18);
        iVar3 = *(int *)(lVar4 + 0x44 + lVar6 * 0x18);
        if (iVar3 < iVar2) {
          lVar16 = lVar16 + (long)iVar3 * 0x100;
          lVar14 = lVar8;
          iVar2 = iVar18;
        }
        else {
          iVar18 = *piVar17;
          FUN_10080c4b0(lVar8,lVar16 + (long)iVar3 * 0x100,(iVar18 - iVar3) * 0x100);
          lVar14 = (long)(iVar18 - iVar3) * 0x100 + lVar8;
          lVar16 = *plVar1;
        }
        FUN_10080c4b0(lVar14,lVar16,iVar2 << 8);
      }
      *puVar9 = 0;
      *puVar11 = *(undefined4 *)(lVar4 + 0x4c + lVar6 * 0x18);
    }
    iVar18 = *piVar17;
    if (iVar18 != 0) {
      lVar6 = *plVar1;
      pvVar7 = _pthread_getspecific(DAT_103b88b88);
      (**(code **)(**(long **)((long)pvVar7 + 0x58) + 0x18))
                (*(long **)((long)pvVar7 + 0x58),lVar6,iVar18 << 8);
    }
    *plVar1 = lVar8;
    *piVar17 = iVar13;
  }
  iVar13 = *(int *)((long)&param_1[2].__sig + 4);
  if (0 < iVar13) {
    lVar6 = 0;
    do {
      uVar10 = (ulong)(byte)param_1[1].__opaque[lVar6 * 8 + 0x31];
      iVar18 = *(int *)(lVar4 + 0x40 + uVar10 * 0x18);
      if (iVar18 < param_3) {
        piVar17 = (int *)(lVar4 + 0x40 + uVar10 * 0x18);
        iVar18 = iVar18 * 2;
        if (iVar18 < param_3) {
          iVar18 = param_3;
        }
        pvVar7 = _pthread_getspecific(DAT_103b88b88);
        lVar8 = (**(code **)(**(long **)((long)pvVar7 + 0x58) + 0x10))
                          (*(long **)((long)pvVar7 + 0x58),iVar18 << 8);
        plVar1 = (long *)(lVar4 + 0x38 + uVar10 * 0x18);
        if ((lVar8 != 0) && (lVar16 = *plVar1, lVar16 != 0)) {
          iVar13 = *(int *)(lVar4 + 0x4c + uVar10 * 0x18);
          if (iVar13 == 0) {
            puVar9 = (undefined4 *)(lVar4 + 0x44 + uVar10 * 0x18);
            puVar11 = (undefined4 *)(lVar4 + 0x48 + uVar10 * 0x18);
          }
          else {
            puVar11 = (undefined4 *)(lVar4 + 0x48 + uVar10 * 0x18);
            iVar2 = *(int *)(lVar4 + 0x48 + uVar10 * 0x18);
            puVar9 = (undefined4 *)(lVar4 + 0x44 + uVar10 * 0x18);
            iVar3 = *(int *)(lVar4 + 0x44 + uVar10 * 0x18);
            if (iVar3 < iVar2) {
              lVar16 = lVar16 + (long)iVar3 * 0x100;
              lVar14 = lVar8;
              iVar2 = iVar13;
            }
            else {
              iVar13 = *piVar17;
              FUN_10080c4b0(lVar8,lVar16 + (long)iVar3 * 0x100,(iVar13 - iVar3) * 0x100);
              lVar14 = (long)(iVar13 - iVar3) * 0x100 + lVar8;
              lVar16 = *plVar1;
            }
            FUN_10080c4b0(lVar14,lVar16,iVar2 << 8);
          }
          *puVar9 = 0;
          *puVar11 = *(undefined4 *)(lVar4 + 0x4c + uVar10 * 0x18);
        }
        iVar13 = *piVar17;
        if (iVar13 != 0) {
          lVar16 = *plVar1;
          pvVar7 = _pthread_getspecific(DAT_103b88b88);
          (**(code **)(**(long **)((long)pvVar7 + 0x58) + 0x18))
                    (*(long **)((long)pvVar7 + 0x58),lVar16,iVar13 << 8);
        }
        *plVar1 = lVar8;
        *piVar17 = iVar18;
        iVar13 = *(int *)((long)&param_1[2].__sig + 4);
      }
      lVar6 = lVar6 + 1;
    } while ((int)lVar6 < iVar13);
  }
  lVar6 = (long)*(int *)(param_1[1].__opaque + 0x1c);
  iVar13 = *(int *)(param_1[1].__opaque + 0x20);
  if (*(int *)(param_1[1].__opaque + 0x1c) < iVar13) {
    piVar17 = (int *)(lVar4 + 0x4c + lVar6 * 0x18);
    do {
      if (piVar17[-3] < param_3) {
        iVar13 = piVar17[-3] * 2;
        if (iVar13 < param_3) {
          iVar13 = param_3;
        }
        pvVar7 = _pthread_getspecific(DAT_103b88b88);
        lVar8 = (**(code **)(**(long **)((long)pvVar7 + 0x58) + 0x10))
                          (*(long **)((long)pvVar7 + 0x58),iVar13 << 8);
        if ((lVar8 != 0) && (lVar16 = *(long *)(piVar17 + -5), lVar16 != 0)) {
          if (*piVar17 == 0) {
            piVar12 = (int *)(lVar4 + 0x44 + lVar6 * 0x18);
            piVar15 = (int *)(lVar4 + 0x48 + lVar6 * 0x18);
          }
          else {
            piVar15 = piVar17 + -1;
            iVar3 = piVar17[-1];
            piVar12 = piVar17 + -2;
            iVar18 = piVar17[-2];
            if (iVar18 < iVar3) {
              lVar16 = lVar16 + (long)iVar18 * 0x100;
              lVar14 = lVar8;
              iVar3 = *piVar17;
            }
            else {
              iVar2 = piVar17[-3];
              FUN_10080c4b0(lVar8,lVar16 + (long)iVar18 * 0x100,(iVar2 - iVar18) * 0x100);
              lVar14 = (long)(iVar2 - iVar18) * 0x100 + lVar8;
              lVar16 = *(long *)(piVar17 + -5);
            }
            FUN_10080c4b0(lVar14,lVar16,iVar3 << 8);
          }
          *piVar12 = 0;
          *piVar15 = *piVar17;
        }
        iVar18 = piVar17[-3];
        if (iVar18 != 0) {
          uVar5 = *(undefined8 *)(piVar17 + -5);
          pvVar7 = _pthread_getspecific(DAT_103b88b88);
          (**(code **)(**(long **)((long)pvVar7 + 0x58) + 0x18))
                    (*(long **)((long)pvVar7 + 0x58),uVar5,iVar18 << 8);
        }
        *(long *)(piVar17 + -5) = lVar8;
        piVar17[-3] = iVar13;
        iVar13 = *(int *)(param_1[1].__opaque + 0x20);
      }
      lVar6 = lVar6 + 1;
      piVar17 = piVar17 + 6;
    } while ((int)lVar6 < iVar13);
  }
  _pthread_mutex_unlock(param_1);
  return;
}

