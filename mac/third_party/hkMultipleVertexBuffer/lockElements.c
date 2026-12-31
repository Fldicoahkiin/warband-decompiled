// hkMultipleVertexBuffer::_lockElements(hkMeshVertexBuffer::LockInput const&, hkMeshVertexBuffer::LockedVertices&)  macOS 0x10073ca00

int FUN_10073ca00(long param_1,int *param_2,long param_3)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  char cVar3;
  uint uVar4;
  long lVar5;
  undefined8 uVar6;
  long *plVar7;
  char cVar8;
  int iVar9;
  void *pvVar10;
  byte *pbVar11;
  ulong uVar12;
  long *plVar13;
  byte *pbVar14;
  ulong uVar15;
  ulong uVar16;
  uint uVar17;
  long lVar18;
  int iVar19;
  long lVar20;
  byte *pbVar21;
  int local_21c;
  undefined8 local_200;
  undefined4 local_1f8;
  undefined1 local_1e8 [256];
  int local_e8;
  int local_e0;
  uint auStack_dc [32];
  byte abStack_5c [36];
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  if (0 < *(int *)(param_1 + 0x140)) {
    iVar19 = 0;
    lVar18 = 8;
    do {
      pvVar10 = _pthread_getspecific(DAT_103b88b88);
      pvVar10 = (void *)(**(code **)(**(long **)((long)pvVar10 + 0x58) + 0x10))();
      _memset(pvVar10,0,0x310);
      *(void **)(*(long *)(param_1 + 0x138) + lVar18) = pvVar10;
      lVar18 = lVar18 + 0x18;
      iVar19 = iVar19 + 1;
    } while (iVar19 < *(int *)(param_1 + 0x140));
  }
  iVar19 = *(int *)(param_1 + 0x118);
  local_21c = param_2[1];
  if (local_21c < 0) {
    local_21c = *(int *)(param_1 + 0x148) - *param_2;
  }
  iVar9 = iVar19;
  if (1 < iVar19) {
    hkAlgorithm::
    quickSortRecursive<hkMultipleVertexBuffer::LockedElement,bool(*)(hkMultipleVertexBuffer::LockedElement_const&,hkMultipleVertexBuffer::LockedElement_const&)>
              (*(LockedElement **)(param_1 + 0x110),0,iVar19 + -1,FUN_10073d330);
    iVar9 = *(int *)(param_1 + 0x118);
  }
  if (0 < iVar9) {
    pbVar21 = *(byte **)(param_1 + 0x110) + (long)iVar9 * 7;
    pbVar11 = *(byte **)(param_1 + 0x110);
    do {
      uVar12 = (ulong)*pbVar11;
      pbVar14 = pbVar11;
      do {
        pbVar14 = pbVar14 + 7;
        if (pbVar21 <= pbVar14) break;
      } while (*pbVar14 == *pbVar11);
      lVar18 = *(long *)(param_1 + 0x138);
      local_e0 = ((int)pbVar14 - (int)pbVar11) * -0x49249249;
      if (0 < local_e0) {
        pbVar11 = pbVar11 + 4;
        lVar20 = 0;
        do {
          auStack_dc[lVar20] = (uint)pbVar11[-3];
          abStack_5c[lVar20] = *pbVar11;
          pbVar11[-2] = (byte)lVar20;
          lVar20 = lVar20 + 1;
          pbVar11 = pbVar11 + 7;
        } while (local_e0 != (int)lVar20);
      }
      pvVar10 = *(void **)(lVar18 + 8 + uVar12 * 0x18);
      if (pvVar10 == (void *)0x0) {
        pvVar10 = _pthread_getspecific(DAT_103b88b88);
        pvVar10 = (void *)(**(code **)(**(long **)((long)pvVar10 + 0x58) + 0x10))();
        _memset(pvVar10,0,0x310);
        *(void **)(lVar18 + 8 + uVar12 * 0x18) = pvVar10;
      }
      plVar13 = *(long **)(lVar18 + uVar12 * 0x18);
      iVar9 = (**(code **)(*plVar13 + 0x50))(plVar13,param_2,&local_e0,pvVar10);
      if (iVar9 != 1) {
        iVar19 = *(int *)(param_1 + 0x140);
        if (0 < iVar19) {
          lVar20 = 0;
          lVar18 = 8;
          do {
            lVar5 = *(long *)(param_1 + 0x138);
            if (*(char *)(lVar5 + 8 + lVar18) == '\0') {
              plVar13 = (long *)(lVar5 + lVar18);
            }
            else {
              plVar7 = *(long **)(lVar5 + -8 + lVar18);
              plVar13 = (long *)(lVar5 + 8 + lVar20 * 0x18);
              (**(code **)(*plVar7 + 0x78))(plVar7,*(undefined8 *)(lVar5 + lVar18));
              *(undefined1 *)(lVar5 + 8 + lVar18) = 0;
            }
            lVar5 = *plVar13;
            if (lVar5 != 0) {
              pvVar10 = _pthread_getspecific(DAT_103b88b88);
              (**(code **)(**(long **)((long)pvVar10 + 0x58) + 0x18))
                        (*(long **)((long)pvVar10 + 0x58),lVar5,0x310);
              *plVar13 = 0;
            }
            lVar20 = lVar20 + 1;
            lVar18 = lVar18 + 0x18;
            iVar19 = iVar19 + -1;
          } while (iVar19 != 0);
        }
        goto LAB_10073d019;
      }
      *(undefined1 *)(lVar18 + 0x10 + uVar12 * 0x18) = 1;
      pbVar11 = pbVar14;
    } while (pbVar14 < pbVar21);
  }
  *(int *)(param_3 + 0x300) = iVar19;
  *(int *)(param_3 + 0x304) = local_21c;
  *(undefined1 *)(param_3 + 0x308) = 0;
  FUN_10072ef00(local_1e8);
  if (0 < iVar19) {
    lVar18 = 6;
    iVar9 = iVar19;
    do {
      lVar20 = *(long *)(param_1 + 0x110);
      uVar15 = (ulong)*(byte *)(lVar20 + -4 + lVar18);
      lVar5 = *(long *)(*(long *)(param_1 + 0x138) + 8 +
                       (ulong)*(byte *)(lVar20 + -6 + lVar18) * 0x18);
      puVar1 = (undefined8 *)(lVar5 + uVar15 * 0x18);
      uVar12 = (ulong)*(byte *)(lVar20 + -1 + lVar18);
      puVar2 = (undefined8 *)(param_3 + uVar12 * 0x18);
      uVar16 = (ulong)*(byte *)(lVar20 + -3 + lVar18);
      cVar8 = *(char *)(lVar5 + 0xc + uVar15 * 0x18);
      cVar3 = *(char *)(param_1 + 0xc + uVar16 * 8);
      if ((cVar3 == cVar8) &&
         (*(char *)(param_1 + 0xd + uVar16 * 8) == *(char *)(lVar5 + 0xd + uVar15 * 0x18))) {
        *(undefined4 *)(puVar2 + 2) = *(undefined4 *)(puVar1 + 2);
        uVar6 = *puVar1;
        puVar2[1] = puVar1[1];
        *puVar2 = uVar6;
LAB_10073cd34:
        *(undefined1 *)(lVar20 + lVar18) = 0xff;
      }
      else {
        if ((((cVar8 == '\v') && (*(char *)(lVar5 + 0xd + uVar15 * 0x18) == '\x01')) &&
            (cVar3 == '\n')) && (*(byte *)(param_1 + 0xd + uVar16 * 8) < 5)) {
          *(undefined4 *)(puVar2 + 2) = *(undefined4 *)(puVar1 + 2);
          uVar6 = *puVar1;
          puVar2[1] = puVar1[1];
          *puVar2 = uVar6;
          *(undefined1 *)(param_3 + 0xc + uVar12 * 0x18) =
               *(undefined1 *)(param_1 + 0xc + uVar16 * 8);
          *(undefined1 *)(param_3 + 0xd + uVar12 * 0x18) =
               *(undefined1 *)(param_1 + 0xd + uVar16 * 8);
          goto LAB_10073cd34;
        }
        puVar1 = (undefined8 *)(param_1 + 0xc + uVar16 * 8);
        FUN_10072f030(local_1e8,puVar1);
        *(undefined1 *)(lVar20 + lVar18) = 0;
        *(undefined8 *)(param_3 + 0xc + uVar12 * 0x18) = *puVar1;
      }
      lVar18 = lVar18 + 7;
      iVar9 = iVar9 + -1;
    } while (iVar9 != 0);
  }
  if (0 < local_e8) {
    FUN_10072ef90(local_1e8);
    pvVar10 = _pthread_getspecific(DAT_103b88b88);
    plVar13 = (long *)(**(code **)(**(long **)((long)pvVar10 + 0x58) + 0x10))
                                (*(long **)((long)pvVar10 + 0x58),0x1b0);
    FUN_100739810(plVar13,local_1e8,local_21c);
    if ((plVar13 != (long *)0x0) && (0xffff < *(uint *)(plVar13 + 1))) {
      do {
        uVar4 = *(uint *)(plVar13 + 1);
        cVar8 = _OSAtomicCompareAndSwap32(uVar4,uVar4 + 1 & 0xffff | uVar4 & 0xffff0000,plVar13 + 1)
        ;
      } while (cVar8 == '\0');
    }
    plVar7 = *(long **)(param_1 + 0x120);
    if ((plVar7 != (long *)0x0) && (0xffff < *(uint *)(plVar7 + 1))) {
      do {
        uVar4 = *(uint *)(plVar7 + 1);
        uVar17 = uVar4 + 0xffff & 0xffff;
        cVar8 = _OSAtomicCompareAndSwap32(uVar4,uVar4 & 0xffff0000 | uVar17,plVar7 + 1);
      } while (cVar8 == '\0');
      if (uVar17 == 0) {
        (**(code **)(*plVar7 + 0x20))(plVar7);
      }
    }
    *(long **)(param_1 + 0x120) = plVar13;
    if (0xffff < *(uint *)(plVar13 + 1)) {
      do {
        uVar4 = *(uint *)(plVar13 + 1);
        uVar17 = uVar4 + 0xffff & 0xffff;
        cVar8 = _OSAtomicCompareAndSwap32(uVar4,uVar4 & 0xffff0000 | uVar17,plVar13 + 1);
      } while (cVar8 == '\0');
      if (uVar17 == 0) {
        (**(code **)(*plVar13 + 0x20))(plVar13);
      }
    }
    if (0 < iVar19) {
      lVar18 = 6;
      do {
        lVar20 = *(long *)(param_1 + 0x110);
        if (-1 < *(char *)(lVar20 + lVar18)) {
          uVar12 = (ulong)*(byte *)(lVar20 + -3 + lVar18);
          cVar8 = FUN_10072ef50(local_1e8,*(undefined1 *)(param_1 + 0xe + uVar12 * 8),
                                *(undefined1 *)(param_1 + 0xf + uVar12 * 8));
          *(char *)(lVar20 + lVar18) = cVar8;
          FUN_100739eb0(*(undefined8 *)(param_1 + 0x120),(int)cVar8,&local_200);
          if ((*(byte *)(lVar20 + -2 + lVar18) & 4) == 0) {
            FUN_1007362c0((ulong)*(byte *)(lVar20 + -4 + lVar18) * 0x18 +
                          *(long *)(*(long *)(param_1 + 0x138) + 8 +
                                   (ulong)*(byte *)(lVar20 + -6 + lVar18) * 0x18),&local_200,
                          local_21c);
          }
          uVar12 = (ulong)*(byte *)(lVar20 + -1 + lVar18);
          *(undefined8 *)(param_3 + uVar12 * 0x18) = local_200;
          *(undefined4 *)(param_3 + 8 + uVar12 * 0x18) = local_1f8;
        }
        lVar18 = lVar18 + 7;
        iVar19 = iVar19 + -1;
      } while (iVar19 != 0);
    }
  }
  *(undefined1 *)(param_1 + 0x14c) = 1;
  iVar9 = 1;
LAB_10073d019:
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return iVar9;
}

