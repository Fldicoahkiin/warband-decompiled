// hkpBreakableMultiMaterial::createInverseMapping(hkcdShape const*)  macOS 0x1007c6620

void FUN_1007c6620(long *param_1,long *param_2)

{
  short *psVar1;
  ushort uVar2;
  ushort uVar3;
  int iVar4;
  long *plVar5;
  int iVar6;
  char cVar7;
  int iVar8;
  int iVar9;
  long *plVar10;
  void *pvVar11;
  long *plVar12;
  long lVar13;
  int iVar14;
  long lVar15;
  uint uVar16;
  int iVar17;
  uint uVar18;
  uint uVar19;
  ulong uVar20;
  long lVar21;
  
  if ((param_2 != (long *)0x0) &&
     (plVar10 = (long *)(**(code **)(*param_2 + 0x80))(), plVar10 != (long *)0x0)) {
    pvVar11 = _pthread_getspecific(DAT_103b88b88);
    plVar12 = (long *)(**(code **)(**(long **)((long)pvVar11 + 0x58) + 0x10))
                                (*(long **)((long)pvVar11 + 0x58),0x30);
    *(undefined4 *)(plVar12 + 1) = 0xffff0001;
    *plVar12 = (long)(PTR_vtable_100c10600 + 0x10);
    plVar12[2] = 0;
    *(undefined4 *)(plVar12 + 3) = 0;
    *(undefined4 *)((long)plVar12 + 0x1c) = 0x80000000;
    plVar12[4] = 0;
    plVar12[5] = -0x8000000000000000;
    plVar5 = (long *)param_1[6];
    if ((plVar5 != (long *)0x0) && ((plVar5 != plVar12 && (0xffff < *(uint *)(plVar5 + 1))))) {
      do {
        uVar16 = *(uint *)(plVar5 + 1);
        uVar18 = uVar16 + 0xffff & 0xffff;
        cVar7 = _OSAtomicCompareAndSwap32(uVar16,uVar16 & 0xffff0000 | uVar18,plVar5 + 1);
      } while (cVar7 == '\0');
      if (uVar18 == 0) {
        (**(code **)(*plVar5 + 0x20))(plVar5);
      }
    }
    plVar5 = plVar12 + 2;
    param_1[6] = (long)plVar12;
    iVar4 = (int)param_1[5];
    uVar16 = *(uint *)((long)plVar12 + 0x1c) & 0x3fffffff;
    if ((int)uVar16 < iVar4) {
      iVar9 = uVar16 * 2;
      if (iVar9 < iVar4) {
        iVar9 = iVar4;
      }
      FUN_1007fb270(&DAT_103b87f60,plVar5,iVar9,4);
    }
    iVar9 = (int)plVar12[3];
    if (0 < iVar4 - iVar9) {
      iVar8 = iVar4 - iVar9;
      lVar15 = plVar12[2] + 2 + (long)iVar9 * 4;
      do {
        *(undefined4 *)(lVar15 + -2) = 0;
        lVar15 = lVar15 + 4;
        iVar8 = iVar8 + -1;
      } while (iVar8 != 0);
    }
    *(int *)(plVar12 + 3) = iVar4;
    iVar9 = (**(code **)(*plVar10 + 0x18))();
    if (iVar9 != -1) {
      do {
        iVar8 = (**(code **)(*param_1 + 0x50))(param_1,iVar9);
        lVar13 = (**(code **)(*param_1 + 0x48))(param_1,param_2,iVar9);
        uVar20 = (ulong)(int)param_1[5];
        lVar15 = uVar20 * 8;
        lVar21 = uVar20 << 0x20;
        do {
          lVar15 = lVar15 + -8;
          if ((int)uVar20 < 1) goto LAB_1007c6950;
          uVar16 = (int)uVar20 - 1;
          uVar20 = (ulong)uVar16;
          lVar21 = lVar21 + -0x100000000;
        } while (*(long *)(param_1[4] + lVar15) != lVar13);
        if (-1 < (int)uVar16) {
          lVar21 = lVar21 >> 0x20;
          lVar15 = *plVar5;
          uVar2 = *(ushort *)(lVar15 + 2 + lVar21 * 4);
          iVar17 = uVar2 + 1;
          do {
            iVar14 = iVar17 + -1;
            uVar3 = *(ushort *)(lVar15 + lVar21 * 4);
            if (iVar14 < 1) goto LAB_1007c688b;
            iVar6 = iVar17 + -2;
            iVar17 = iVar14;
          } while (*(int *)(plVar12[4] + (long)(int)(iVar6 + (uint)uVar3) * 4) != iVar8);
          if (iVar14 < 1) {
LAB_1007c688b:
            uVar19 = (uint)uVar2 + (uint)uVar3;
            uVar20 = (ulong)uVar19;
            lVar13 = plVar12[5];
            iVar17 = (int)lVar13 + 1;
            uVar18 = *(uint *)((long)plVar12 + 0x2c) & 0x3fffffff;
            if ((int)uVar18 < iVar17) {
              iVar14 = uVar18 * 2;
              if (iVar14 < iVar17) {
                iVar14 = iVar17;
              }
              FUN_1007fb270(&DAT_103b87f60,plVar12 + 4,iVar14,4);
            }
            FUN_10080f170(plVar12[4] + 4 + uVar20 * 4,plVar12[4] + uVar20 * 4,
                          ((int)lVar13 - uVar19) * 4);
            *(int *)(plVar12[4] + uVar20 * 4) = iVar8;
            *(int *)(plVar12 + 5) = iVar17;
            psVar1 = (short *)(lVar15 + 2 + lVar21 * 4);
            *psVar1 = *psVar1 + 1;
            lVar15 = (long)(iVar4 + -1);
            iVar8 = iVar4 + -1;
            while ((int)uVar16 < iVar8) {
              psVar1 = (short *)(*plVar5 + lVar15 * 4);
              *psVar1 = *psVar1 + 1;
              lVar15 = lVar15 + -1;
              iVar8 = (int)lVar15;
            }
          }
        }
LAB_1007c6950:
        iVar9 = (**(code **)(*plVar10 + 0x20))(plVar10,iVar9);
      } while (iVar9 != -1);
    }
  }
  return;
}

