// hkpWorldOperationQueue::executeAllPending()  macOS 0x1007e5760

void FUN_1007e5760(long *param_1)

{
  undefined8 *puVar1;
  ushort *puVar2;
  long lVar3;
  ushort uVar4;
  undefined4 uVar5;
  uint uVar6;
  long lVar7;
  undefined8 uVar8;
  long lVar9;
  char cVar10;
  ulong uVar11;
  void *pvVar12;
  long *plVar13;
  int iVar14;
  long lVar15;
  uint uVar16;
  long *plVar17;
  long lVar18;
  long *plVar19;
  long lVar20;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  long local_48;
  int local_40;
  int iStack_3c;
  long local_38;
  
  FUN_1007f8d10();
  local_38 = *param_1;
  *param_1 = 0;
  lVar9 = param_1[1];
  *(undefined4 *)(param_1 + 1) = 0;
  uVar5 = *(undefined4 *)((long)param_1 + 0xc);
  *(undefined4 *)((long)param_1 + 0xc) = 0x80000000;
  *(int *)(param_1[2] + 0x100) = *(int *)(param_1[2] + 0x100) + 1;
  iVar14 = (int)param_1[4];
  if (iVar14 != 0) {
    if (iVar14 < 2) goto LAB_1007e68d5;
    hkAlgorithm::
    quickSortRecursive<hkWorldOperation::BiggestOperation,hkBool(*)(hkWorldOperation::BiggestOperation_const&,hkWorldOperation::BiggestOperation_const&)>
              ((BiggestOperation *)param_1[3],0,iVar14 + -1,FUN_1007e6a80);
    while( true ) {
      iVar14 = (int)param_1[4];
LAB_1007e68d5:
      if (iVar14 == 0) break;
      lVar15 = (long)(iVar14 + -1) * 0x40;
      plVar17 = *(long **)(param_1[3] + 8 + lVar15);
      plVar13 = *(long **)(param_1[3] + 0x10 + lVar15);
      *(int *)(param_1 + 4) = iVar14 + -1;
      lVar15 = plVar17[2];
      if ((((lVar15 == param_1[2]) && (plVar13[2] == lVar15)) &&
          (*(char *)((long)plVar17 + 0x15c) != '\x05')) &&
         ((*(char *)((long)plVar13 + 0x15c) != '\x05' && (plVar17[0x25] != plVar13[0x25])))) {
        FUN_1007ae9b0(lVar15,plVar17,plVar13);
      }
      if (0xffff < *(uint *)(plVar17 + 1)) {
        do {
          uVar6 = *(uint *)(plVar17 + 1);
          uVar16 = uVar6 + 0xffff & 0xffff;
          cVar10 = _OSAtomicCompareAndSwap32(uVar6,uVar6 & 0xffff0000 | uVar16,plVar17 + 1);
        } while (cVar10 == '\0');
        if (uVar16 == 0) {
          (**(code **)(*plVar17 + 0x20))(plVar17);
        }
      }
      if (0xffff < *(uint *)(plVar13 + 1)) {
        do {
          uVar6 = *(uint *)(plVar13 + 1);
          uVar16 = uVar6 + 0xffff & 0xffff;
          cVar10 = _OSAtomicCompareAndSwap32(uVar6,uVar6 & 0xffff0000 | uVar16,plVar13 + 1);
        } while (cVar10 == '\0');
        if (uVar16 == 0) {
          (**(code **)(*plVar13 + 0x20))(plVar13);
        }
      }
    }
  }
  if (0 < (int)lVar9) {
    lVar15 = 0;
    do {
      lVar18 = local_38;
      lVar20 = lVar15 * 0x40;
      if (0x25 < *(byte *)(local_38 + lVar20) - 1) goto switchD_1007e5823_caseD_d;
      lVar3 = local_38 + lVar20;
      switch((uint)*(byte *)(local_38 + lVar20)) {
      case 1:
        plVar17 = *(long **)(local_38 + 8 + lVar20);
        if (plVar17[2] == 0) {
          lVar18 = local_38 + 8;
          FUN_1007bdc80(param_1[2],plVar17,*(undefined4 *)(local_38 + 0x10 + lVar20));
          plVar17 = *(long **)(lVar18 + lVar20);
        }
        if (0xffff < *(uint *)(plVar17 + 1)) {
          do {
            uVar6 = *(uint *)(plVar17 + 1);
            uVar16 = uVar6 + 0xffff & 0xffff;
            cVar10 = _OSAtomicCompareAndSwap32(uVar6,uVar6 & 0xffff0000 | uVar16,plVar17 + 1);
          } while (cVar10 == '\0');
LAB_1007e6832:
          if (uVar16 == 0) {
            (**(code **)(*plVar17 + 0x20))(plVar17);
          }
        }
        break;
      case 2:
        plVar17 = *(long **)(local_38 + 8 + lVar20);
        if (plVar17[2] == param_1[2]) {
          lVar18 = local_38 + 8;
          FUN_1007bc8d0(plVar17[2],plVar17);
          plVar17 = *(long **)(lVar18 + lVar20);
        }
        if (0xffff < *(uint *)(plVar17 + 1)) {
          do {
            uVar6 = *(uint *)(plVar17 + 1);
            uVar16 = uVar6 + 0xffff & 0xffff;
            cVar10 = _OSAtomicCompareAndSwap32(uVar6,uVar6 & 0xffff0000 | uVar16,plVar17 + 1);
          } while (cVar10 == '\0');
          goto LAB_1007e6832;
        }
        break;
      case 3:
        plVar17 = *(long **)(local_38 + 8 + lVar20);
        if (plVar17[2] == param_1[2]) {
          lVar18 = local_38 + 8;
          FUN_1007ac090(plVar17[2],plVar17);
          plVar17 = *(long **)(lVar18 + lVar20);
        }
        if (0xffff < *(uint *)(plVar17 + 1)) {
          do {
            uVar6 = *(uint *)(plVar17 + 1);
            uVar16 = uVar6 + 0xffff & 0xffff;
            cVar10 = _OSAtomicCompareAndSwap32(uVar6,uVar6 & 0xffff0000 | uVar16,plVar17 + 1);
          } while (cVar10 == '\0');
          goto LAB_1007e6832;
        }
        break;
      case 4:
        FUN_1007ab230(*(undefined8 *)(local_38 + 8 + lVar20),
                      *(undefined1 *)(local_38 + 0x10 + lVar20),*(undefined1 *)(lVar3 + 0x11),
                      *(undefined1 *)(lVar3 + 0x12));
        plVar17 = *(long **)(lVar18 + 8 + lVar20);
        if (0xffff < *(uint *)(plVar17 + 1)) {
          do {
            uVar6 = *(uint *)(plVar17 + 1);
            uVar16 = uVar6 + 0xffff & 0xffff;
            cVar10 = _OSAtomicCompareAndSwap32(uVar6,uVar6 & 0xffff0000 | uVar16,plVar17 + 1);
          } while (cVar10 == '\0');
          goto LAB_1007e6832;
        }
        break;
      case 5:
        plVar17 = *(long **)(local_38 + 8 + lVar20);
        (**(code **)(*plVar17 + 0x28))(plVar17,*(undefined8 *)(local_38 + 0x10 + lVar20));
        plVar17 = *(long **)(lVar18 + 8 + lVar20);
        if (0xffff < *(uint *)(plVar17 + 1)) {
          do {
            uVar6 = *(uint *)(plVar17 + 1);
            uVar16 = uVar6 + 0xffff & 0xffff;
            cVar10 = _OSAtomicCompareAndSwap32(uVar6,uVar6 & 0xffff0000 | uVar16,plVar17 + 1);
          } while (cVar10 == '\0');
          if (uVar16 == 0) {
            (**(code **)(*plVar17 + 0x20))(plVar17);
          }
        }
        plVar17 = *(long **)(lVar18 + 0x10 + lVar20);
        if (0xffff < *(uint *)(plVar17 + 1)) {
          do {
            uVar6 = *(uint *)(plVar17 + 1);
            uVar16 = uVar6 + 0xffff & 0xffff;
            cVar10 = _OSAtomicCompareAndSwap32(uVar6,uVar6 & 0xffff0000 | uVar16,plVar17 + 1);
          } while (cVar10 == '\0');
          goto LAB_1007e6832;
        }
        break;
      case 6:
        plVar17 = *(long **)(local_38 + 8 + lVar20);
        (**(code **)(*plVar17 + 0x30))(plVar17,*(undefined8 *)(local_38 + 0x10 + lVar20));
        plVar17 = *(long **)(lVar18 + 8 + lVar20);
        if (0xffff < *(uint *)(plVar17 + 1)) {
          do {
            uVar6 = *(uint *)(plVar17 + 1);
            uVar16 = uVar6 + 0xffff & 0xffff;
            cVar10 = _OSAtomicCompareAndSwap32(uVar6,uVar6 & 0xffff0000 | uVar16,plVar17 + 1);
          } while (cVar10 == '\0');
          goto LAB_1007e6832;
        }
        break;
      case 7:
        FUN_1007bde80(param_1[2],*(undefined8 *)(local_38 + 8 + lVar20),
                      *(undefined2 *)(local_38 + 0x10 + lVar20),*(undefined1 *)(lVar3 + 0x12));
        goto LAB_1007e5da1;
      case 8:
        FUN_1007bb920(param_1[2],*(undefined8 *)(local_38 + 8 + lVar20),
                      *(undefined2 *)(local_38 + 0x10 + lVar20));
        goto LAB_1007e5da1;
      case 9:
        plVar17 = *(long **)(local_38 + 8 + lVar20);
        if (((plVar17[2] == 0) && (lVar18 = *(long *)(plVar17[5] + 0x10), lVar18 == param_1[2])) &&
           ((plVar17[6] == 0 || (*(long *)(plVar17[6] + 0x10) == lVar18)))) {
          lVar3 = local_38 + 8;
          FUN_1007be750(lVar18,plVar17);
          plVar17 = *(long **)(lVar3 + lVar20);
        }
        if (0xffff < *(uint *)(plVar17 + 1)) {
          do {
            uVar6 = *(uint *)(plVar17 + 1);
            uVar16 = uVar6 + 0xffff & 0xffff;
            cVar10 = _OSAtomicCompareAndSwap32(uVar6,uVar6 & 0xffff0000 | uVar16,plVar17 + 1);
          } while (cVar10 == '\0');
          goto LAB_1007e6832;
        }
        break;
      case 10:
        plVar17 = *(long **)(local_38 + 8 + lVar20);
        if (plVar17[2] != 0) {
          lVar18 = local_38 + 8;
          FUN_1007beac0(param_1[2],plVar17);
          plVar17 = *(long **)(lVar18 + lVar20);
        }
        if (0xffff < *(uint *)(plVar17 + 1)) {
          do {
            uVar6 = *(uint *)(plVar17 + 1);
            uVar16 = uVar6 + 0xffff & 0xffff;
            cVar10 = _OSAtomicCompareAndSwap32(uVar6,uVar6 & 0xffff0000 | uVar16,plVar17 + 1);
          } while (cVar10 == '\0');
          goto LAB_1007e6832;
        }
        break;
      case 0xb:
        plVar17 = *(long **)(local_38 + 8 + lVar20);
        if (plVar17[2] == 0) {
          puVar1 = (undefined8 *)(local_38 + 8 + lVar20);
          local_48 = 0;
          local_40 = 0;
          iStack_3c = -0x80000000;
          (**(code **)(*(long *)*puVar1 + 0x30))();
          if (local_40 < 1) {
            lVar18 = param_1[2];
          }
          else {
            lVar18 = param_1[2];
            lVar20 = 0;
            do {
              if (*(long *)(*(long *)(local_48 + lVar20 * 8) + 0x10) != lVar18) goto LAB_1007e67c9;
              lVar20 = lVar20 + 1;
            } while ((int)lVar20 < local_40);
          }
          FUN_1007be880(lVar18,*puVar1);
LAB_1007e67c9:
          local_40 = 0;
          if (-1 < iStack_3c) {
            (**(code **)(DAT_103b87f60 + 0x28))(&DAT_103b87f60,local_48,iStack_3c << 3);
          }
          local_48 = 0;
          iStack_3c = 0x80000000;
          plVar17 = (long *)*puVar1;
        }
        if (0xffff < *(uint *)(plVar17 + 1)) {
          do {
            uVar6 = *(uint *)(plVar17 + 1);
            uVar16 = uVar6 + 0xffff & 0xffff;
            cVar10 = _OSAtomicCompareAndSwap32(uVar6,uVar6 & 0xffff0000 | uVar16,plVar17 + 1);
          } while (cVar10 == '\0');
          goto LAB_1007e6832;
        }
        break;
      case 0xc:
        plVar17 = *(long **)(local_38 + 8 + lVar20);
        if (plVar17[3] != 0) {
          lVar18 = local_38 + 8;
          FUN_1007beec0(param_1[2],plVar17);
          plVar17 = *(long **)(lVar18 + lVar20);
        }
        if (0xffff < *(uint *)(plVar17 + 1)) {
          do {
            uVar6 = *(uint *)(plVar17 + 1);
            uVar16 = uVar6 + 0xffff & 0xffff;
            cVar10 = _OSAtomicCompareAndSwap32(uVar6,uVar6 & 0xffff0000 | uVar16,plVar17 + 1);
          } while (cVar10 == '\0');
          goto LAB_1007e6832;
        }
        break;
      case 0xe:
        plVar17 = *(long **)(local_38 + 8 + lVar20);
        if (plVar17[2] == 0) {
          lVar18 = local_38 + 8;
          FUN_1007bef00(param_1[2],plVar17);
          plVar17 = *(long **)(lVar18 + lVar20);
        }
        if (0xffff < *(uint *)(plVar17 + 1)) {
          do {
            uVar6 = *(uint *)(plVar17 + 1);
            uVar16 = uVar6 + 0xffff & 0xffff;
            cVar10 = _OSAtomicCompareAndSwap32(uVar6,uVar6 & 0xffff0000 | uVar16,plVar17 + 1);
          } while (cVar10 == '\0');
          goto LAB_1007e6832;
        }
        break;
      case 0xf:
        plVar17 = *(long **)(local_38 + 8 + lVar20);
        if (plVar17[2] == param_1[2]) {
          lVar18 = local_38 + 8;
          FUN_1007bf5e0(plVar17[2],plVar17);
          plVar17 = *(long **)(lVar18 + lVar20);
        }
        if (0xffff < *(uint *)(plVar17 + 1)) {
          do {
            uVar6 = *(uint *)(plVar17 + 1);
            uVar16 = uVar6 + 0xffff & 0xffff;
            cVar10 = _OSAtomicCompareAndSwap32(uVar6,uVar6 & 0xffff0000 | uVar16,plVar17 + 1);
          } while (cVar10 == '\0');
          goto LAB_1007e6832;
        }
        break;
      case 0x10:
        FUN_1007bf070(param_1[2],*(undefined8 *)(local_38 + 8 + lVar20),
                      *(undefined2 *)(local_38 + 0x10 + lVar20));
        goto LAB_1007e5da1;
      case 0x11:
        FUN_1007bb480(param_1[2],*(undefined8 *)(local_38 + 8 + lVar20),
                      *(undefined2 *)(local_38 + 0x10 + lVar20));
LAB_1007e5da1:
        FUN_1007f8e30(*(undefined8 *)(lVar18 + 8 + lVar20),*(undefined2 *)(lVar18 + 0x10 + lVar20),8
                     );
        uVar8 = *(undefined8 *)(lVar18 + 8 + lVar20);
        uVar4 = *(ushort *)(lVar18 + 0x10 + lVar20);
        pvVar12 = _pthread_getspecific(DAT_103b88b88);
        (**(code **)(**(long **)((long)pvVar12 + 0x58) + 0x18))
                  (*(long **)((long)pvVar12 + 0x58),uVar8,(ulong)uVar4 << 3);
        break;
      case 0x12:
        plVar17 = *(long **)(local_38 + 8 + lVar20);
        if (plVar17[2] == param_1[2]) {
          lVar3 = local_38 + 8;
          FUN_1007e0670(plVar17,*(undefined8 *)(local_38 + 0x10 + lVar20));
          plVar17 = *(long **)(lVar3 + lVar20);
        }
        if (0xffff < *(uint *)(plVar17 + 1)) {
          do {
            uVar6 = *(uint *)(plVar17 + 1);
            uVar16 = uVar6 + 0xffff & 0xffff;
            cVar10 = _OSAtomicCompareAndSwap32(uVar6,uVar6 & 0xffff0000 | uVar16,plVar17 + 1);
          } while (cVar10 == '\0');
          if (uVar16 == 0) {
            (**(code **)(*plVar17 + 0x20))(plVar17);
          }
        }
        lVar18 = *(long *)(lVar18 + 0x10 + lVar20);
        if (lVar18 != 0) goto LAB_1007e656a;
        break;
      case 0x13:
        plVar17 = *(long **)(local_38 + 8 + lVar20);
        if (plVar17[2] == param_1[2]) {
          lVar18 = local_38 + 8;
          FUN_1007bcfa0(plVar17[2],plVar17,*(undefined1 *)(local_38 + 0x10 + lVar20),
                        *(undefined1 *)(lVar3 + 0x11));
          plVar17 = *(long **)(lVar18 + lVar20);
        }
        if (0xffff < *(uint *)(plVar17 + 1)) {
          do {
            uVar6 = *(uint *)(plVar17 + 1);
            uVar16 = uVar6 + 0xffff & 0xffff;
            cVar10 = _OSAtomicCompareAndSwap32(uVar6,uVar6 & 0xffff0000 | uVar16,plVar17 + 1);
          } while (cVar10 == '\0');
          goto LAB_1007e6832;
        }
        break;
      case 0x14:
        plVar17 = *(long **)(local_38 + 8 + lVar20);
        lVar3 = plVar17[2];
        if ((lVar3 == param_1[2]) &&
           (*(long *)(*(long *)(local_38 + 0x10 + lVar20) + 0x10) == lVar3)) {
          lVar7 = local_38 + 8;
          FUN_1007bdba0(lVar3,plVar17);
          plVar17 = *(long **)(lVar7 + lVar20);
        }
        if (0xffff < *(uint *)(plVar17 + 1)) {
          do {
            uVar6 = *(uint *)(plVar17 + 1);
            uVar16 = uVar6 + 0xffff & 0xffff;
            cVar10 = _OSAtomicCompareAndSwap32(uVar6,uVar6 & 0xffff0000 | uVar16,plVar17 + 1);
          } while (cVar10 == '\0');
          if (uVar16 == 0) {
            (**(code **)(*plVar17 + 0x20))(plVar17);
          }
        }
        plVar17 = *(long **)(lVar18 + 0x10 + lVar20);
        if (0xffff < *(uint *)(plVar17 + 1)) {
          do {
            uVar6 = *(uint *)(plVar17 + 1);
            uVar16 = uVar6 + 0xffff & 0xffff;
            cVar10 = _OSAtomicCompareAndSwap32(uVar6,uVar6 & 0xffff0000 | uVar16,plVar17 + 1);
          } while (cVar10 == '\0');
          goto LAB_1007e6832;
        }
        break;
      case 0x15:
        plVar17 = *(long **)(local_38 + 8 + lVar20);
        if (plVar17[2] == param_1[2]) {
          lVar18 = local_38 + 8;
          FUN_1007bd7c0(plVar17[2],plVar17,*(undefined1 *)(local_38 + 0x10 + lVar20));
          plVar17 = *(long **)(lVar18 + lVar20);
        }
        if (0xffff < *(uint *)(plVar17 + 1)) {
          do {
            uVar6 = *(uint *)(plVar17 + 1);
            uVar16 = uVar6 + 0xffff & 0xffff;
            cVar10 = _OSAtomicCompareAndSwap32(uVar6,uVar6 & 0xffff0000 | uVar16,plVar17 + 1);
          } while (cVar10 == '\0');
          goto LAB_1007e6832;
        }
        break;
      case 0x16:
        FUN_1007bca80(param_1[2],*(undefined1 *)(lVar3 + 1),*(undefined1 *)(lVar3 + 2));
        break;
      case 0x17:
        FUN_1007ab7d0(*(undefined8 *)(local_38 + 8 + lVar20));
        plVar17 = *(long **)(lVar18 + 8 + lVar20);
        if (0xffff < *(uint *)(plVar17 + 1)) {
          do {
            uVar6 = *(uint *)(plVar17 + 1);
            uVar16 = uVar6 + 0xffff & 0xffff;
            cVar10 = _OSAtomicCompareAndSwap32(uVar6,uVar6 & 0xffff0000 | uVar16,plVar17 + 1);
          } while (cVar10 == '\0');
          goto LAB_1007e6832;
        }
        break;
      case 0x18:
        puVar1 = (undefined8 *)(local_38 + 8 + lVar20);
        plVar17 = *(long **)(local_38 + 8 + lVar20);
        uVar11 = (ulong)*(ushort *)(local_38 + 0x10 + lVar20);
        if (-1 < (long)(uVar11 - 1)) {
          plVar13 = plVar17 + (uVar11 - 1);
          plVar19 = plVar13;
          do {
            lVar18 = *plVar13;
            if (*(long *)(lVar18 + 0x10) != param_1[2]) {
              *plVar13 = *plVar19;
              *plVar19 = lVar18;
              plVar19 = plVar19 + -1;
              uVar11 = (ulong)((int)uVar11 - 1);
              plVar17 = (long *)*puVar1;
            }
            plVar13 = plVar13 + -1;
          } while (plVar17 <= plVar13);
        }
        puVar2 = (ushort *)(local_38 + 0x10 + lVar20);
        if ((int)uVar11 != 0) {
          plVar13 = *(long **)(param_1[2] + 0x10);
          (**(code **)(*plVar13 + 0x90))
                    (plVar13,plVar17,uVar11,param_1[2],*(undefined1 *)(lVar3 + 0x12));
          plVar17 = (long *)*puVar1;
        }
        uVar11 = (ulong)*puVar2;
        lVar18 = 0;
        if (uVar11 != 0) {
          plVar13 = plVar17 + uVar11;
          do {
            plVar19 = (long *)*plVar17;
            if (0xffff < *(uint *)(plVar19 + 1)) {
              do {
                uVar6 = *(uint *)(plVar19 + 1);
                uVar16 = uVar6 + 0xffff & 0xffff;
                cVar10 = _OSAtomicCompareAndSwap32(uVar6,uVar6 & 0xffff0000 | uVar16,plVar19 + 1);
              } while (cVar10 == '\0');
              if (uVar16 == 0) {
                (**(code **)(*plVar19 + 0x20))(plVar19);
              }
            }
            plVar17 = plVar17 + 1;
          } while (plVar17 < plVar13);
          plVar17 = (long *)*puVar1;
          lVar18 = (ulong)*puVar2 << 3;
        }
        pvVar12 = _pthread_getspecific(DAT_103b88b88);
        (**(code **)(**(long **)((long)pvVar12 + 0x58) + 0x18))
                  (*(long **)((long)pvVar12 + 0x58),plVar17,lVar18);
        break;
      case 0x19:
        lVar3 = *(long *)(local_38 + 0x10 + lVar20);
        FUN_1007ab8f0(*(undefined8 *)(local_38 + 8 + lVar20),lVar3,lVar3 + 0x10);
        uVar8 = *(undefined8 *)(lVar18 + 0x10 + lVar20);
        pvVar12 = _pthread_getspecific(DAT_103b88b88);
        (**(code **)(**(long **)((long)pvVar12 + 0x58) + 0x18))
                  (*(long **)((long)pvVar12 + 0x58),uVar8,0x20);
        plVar17 = *(long **)(lVar18 + 8 + lVar20);
        if (0xffff < *(uint *)(plVar17 + 1)) {
          do {
            uVar6 = *(uint *)(plVar17 + 1);
            uVar16 = uVar6 + 0xffff & 0xffff;
            cVar10 = _OSAtomicCompareAndSwap32(uVar6,uVar6 & 0xffff0000 | uVar16,plVar17 + 1);
          } while (cVar10 == '\0');
          goto LAB_1007e6832;
        }
        break;
      case 0x1a:
        local_58 = *(undefined4 *)(local_38 + 0x10 + lVar20);
        local_54 = *(undefined4 *)(local_38 + 0x14 + lVar20);
        local_50 = *(undefined4 *)(local_38 + 0x18 + lVar20);
        lVar3 = *(long *)(local_38 + 8 + lVar20);
        FUN_1007c2f90(lVar3);
        (**(code **)(*(long *)(lVar3 + 0x150) + 0xa0))(lVar3 + 0x150,&local_58);
        plVar17 = *(long **)(lVar18 + 8 + lVar20);
        if (0xffff < *(uint *)(plVar17 + 1)) {
          do {
            uVar6 = *(uint *)(plVar17 + 1);
            uVar16 = uVar6 + 0xffff & 0xffff;
            cVar10 = _OSAtomicCompareAndSwap32(uVar6,uVar6 & 0xffff0000 | uVar16,plVar17 + 1);
          } while (cVar10 == '\0');
          goto LAB_1007e6832;
        }
        break;
      case 0x1b:
        local_68 = *(undefined4 *)(local_38 + 0x10 + lVar20);
        local_64 = *(undefined4 *)(local_38 + 0x14 + lVar20);
        local_60 = *(undefined4 *)(local_38 + 0x18 + lVar20);
        lVar3 = *(long *)(local_38 + 8 + lVar20);
        FUN_1007c2f90(lVar3);
        (**(code **)(*(long *)(lVar3 + 0x150) + 0xa8))(lVar3 + 0x150,&local_68);
        plVar17 = *(long **)(lVar18 + 8 + lVar20);
        if (0xffff < *(uint *)(plVar17 + 1)) {
          do {
            uVar6 = *(uint *)(plVar17 + 1);
            uVar16 = uVar6 + 0xffff & 0xffff;
            cVar10 = _OSAtomicCompareAndSwap32(uVar6,uVar6 & 0xffff0000 | uVar16,plVar17 + 1);
          } while (cVar10 == '\0');
          goto LAB_1007e6832;
        }
        break;
      case 0x1c:
        local_78 = *(undefined4 *)(local_38 + 0x10 + lVar20);
        local_74 = *(undefined4 *)(local_38 + 0x14 + lVar20);
        local_70 = *(undefined4 *)(local_38 + 0x18 + lVar20);
        lVar3 = *(long *)(local_38 + 8 + lVar20);
        FUN_1007c2f90(lVar3);
        (**(code **)(*(long *)(lVar3 + 0x150) + 0xc0))(lVar3 + 0x150,&local_78);
        plVar17 = *(long **)(lVar18 + 8 + lVar20);
        if (0xffff < *(uint *)(plVar17 + 1)) {
          do {
            uVar6 = *(uint *)(plVar17 + 1);
            uVar16 = uVar6 + 0xffff & 0xffff;
            cVar10 = _OSAtomicCompareAndSwap32(uVar6,uVar6 & 0xffff0000 | uVar16,plVar17 + 1);
          } while (cVar10 == '\0');
          goto LAB_1007e6832;
        }
        break;
      case 0x1d:
        lVar3 = *(long *)(local_38 + 8 + lVar20);
        lVar7 = *(long *)(local_38 + 0x10 + lVar20);
        FUN_1007c2f90(lVar3);
        (**(code **)(*(long *)(lVar3 + 0x150) + 200))(lVar3 + 0x150,lVar7 + 0x10,lVar7);
        uVar8 = *(undefined8 *)(lVar18 + 0x10 + lVar20);
        pvVar12 = _pthread_getspecific(DAT_103b88b88);
        (**(code **)(**(long **)((long)pvVar12 + 0x58) + 0x18))
                  (*(long **)((long)pvVar12 + 0x58),uVar8,0x20);
        plVar17 = *(long **)(lVar18 + 8 + lVar20);
        if (0xffff < *(uint *)(plVar17 + 1)) {
          do {
            uVar6 = *(uint *)(plVar17 + 1);
            uVar16 = uVar6 + 0xffff & 0xffff;
            cVar10 = _OSAtomicCompareAndSwap32(uVar6,uVar6 & 0xffff0000 | uVar16,plVar17 + 1);
          } while (cVar10 == '\0');
          goto LAB_1007e6832;
        }
        break;
      case 0x1e:
        local_88 = *(undefined4 *)(local_38 + 0x10 + lVar20);
        local_84 = *(undefined4 *)(local_38 + 0x14 + lVar20);
        local_80 = *(undefined4 *)(local_38 + 0x18 + lVar20);
        lVar3 = *(long *)(local_38 + 8 + lVar20);
        FUN_1007c2f90(lVar3);
        (**(code **)(*(long *)(lVar3 + 0x150) + 0xd0))(lVar3 + 0x150,&local_88);
        plVar17 = *(long **)(lVar18 + 8 + lVar20);
        if (0xffff < *(uint *)(plVar17 + 1)) {
          do {
            uVar6 = *(uint *)(plVar17 + 1);
            uVar16 = uVar6 + 0xffff & 0xffff;
            cVar10 = _OSAtomicCompareAndSwap32(uVar6,uVar6 & 0xffff0000 | uVar16,plVar17 + 1);
          } while (cVar10 == '\0');
          goto LAB_1007e6832;
        }
        break;
      case 0x21:
        FUN_1007be620(param_1[2],*(undefined8 *)(local_38 + 8 + lVar20));
        lVar18 = *(long *)(lVar18 + 8 + lVar20);
LAB_1007e656a:
        pvVar12 = _pthread_getspecific(DAT_103b88b88);
        (**(code **)(**(long **)((long)pvVar12 + 0x58) + 0x18))
                  (*(long **)((long)pvVar12 + 0x58),lVar18,0x20);
        break;
      case 0x22:
        FUN_1007c2f90(*(undefined8 *)(local_38 + 8 + lVar20));
        plVar17 = *(long **)(lVar18 + 8 + lVar20);
        if (0xffff < *(uint *)(plVar17 + 1)) {
          do {
            uVar6 = *(uint *)(plVar17 + 1);
            uVar16 = uVar6 + 0xffff & 0xffff;
            cVar10 = _OSAtomicCompareAndSwap32(uVar6,uVar6 & 0xffff0000 | uVar16,plVar17 + 1);
          } while (cVar10 == '\0');
          goto LAB_1007e6832;
        }
        break;
      case 0x23:
        plVar17 = *(long **)(local_38 + 8 + lVar20);
        if (plVar17[2] == param_1[2]) {
          lVar18 = local_38 + 8;
          FUN_1007c3050(plVar17);
          plVar17 = *(long **)(lVar18 + lVar20);
        }
        if (0xffff < *(uint *)(plVar17 + 1)) {
          do {
            uVar6 = *(uint *)(plVar17 + 1);
            uVar16 = uVar6 + 0xffff & 0xffff;
            cVar10 = _OSAtomicCompareAndSwap32(uVar6,uVar6 & 0xffff0000 | uVar16,plVar17 + 1);
          } while (cVar10 == '\0');
          goto LAB_1007e6832;
        }
        break;
      case 0x24:
        plVar17 = *(long **)(local_38 + 8 + lVar20);
        if (plVar17[2] == param_1[2]) {
          lVar18 = local_38 + 8;
          FUN_1007c3080(plVar17);
          plVar17 = *(long **)(lVar18 + lVar20);
        }
        if (0xffff < *(uint *)(plVar17 + 1)) {
          do {
            uVar6 = *(uint *)(plVar17 + 1);
            uVar16 = uVar6 + 0xffff & 0xffff;
            cVar10 = _OSAtomicCompareAndSwap32(uVar6,uVar6 & 0xffff0000 | uVar16,plVar17 + 1);
          } while (cVar10 == '\0');
          goto LAB_1007e6832;
        }
        break;
      case 0x25:
        FUN_1007b5770(*(undefined8 *)(local_38 + 8 + lVar20),
                      *(undefined8 *)(local_38 + 0x10 + lVar20),
                      *(undefined1 *)(local_38 + 0x18 + lVar20));
        plVar17 = *(long **)(lVar18 + 8 + lVar20);
        if (0xffff < *(uint *)(plVar17 + 1)) {
          do {
            uVar6 = *(uint *)(plVar17 + 1);
            uVar16 = uVar6 + 0xffff & 0xffff;
            cVar10 = _OSAtomicCompareAndSwap32(uVar6,uVar6 & 0xffff0000 | uVar16,plVar17 + 1);
          } while (cVar10 == '\0');
          if (uVar16 == 0) {
            (**(code **)(*plVar17 + 0x20))(plVar17);
          }
        }
        plVar17 = *(long **)(lVar18 + 0x10 + lVar20);
        if (0xffff < *(uint *)(plVar17 + 1)) {
          do {
            uVar6 = *(uint *)(plVar17 + 1);
            uVar16 = uVar6 + 0xffff & 0xffff;
            cVar10 = _OSAtomicCompareAndSwap32(uVar6,uVar6 & 0xffff0000 | uVar16,plVar17 + 1);
          } while (cVar10 == '\0');
          goto LAB_1007e6832;
        }
        break;
      case 0x26:
        plVar17 = *(long **)(local_38 + 8 + lVar20);
        (**(code **)(*plVar17 + 0x28))(plVar17,*(undefined8 *)(local_38 + 0x10 + lVar20));
        plVar17 = *(long **)(lVar18 + 8 + lVar20);
        if (0xffff < *(uint *)(plVar17 + 1)) {
          do {
            uVar6 = *(uint *)(plVar17 + 1);
            uVar16 = uVar6 + 0xffff & 0xffff;
            cVar10 = _OSAtomicCompareAndSwap32(uVar6,uVar6 & 0xffff0000 | uVar16,plVar17 + 1);
          } while (cVar10 == '\0');
          goto LAB_1007e6832;
        }
      }
switchD_1007e5823_caseD_d:
      if ((int)param_1[1] != 0) {
        FUN_1007e5760(param_1);
      }
      lVar15 = lVar15 + 1;
    } while ((int)lVar15 != (int)lVar9);
  }
  lVar9 = *param_1;
  *param_1 = local_38;
  iVar14 = *(int *)((long)param_1 + 0xc);
  *(undefined4 *)((long)param_1 + 0xc) = uVar5;
  *(undefined4 *)(param_1 + 1) = 0;
  *(int *)(param_1[2] + 0x100) = *(int *)(param_1[2] + 0x100) + -1;
  local_38 = lVar9;
  FUN_1007f8d60();
  if (-1 < iVar14) {
    (**(code **)(DAT_103b87f60 + 0x28))(&DAT_103b87f60,lVar9,iVar14 << 6);
  }
  return;
}

