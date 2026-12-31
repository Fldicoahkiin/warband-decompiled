// hkpWorldOperationQueue::queueOperation(hkWorldOperation::BaseOperation const&)  macOS 0x1007e4680

void FUN_1007e4680(long *param_1,undefined4 *param_2)

{
  ushort uVar1;
  long lVar2;
  long *plVar3;
  long lVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  char cVar8;
  uint uVar9;
  ulong uVar10;
  undefined8 *puVar11;
  void *pvVar12;
  undefined8 uVar13;
  uint *puVar14;
  uint uVar15;
  long lVar16;
  long *plVar17;
  undefined8 *puVar18;
  
  FUN_1007f8d10();
  uVar9 = *(uint *)(param_1 + 1);
  if (uVar9 == (*(uint *)((long)param_1 + 0xc) & 0x3fffffff)) {
    FUN_1007fb310(&DAT_103b87f60,param_1,0x40);
    uVar9 = *(uint *)(param_1 + 1);
  }
  *(undefined1 *)(*param_1 + (long)(int)uVar9 * 0x40) = 0;
  lVar16 = param_1[1];
  *(int *)(param_1 + 1) = (int)lVar16 + 1;
  lVar2 = *param_1;
  *(int *)(param_1[2] + 0xe0) = *(int *)(param_1[2] + 0xe0) + 1;
  lVar16 = (long)(int)lVar16 * 0x40;
  *(undefined4 *)(lVar2 + lVar16) = *param_2;
  *(undefined4 *)(lVar2 + 4 + lVar16) = param_2[1];
  *(undefined4 *)(lVar2 + 8 + lVar16) = param_2[2];
  *(undefined4 *)(lVar2 + 0xc + lVar16) = param_2[3];
  *(undefined4 *)(lVar2 + 0x10 + lVar16) = param_2[4];
  *(undefined4 *)(lVar2 + 0x14 + lVar16) = param_2[5];
  *(undefined4 *)(lVar2 + 0x18 + lVar16) = param_2[6];
  *(undefined4 *)(lVar2 + 0x1c + lVar16) = param_2[7];
  *(undefined4 *)(lVar2 + 0x20 + lVar16) = param_2[8];
  *(undefined4 *)(lVar2 + 0x24 + lVar16) = param_2[9];
  *(undefined4 *)(lVar2 + 0x28 + lVar16) = param_2[10];
  *(undefined4 *)(lVar2 + 0x2c + lVar16) = param_2[0xb];
  *(undefined4 *)(lVar2 + 0x30 + lVar16) = param_2[0xc];
  *(undefined4 *)(lVar2 + 0x34 + lVar16) = param_2[0xd];
  *(undefined4 *)(lVar2 + 0x38 + lVar16) = param_2[0xe];
  *(undefined4 *)(lVar2 + 0x3c + lVar16) = param_2[0xf];
  switch(*(undefined1 *)(lVar2 + lVar16)) {
  case 1:
    lVar2 = *(long *)(lVar2 + 8 + lVar16);
    if (0xffff < *(uint *)(lVar2 + 8)) {
      puVar14 = (uint *)(lVar2 + 8);
      do {
        uVar9 = *puVar14;
        cVar8 = _OSAtomicCompareAndSwap32(uVar9,uVar9 + 1 & 0xffff | uVar9 & 0xffff0000,puVar14);
      } while (cVar8 == '\0');
    }
    break;
  case 2:
    lVar2 = *(long *)(lVar2 + 8 + lVar16);
    if (0xffff < *(uint *)(lVar2 + 8)) {
      puVar14 = (uint *)(lVar2 + 8);
      do {
        uVar9 = *puVar14;
        cVar8 = _OSAtomicCompareAndSwap32(uVar9,uVar9 + 1 & 0xffff | uVar9 & 0xffff0000,puVar14);
      } while (cVar8 == '\0');
    }
    break;
  case 3:
    lVar2 = *(long *)(lVar2 + 8 + lVar16);
    if (0xffff < *(uint *)(lVar2 + 8)) {
      puVar14 = (uint *)(lVar2 + 8);
      do {
        uVar9 = *puVar14;
        cVar8 = _OSAtomicCompareAndSwap32(uVar9,uVar9 + 1 & 0xffff | uVar9 & 0xffff0000,puVar14);
      } while (cVar8 == '\0');
    }
    break;
  case 4:
    lVar2 = *(long *)(lVar2 + 8 + lVar16);
    if (0xffff < *(uint *)(lVar2 + 8)) {
      puVar14 = (uint *)(lVar2 + 8);
      do {
        uVar9 = *puVar14;
        cVar8 = _OSAtomicCompareAndSwap32(uVar9,uVar9 + 1 & 0xffff | uVar9 & 0xffff0000,puVar14);
      } while (cVar8 == '\0');
    }
    break;
  case 5:
    lVar4 = *(long *)(lVar2 + 8 + lVar16);
    if (0xffff < *(uint *)(lVar4 + 8)) {
      puVar14 = (uint *)(lVar4 + 8);
      do {
        uVar9 = *puVar14;
        cVar8 = _OSAtomicCompareAndSwap32(uVar9,uVar9 + 1 & 0xffff | uVar9 & 0xffff0000,puVar14);
      } while (cVar8 == '\0');
    }
    lVar2 = *(long *)(lVar2 + 0x10 + lVar16);
    if (0xffff < *(uint *)(lVar2 + 8)) {
      puVar14 = (uint *)(lVar2 + 8);
      do {
        uVar9 = *puVar14;
        cVar8 = _OSAtomicCompareAndSwap32(uVar9,uVar9 + 1 & 0xffff | uVar9 & 0xffff0000,puVar14);
      } while (cVar8 == '\0');
    }
    break;
  case 6:
    lVar2 = *(long *)(lVar2 + 8 + lVar16);
    if (0xffff < *(uint *)(lVar2 + 8)) {
      puVar14 = (uint *)(lVar2 + 8);
      do {
        uVar9 = *puVar14;
        cVar8 = _OSAtomicCompareAndSwap32(uVar9,uVar9 + 1 & 0xffff | uVar9 & 0xffff0000,puVar14);
      } while (cVar8 == '\0');
    }
    break;
  case 7:
    uVar1 = *(ushort *)(lVar2 + 0x10 + lVar16);
    pvVar12 = _pthread_getspecific(DAT_103b88b88);
    uVar13 = (**(code **)(**(long **)((long)pvVar12 + 0x58) + 0x10))
                       (*(long **)((long)pvVar12 + 0x58),(ulong)uVar1 << 3);
    *(undefined8 *)(lVar2 + 8 + lVar16) = uVar13;
    FUN_10080c4b0(uVar13,*(undefined8 *)(param_2 + 2),(ulong)*(ushort *)(param_2 + 4) << 3);
    uVar10 = (ulong)*(ushort *)(lVar2 + 0x10 + lVar16);
    if (uVar10 != 0) {
      plVar17 = *(long **)(lVar2 + 8 + lVar16);
      plVar3 = plVar17 + uVar10;
      do {
        if (0xffff < *(uint *)(*plVar17 + 8)) {
          puVar14 = (uint *)(*plVar17 + 8);
          do {
            uVar9 = *puVar14;
            cVar8 = _OSAtomicCompareAndSwap32(uVar9,uVar9 + 1 & 0xffff | uVar9 & 0xffff0000,puVar14)
            ;
          } while (cVar8 == '\0');
        }
        plVar17 = plVar17 + 1;
      } while (plVar17 < plVar3);
    }
    break;
  case 8:
    uVar1 = *(ushort *)(lVar2 + 0x10 + lVar16);
    pvVar12 = _pthread_getspecific(DAT_103b88b88);
    uVar13 = (**(code **)(**(long **)((long)pvVar12 + 0x58) + 0x10))
                       (*(long **)((long)pvVar12 + 0x58),(ulong)uVar1 << 3);
    *(undefined8 *)(lVar2 + 8 + lVar16) = uVar13;
    FUN_10080c4b0(uVar13,*(undefined8 *)(param_2 + 2),(ulong)*(ushort *)(param_2 + 4) << 3);
    uVar10 = (ulong)*(ushort *)(lVar2 + 0x10 + lVar16);
    if (uVar10 != 0) {
      plVar17 = *(long **)(lVar2 + 8 + lVar16);
      plVar3 = plVar17 + uVar10;
      do {
        if (0xffff < *(uint *)(*plVar17 + 8)) {
          puVar14 = (uint *)(*plVar17 + 8);
          do {
            uVar9 = *puVar14;
            cVar8 = _OSAtomicCompareAndSwap32(uVar9,uVar9 + 1 & 0xffff | uVar9 & 0xffff0000,puVar14)
            ;
          } while (cVar8 == '\0');
        }
        plVar17 = plVar17 + 1;
      } while (plVar17 < plVar3);
    }
    break;
  case 9:
    lVar2 = *(long *)(lVar2 + 8 + lVar16);
    if (0xffff < *(uint *)(lVar2 + 8)) {
      puVar14 = (uint *)(lVar2 + 8);
      do {
        uVar9 = *puVar14;
        cVar8 = _OSAtomicCompareAndSwap32(uVar9,uVar9 + 1 & 0xffff | uVar9 & 0xffff0000,puVar14);
      } while (cVar8 == '\0');
    }
    break;
  case 10:
    lVar2 = *(long *)(lVar2 + 8 + lVar16);
    if (0xffff < *(uint *)(lVar2 + 8)) {
      puVar14 = (uint *)(lVar2 + 8);
      do {
        uVar9 = *puVar14;
        cVar8 = _OSAtomicCompareAndSwap32(uVar9,uVar9 + 1 & 0xffff | uVar9 & 0xffff0000,puVar14);
      } while (cVar8 == '\0');
    }
    break;
  case 0xb:
    lVar2 = *(long *)(lVar2 + 8 + lVar16);
    if (0xffff < *(uint *)(lVar2 + 8)) {
      puVar14 = (uint *)(lVar2 + 8);
      do {
        uVar9 = *puVar14;
        cVar8 = _OSAtomicCompareAndSwap32(uVar9,uVar9 + 1 & 0xffff | uVar9 & 0xffff0000,puVar14);
      } while (cVar8 == '\0');
    }
    break;
  case 0xc:
    lVar2 = *(long *)(lVar2 + 8 + lVar16);
    if (0xffff < *(uint *)(lVar2 + 8)) {
      puVar14 = (uint *)(lVar2 + 8);
      do {
        uVar9 = *puVar14;
        cVar8 = _OSAtomicCompareAndSwap32(uVar9,uVar9 + 1 & 0xffff | uVar9 & 0xffff0000,puVar14);
      } while (cVar8 == '\0');
    }
    break;
  case 0xd:
    lVar4 = *(long *)(lVar2 + 8 + lVar16);
    if (0xffff < *(uint *)(lVar4 + 8)) {
      puVar14 = (uint *)(lVar4 + 8);
      do {
        uVar9 = *puVar14;
        cVar8 = _OSAtomicCompareAndSwap32(uVar9,uVar9 + 1 & 0xffff | uVar9 & 0xffff0000,puVar14);
      } while (cVar8 == '\0');
    }
    lVar4 = *(long *)(lVar2 + 0x10 + lVar16);
    if (0xffff < *(uint *)(lVar4 + 8)) {
      puVar14 = (uint *)(lVar4 + 8);
      do {
        uVar9 = *puVar14;
        cVar8 = _OSAtomicCompareAndSwap32(uVar9,uVar9 + 1 & 0xffff | uVar9 & 0xffff0000,puVar14);
      } while (cVar8 == '\0');
    }
    puVar18 = (undefined8 *)(lVar2 + lVar16);
    uVar9 = *(uint *)(param_1 + 4);
    if (uVar9 == (*(uint *)((long)param_1 + 0x24) & 0x3fffffff)) {
      FUN_1007fb310(&DAT_103b87f60,param_1 + 3,0x40);
      uVar9 = *(uint *)(param_1 + 4);
    }
    lVar2 = param_1[3];
    lVar16 = (long)(int)uVar9 * 0x40;
    *(undefined8 *)(lVar2 + 0x38 + lVar16) = puVar18[7];
    *(undefined8 *)(lVar2 + 0x30 + lVar16) = puVar18[6];
    *(undefined8 *)(lVar2 + 0x28 + lVar16) = puVar18[5];
    *(undefined8 *)(lVar2 + 0x20 + lVar16) = puVar18[4];
    *(undefined8 *)(lVar2 + 0x18 + lVar16) = puVar18[3];
    *(undefined8 *)(lVar2 + 0x10 + lVar16) = puVar18[2];
    uVar13 = *puVar18;
    *(undefined8 *)(lVar2 + 8 + lVar16) = puVar18[1];
    *(undefined8 *)(lVar2 + lVar16) = uVar13;
    *(int *)(param_1 + 4) = (int)param_1[4] + 1;
    *(int *)(param_1 + 1) = (int)param_1[1] + -1;
    break;
  case 0xe:
    lVar2 = *(long *)(lVar2 + 8 + lVar16);
    if (0xffff < *(uint *)(lVar2 + 8)) {
      puVar14 = (uint *)(lVar2 + 8);
      do {
        uVar9 = *puVar14;
        cVar8 = _OSAtomicCompareAndSwap32(uVar9,uVar9 + 1 & 0xffff | uVar9 & 0xffff0000,puVar14);
      } while (cVar8 == '\0');
    }
    break;
  case 0xf:
    lVar2 = *(long *)(lVar2 + 8 + lVar16);
    if (0xffff < *(uint *)(lVar2 + 8)) {
      puVar14 = (uint *)(lVar2 + 8);
      do {
        uVar9 = *puVar14;
        cVar8 = _OSAtomicCompareAndSwap32(uVar9,uVar9 + 1 & 0xffff | uVar9 & 0xffff0000,puVar14);
      } while (cVar8 == '\0');
    }
    break;
  case 0x10:
    uVar1 = *(ushort *)(lVar2 + 0x10 + lVar16);
    pvVar12 = _pthread_getspecific(DAT_103b88b88);
    uVar13 = (**(code **)(**(long **)((long)pvVar12 + 0x58) + 0x10))
                       (*(long **)((long)pvVar12 + 0x58),(ulong)uVar1 << 3);
    *(undefined8 *)(lVar2 + 8 + lVar16) = uVar13;
    FUN_10080c4b0(uVar13,*(undefined8 *)(param_2 + 2),(ulong)*(ushort *)(param_2 + 4) << 3);
    uVar10 = (ulong)*(ushort *)(lVar2 + 0x10 + lVar16);
    if (uVar10 != 0) {
      plVar17 = *(long **)(lVar2 + 8 + lVar16);
      plVar3 = plVar17 + uVar10;
      do {
        if (0xffff < *(uint *)(*plVar17 + 8)) {
          puVar14 = (uint *)(*plVar17 + 8);
          do {
            uVar9 = *puVar14;
            cVar8 = _OSAtomicCompareAndSwap32(uVar9,uVar9 + 1 & 0xffff | uVar9 & 0xffff0000,puVar14)
            ;
          } while (cVar8 == '\0');
        }
        plVar17 = plVar17 + 1;
      } while (plVar17 < plVar3);
    }
    break;
  case 0x11:
    uVar1 = *(ushort *)(lVar2 + 0x10 + lVar16);
    pvVar12 = _pthread_getspecific(DAT_103b88b88);
    uVar13 = (**(code **)(**(long **)((long)pvVar12 + 0x58) + 0x10))
                       (*(long **)((long)pvVar12 + 0x58),(ulong)uVar1 << 3);
    *(undefined8 *)(lVar2 + 8 + lVar16) = uVar13;
    FUN_10080c4b0(uVar13,*(undefined8 *)(param_2 + 2),(ulong)*(ushort *)(param_2 + 4) << 3);
    uVar10 = (ulong)*(ushort *)(lVar2 + 0x10 + lVar16);
    if (uVar10 != 0) {
      plVar17 = *(long **)(lVar2 + 8 + lVar16);
      plVar3 = plVar17 + uVar10;
      do {
        if (0xffff < *(uint *)(*plVar17 + 8)) {
          puVar14 = (uint *)(*plVar17 + 8);
          do {
            uVar9 = *puVar14;
            cVar8 = _OSAtomicCompareAndSwap32(uVar9,uVar9 + 1 & 0xffff | uVar9 & 0xffff0000,puVar14)
            ;
          } while (cVar8 == '\0');
        }
        plVar17 = plVar17 + 1;
      } while (plVar17 < plVar3);
    }
    break;
  case 0x12:
    lVar4 = *(long *)(lVar2 + 8 + lVar16);
    if (0xffff < *(uint *)(lVar4 + 8)) {
      puVar14 = (uint *)(lVar4 + 8);
      do {
        uVar9 = *puVar14;
        cVar8 = _OSAtomicCompareAndSwap32(uVar9,uVar9 + 1 & 0xffff | uVar9 & 0xffff0000,puVar14);
      } while (cVar8 == '\0');
    }
    pvVar12 = _pthread_getspecific(DAT_103b88b88);
    puVar11 = (undefined8 *)
              (**(code **)(**(long **)((long)pvVar12 + 0x58) + 0x10))
                        (*(long **)((long)pvVar12 + 0x58),0x20);
    *(undefined8 **)(lVar2 + 0x10 + lVar16) = puVar11;
    puVar18 = *(undefined8 **)(param_2 + 4);
    uVar13 = puVar18[1];
    *puVar11 = *puVar18;
    puVar11[1] = uVar13;
    uVar5 = *(undefined4 *)((long)puVar18 + 0x14);
    uVar6 = *(undefined4 *)(puVar18 + 3);
    uVar7 = *(undefined4 *)((long)puVar18 + 0x1c);
    *(undefined4 *)(puVar11 + 2) = *(undefined4 *)(puVar18 + 2);
    *(undefined4 *)((long)puVar11 + 0x14) = uVar5;
    *(undefined4 *)(puVar11 + 3) = uVar6;
    *(undefined4 *)((long)puVar11 + 0x1c) = uVar7;
    break;
  case 0x13:
    lVar2 = *(long *)(lVar2 + 8 + lVar16);
    if (0xffff < *(uint *)(lVar2 + 8)) {
      puVar14 = (uint *)(lVar2 + 8);
      do {
        uVar9 = *puVar14;
        cVar8 = _OSAtomicCompareAndSwap32(uVar9,uVar9 + 1 & 0xffff | uVar9 & 0xffff0000,puVar14);
      } while (cVar8 == '\0');
    }
    break;
  case 0x14:
    lVar4 = *(long *)(lVar2 + 8 + lVar16);
    if (0xffff < *(uint *)(lVar4 + 8)) {
      puVar14 = (uint *)(lVar4 + 8);
      do {
        uVar9 = *puVar14;
        cVar8 = _OSAtomicCompareAndSwap32(uVar9,uVar9 + 1 & 0xffff | uVar9 & 0xffff0000,puVar14);
      } while (cVar8 == '\0');
    }
    lVar2 = *(long *)(lVar2 + 0x10 + lVar16);
    if (0xffff < *(uint *)(lVar2 + 8)) {
      puVar14 = (uint *)(lVar2 + 8);
      do {
        uVar9 = *puVar14;
        cVar8 = _OSAtomicCompareAndSwap32(uVar9,uVar9 + 1 & 0xffff | uVar9 & 0xffff0000,puVar14);
      } while (cVar8 == '\0');
    }
    break;
  case 0x15:
    lVar2 = *(long *)(lVar2 + 8 + lVar16);
    if (0xffff < *(uint *)(lVar2 + 8)) {
      puVar14 = (uint *)(lVar2 + 8);
      do {
        uVar9 = *puVar14;
        cVar8 = _OSAtomicCompareAndSwap32(uVar9,uVar9 + 1 & 0xffff | uVar9 & 0xffff0000,puVar14);
      } while (cVar8 == '\0');
    }
    break;
  case 0x17:
    lVar2 = *(long *)(lVar2 + 8 + lVar16);
    if (0xffff < *(uint *)(lVar2 + 8)) {
      puVar14 = (uint *)(lVar2 + 8);
      do {
        uVar9 = *puVar14;
        cVar8 = _OSAtomicCompareAndSwap32(uVar9,uVar9 + 1 & 0xffff | uVar9 & 0xffff0000,puVar14);
      } while (cVar8 == '\0');
    }
    break;
  case 0x18:
    uVar1 = *(ushort *)(lVar2 + 0x10 + lVar16);
    pvVar12 = _pthread_getspecific(DAT_103b88b88);
    uVar13 = (**(code **)(**(long **)((long)pvVar12 + 0x58) + 0x10))
                       (*(long **)((long)pvVar12 + 0x58),(ulong)uVar1 << 3);
    *(undefined8 *)(lVar2 + 8 + lVar16) = uVar13;
    FUN_10080c4b0(uVar13,*(undefined8 *)(param_2 + 2),(ulong)*(ushort *)(param_2 + 4) << 3);
    uVar10 = (ulong)*(ushort *)(lVar2 + 0x10 + lVar16);
    if (uVar10 != 0) {
      plVar17 = *(long **)(lVar2 + 8 + lVar16);
      plVar3 = plVar17 + uVar10;
      do {
        if (0xffff < *(uint *)(*plVar17 + 8)) {
          puVar14 = (uint *)(*plVar17 + 8);
          do {
            uVar9 = *puVar14;
            cVar8 = _OSAtomicCompareAndSwap32(uVar9,uVar9 + 1 & 0xffff | uVar9 & 0xffff0000,puVar14)
            ;
          } while (cVar8 == '\0');
        }
        plVar17 = plVar17 + 1;
      } while (plVar17 < plVar3);
    }
    break;
  case 0x19:
    lVar2 = *(long *)(lVar2 + 8 + lVar16);
    if (0xffff < *(uint *)(lVar2 + 8)) {
      puVar14 = (uint *)(lVar2 + 8);
      do {
        uVar9 = *puVar14;
        cVar8 = _OSAtomicCompareAndSwap32(uVar9,uVar9 + 1 & 0xffff | uVar9 & 0xffff0000,puVar14);
      } while (cVar8 == '\0');
    }
    break;
  case 0x1a:
    lVar2 = *(long *)(lVar2 + 8 + lVar16);
    if (0xffff < *(uint *)(lVar2 + 8)) {
      puVar14 = (uint *)(lVar2 + 8);
      do {
        uVar9 = *puVar14;
        cVar8 = _OSAtomicCompareAndSwap32(uVar9,uVar9 + 1 & 0xffff | uVar9 & 0xffff0000,puVar14);
      } while (cVar8 == '\0');
    }
    break;
  case 0x1b:
    lVar2 = *(long *)(lVar2 + 8 + lVar16);
    if (0xffff < *(uint *)(lVar2 + 8)) {
      puVar14 = (uint *)(lVar2 + 8);
      do {
        uVar9 = *puVar14;
        cVar8 = _OSAtomicCompareAndSwap32(uVar9,uVar9 + 1 & 0xffff | uVar9 & 0xffff0000,puVar14);
      } while (cVar8 == '\0');
    }
    break;
  case 0x1c:
    lVar2 = *(long *)(lVar2 + 8 + lVar16);
    if (0xffff < *(uint *)(lVar2 + 8)) {
      puVar14 = (uint *)(lVar2 + 8);
      do {
        uVar9 = *puVar14;
        cVar8 = _OSAtomicCompareAndSwap32(uVar9,uVar9 + 1 & 0xffff | uVar9 & 0xffff0000,puVar14);
      } while (cVar8 == '\0');
    }
    break;
  case 0x1d:
    lVar2 = *(long *)(lVar2 + 8 + lVar16);
    if (0xffff < *(uint *)(lVar2 + 8)) {
      puVar14 = (uint *)(lVar2 + 8);
      do {
        uVar9 = *puVar14;
        cVar8 = _OSAtomicCompareAndSwap32(uVar9,uVar9 + 1 & 0xffff | uVar9 & 0xffff0000,puVar14);
      } while (cVar8 == '\0');
    }
    break;
  case 0x1e:
    lVar2 = *(long *)(lVar2 + 8 + lVar16);
    if (0xffff < *(uint *)(lVar2 + 8)) {
      puVar14 = (uint *)(lVar2 + 8);
      do {
        uVar9 = *puVar14;
        cVar8 = _OSAtomicCompareAndSwap32(uVar9,uVar9 + 1 & 0xffff | uVar9 & 0xffff0000,puVar14);
      } while (cVar8 == '\0');
    }
    break;
  case 0x1f:
    lVar2 = *(long *)(lVar2 + 8 + lVar16);
    if (0xffff < *(uint *)(lVar2 + 8)) {
      puVar14 = (uint *)(lVar2 + 8);
      do {
        uVar9 = *puVar14;
        cVar8 = _OSAtomicCompareAndSwap32(uVar9,uVar9 + 1 & 0xffff | uVar9 & 0xffff0000,puVar14);
      } while (cVar8 == '\0');
    }
    goto LAB_1007e52ce;
  case 0x20:
    plVar3 = *(long **)(lVar2 + 8 + lVar16);
    if (0xffff < *(uint *)(plVar3 + 1)) {
      do {
        uVar9 = *(uint *)(plVar3 + 1);
        uVar15 = uVar9 + 0xffff & 0xffff;
        cVar8 = _OSAtomicCompareAndSwap32(uVar9,uVar9 & 0xffff0000 | uVar15,plVar3 + 1);
      } while (cVar8 == '\0');
      if (uVar15 == 0) {
        (**(code **)(*plVar3 + 0x20))(plVar3);
      }
    }
LAB_1007e52ce:
    *(int *)(param_1 + 1) = (int)param_1[1] + -1;
    *(int *)(param_1[2] + 0xe0) = *(int *)(param_1[2] + 0xe0) + -1;
    break;
  case 0x22:
    lVar2 = *(long *)(lVar2 + 8 + lVar16);
    if (0xffff < *(uint *)(lVar2 + 8)) {
      puVar14 = (uint *)(lVar2 + 8);
      do {
        uVar9 = *puVar14;
        cVar8 = _OSAtomicCompareAndSwap32(uVar9,uVar9 + 1 & 0xffff | uVar9 & 0xffff0000,puVar14);
      } while (cVar8 == '\0');
    }
    break;
  case 0x23:
    lVar2 = *(long *)(lVar2 + 8 + lVar16);
    if (0xffff < *(uint *)(lVar2 + 8)) {
      puVar14 = (uint *)(lVar2 + 8);
      do {
        uVar9 = *puVar14;
        cVar8 = _OSAtomicCompareAndSwap32(uVar9,uVar9 + 1 & 0xffff | uVar9 & 0xffff0000,puVar14);
      } while (cVar8 == '\0');
    }
    break;
  case 0x24:
    lVar2 = *(long *)(lVar2 + 8 + lVar16);
    if (0xffff < *(uint *)(lVar2 + 8)) {
      puVar14 = (uint *)(lVar2 + 8);
      do {
        uVar9 = *puVar14;
        cVar8 = _OSAtomicCompareAndSwap32(uVar9,uVar9 + 1 & 0xffff | uVar9 & 0xffff0000,puVar14);
      } while (cVar8 == '\0');
    }
    break;
  case 0x25:
    lVar4 = *(long *)(lVar2 + 8 + lVar16);
    if (0xffff < *(uint *)(lVar4 + 8)) {
      puVar14 = (uint *)(lVar4 + 8);
      do {
        uVar9 = *puVar14;
        cVar8 = _OSAtomicCompareAndSwap32(uVar9,uVar9 + 1 & 0xffff | uVar9 & 0xffff0000,puVar14);
      } while (cVar8 == '\0');
    }
    lVar2 = *(long *)(lVar2 + 0x10 + lVar16);
    if (0xffff < *(uint *)(lVar2 + 8)) {
      puVar14 = (uint *)(lVar2 + 8);
      do {
        uVar9 = *puVar14;
        cVar8 = _OSAtomicCompareAndSwap32(uVar9,uVar9 + 1 & 0xffff | uVar9 & 0xffff0000,puVar14);
      } while (cVar8 == '\0');
    }
    break;
  case 0x26:
    lVar2 = *(long *)(lVar2 + 8 + lVar16);
    if (0xffff < *(uint *)(lVar2 + 8)) {
      puVar14 = (uint *)(lVar2 + 8);
      do {
        uVar9 = *puVar14;
        cVar8 = _OSAtomicCompareAndSwap32(uVar9,uVar9 + 1 & 0xffff | uVar9 & 0xffff0000,puVar14);
      } while (cVar8 == '\0');
    }
  }
  FUN_1007f8d60();
  return;
}

