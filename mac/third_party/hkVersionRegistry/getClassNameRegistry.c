// hkVersionRegistry::getClassNameRegistry(char const*) const  macOS 0x10024a800

long * thunk_FUN_10024a810(long param_1,ulong *param_2)

{
  Dummy *pDVar1;
  long lVar2;
  undefined **ppuVar3;
  uint uVar4;
  undefined *puVar5;
  code *pcVar6;
  char cVar7;
  int iVar8;
  char *pcVar9;
  long lVar10;
  undefined8 uVar11;
  undefined **ppuVar12;
  long *plVar13;
  char *pcVar14;
  void *pvVar15;
  ulong uVar16;
  long lVar17;
  long *plVar18;
  long lVar19;
  long lStack_50;
  int iStack_48;
  int iStack_44;
  long *plStack_40;
  long *plStack_38;
  
  pDVar1 = (Dummy *)(param_1 + 0x20);
  iVar8 = hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::get
                    ((ulong)pDVar1,param_2);
  if (iVar8 == 0) {
    plVar13 = plStack_40;
  }
  else {
    pcVar9 = (char *)FUN_1008495e0();
    hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::findKey((ulong)pDVar1);
    cVar7 = hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::isValid(pDVar1);
    if (cVar7 == '\0') {
      lVar10 = (**(code **)(*DAT_103b8e7e0 + 0x30))();
      if (0xffff < *(uint *)(lVar10 + 8)) {
        do {
          uVar4 = *(uint *)(lVar10 + 8);
          cVar7 = _OSAtomicCompareAndSwap32
                            (uVar4,uVar4 + 1 & 0xffff | uVar4 & 0xffff0000,(uint *)(lVar10 + 8));
        } while (cVar7 == '\0');
      }
      hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::insert
                ((ulong)pDVar1,(ulong)pcVar9);
    }
    iVar8 = _strcmp((char *)param_2,pcVar9);
    if (iVar8 == 0) {
      iVar8 = hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::get
                        ((ulong)pDVar1,param_2);
      plVar13 = (long *)0x0;
      if (iVar8 == 0) {
        plVar13 = plStack_38;
      }
    }
    else {
      lStack_50 = 0;
      iStack_48 = 0;
      iStack_44 = -0x80000000;
      uVar11 = FUN_1008495e0();
      iVar8 = FUN_10024a1f0(param_1,param_2,uVar11,&lStack_50);
      plVar13 = (long *)0x0;
      if (iVar8 != 1) {
        lVar10 = 0;
        if (PTR_DAT_1012c4950 != (undefined *)0x0) {
          ppuVar12 = &PTR_DAT_1012c4958;
          do {
            ppuVar3 = &PTR_DAT_1012c4958 + lVar10;
            lVar10 = lVar10 + 1;
          } while (*ppuVar3 != (undefined *)0x0);
          do {
            puVar5 = *ppuVar12;
            ppuVar12 = ppuVar12 + 1;
          } while (puVar5 != (undefined *)0x0);
        }
        lVar19 = (long)iStack_48;
        plVar13 = (long *)0x0;
        do {
          if ((int)lVar19 < 1) break;
          uVar11 = hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::getWithDefault
                             ((ulong)pDVar1,*(ulong *)(*(long *)(lStack_50 + -8 + lVar19 * 8) + 8));
          plVar13 = (long *)hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::
                            getWithDefault((ulong)pDVar1,**(ulong **)(lStack_50 + -8 + lVar19 * 8));
          if (plVar13 == (long *)0x0) {
            pcVar9 = (char *)**(undefined8 **)(lStack_50 + -8 + lVar19 * 8);
            lVar2 = lVar10;
            do {
              lVar17 = lVar2;
              plVar18 = (long *)0x0;
              if ((int)lVar17 < 1) goto LAB_10024aa11;
              pcVar14 = (char *)(**(code **)(**(long **)(lVar17 * 8 + 0x1012c4948) + 0x28))();
              iVar8 = _strcmp(pcVar14,pcVar9);
              lVar2 = lVar17 + -1;
            } while (iVar8 != 0);
            plVar18 = *(long **)(lVar17 * 8 + 0x1012c4948);
LAB_10024aa11:
            pvVar15 = _pthread_getspecific(DAT_103b88b88);
            plVar13 = (long *)(**(code **)(**(long **)((long)pvVar15 + 0x58) + 0x10))
                                        (*(long **)((long)pvVar15 + 0x58),0x78);
            thunk_FUN_100596ce0(plVar13,**(undefined8 **)
                                          (*(long *)(lStack_50 + -8 + lVar19 * 8) + 0x10),uVar11);
            pcVar6 = *(code **)(*plVar13 + 0x40);
            uVar11 = (**(code **)(*plVar18 + 0x28))(plVar18);
            (*pcVar6)(plVar13,uVar11);
            (**(code **)(*plVar13 + 0x60))(plVar13,plVar18);
            uVar16 = (**(code **)(*plVar13 + 0x28))(plVar13);
            hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::insert
                      ((ulong)pDVar1,uVar16);
          }
          lVar2 = lVar19 * 8;
          lVar19 = lVar19 + -1;
          iVar8 = _strcmp((char *)**(undefined8 **)(lStack_50 + -8 + lVar2),(char *)param_2);
        } while (iVar8 != 0);
      }
      iStack_48 = 0;
      if (-1 < iStack_44) {
        (**(code **)(DAT_103b87f50 + 0x28))(&DAT_103b87f50,lStack_50,iStack_44 << 3);
      }
    }
  }
  return plVar13;
}

