// hkDataWorldDict::newClass(hkDataClass::Cinfo const&)  macOS 0x100866020

long * FUN_100866020(long param_1,undefined8 *param_2)

{
  int *piVar1;
  Dummy *pDVar2;
  long *plVar3;
  undefined8 uVar4;
  char cVar5;
  undefined4 uVar6;
  uint uVar7;
  void *pvVar8;
  long *plVar9;
  long lVar10;
  ulonglong uVar11;
  ulong uVar12;
  long lVar13;
  long lVar14;
  uint uVar15;
  ulong uVar16;
  int iVar17;
  ulong uVar18;
  
  pvVar8 = _pthread_getspecific(DAT_103b88b88);
  plVar9 = (long *)(**(code **)(**(long **)((long)pvVar8 + 0x58) + 0x10))
                             (*(long **)((long)pvVar8 + 0x58),0x60);
  FUN_10086d320(plVar9,param_1,*param_2,*(undefined4 *)(param_2 + 1));
  if (param_2[2] != 0) {
    lVar10 = hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::getWithDefault
                       (*(long *)(param_1 + 0x10) + 8,param_2[2]);
    if (lVar10 != 0) {
      *(int *)(lVar10 + 0xc) = *(int *)(lVar10 + 0xc) + 1;
    }
    plVar3 = (long *)plVar9[5];
    if (plVar3 != (long *)0x0) {
      piVar1 = (int *)((long)plVar3 + 0xc);
      *piVar1 = *piVar1 + -1;
      if (*piVar1 == 0) {
        (**(code **)(*plVar3 + 8))();
      }
    }
    plVar9[5] = lVar10;
  }
  *(int *)((long)plVar9 + 0xc) = *(int *)((long)plVar9 + 0xc) + 1;
  lVar10 = *(long *)(param_1 + 0x10);
  uVar11 = (**(code **)(*plVar9 + 0x28))(plVar9);
  (**(code **)(*plVar9 + 0x18))(plVar9);
  pDVar2 = (Dummy *)(lVar10 + 8);
  hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::findKey((ulong)pDVar2);
  cVar5 = hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::isValid(pDVar2);
  if (cVar5 == '\0') {
    uVar12 = (**(code **)(*plVar9 + 0x18))(plVar9);
    hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::insert((ulong)pDVar2,uVar12);
    if (uVar11 != 0) {
      uVar6 = hkMapBase<unsigned_long_long,unsigned_long_long,hkMapOperations<unsigned_long_long>>::
              getWithDefault((ulonglong)(lVar10 + 0x30),uVar11);
      uVar15 = *(uint *)(lVar10 + 0x40);
      if ((long)(int)uVar15 == -1) {
        uVar15 = *(uint *)(lVar10 + 0x28);
        uVar7 = uVar15;
        if (uVar15 == (*(uint *)(lVar10 + 0x2c) & 0x3fffffff)) {
          FUN_1007fb310(&DAT_103b87f60,lVar10 + 0x20,0x10);
          uVar7 = *(uint *)(lVar10 + 0x28);
        }
        *(uint *)(lVar10 + 0x28) = uVar7 + 1;
        lVar13 = *(long *)(lVar10 + 0x20);
      }
      else {
        lVar13 = *(long *)(lVar10 + 0x20);
        *(undefined4 *)(lVar10 + 0x40) = *(undefined4 *)(lVar13 + 8 + (long)(int)uVar15 * 0x10);
      }
      *(long **)(lVar13 + (long)(int)uVar15 * 0x10) = plVar9;
      *(undefined4 *)(lVar13 + 8 + (long)(int)uVar15 * 0x10) = uVar6;
      hkMapBase<unsigned_long_long,unsigned_long_long,hkMapOperations<unsigned_long_long>>::insert
                ((hkMemoryAllocator *)(lVar10 + 0x30),0x103b87f60,uVar11);
    }
  }
  if (0 < *(int *)(param_2 + 4)) {
    iVar17 = 0;
    lVar10 = 8;
    do {
      lVar13 = param_2[3];
      uVar12 = *(ulong *)(lVar13 + -8 + lVar10);
      uVar16 = 0;
      if (uVar12 != 0) {
        uVar18 = *(long *)(param_1 + 0x10) + 0x78;
        uVar16 = hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::getWithDefault
                           (uVar18,uVar12);
        if (uVar16 == 0) {
          uVar16 = FUN_10080c460(uVar12);
          hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::insert(uVar18,uVar16);
        }
      }
      uVar4 = *(undefined8 *)(lVar13 + lVar10);
      uVar15 = *(uint *)(plVar9 + 9);
      if (uVar15 == (*(uint *)((long)plVar9 + 0x4c) & 0x3fffffff)) {
        FUN_1007fb310(*(undefined8 *)(plVar9[2] + 0x18),plVar9 + 8,0x20);
        uVar15 = *(uint *)(plVar9 + 9);
      }
      lVar13 = plVar9[8];
      lVar14 = (long)(int)uVar15 * 0x20;
      *(ulong *)(lVar13 + lVar14) = uVar16;
      *(undefined8 *)(lVar13 + 8 + lVar14) = 0;
      *(undefined8 *)(lVar13 + 0x10 + lVar14) = uVar4;
      *(undefined8 *)(lVar13 + 0x18 + lVar14) = 0;
      *(int *)(plVar9 + 9) = (int)plVar9[9] + 1;
      lVar10 = lVar10 + 0x18;
      iVar17 = iVar17 + 1;
    } while (iVar17 < *(int *)(param_2 + 4));
  }
  FUN_100851b00(param_1 + 0x20,*param_2);
  return plVar9;
}

