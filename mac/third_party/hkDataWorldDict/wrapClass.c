// hkDataWorldDict::wrapClass(hkClass const&)  macOS 0x100866890

long * FUN_100866890(long param_1,undefined8 param_2)

{
  int *piVar1;
  Dummy *pDVar2;
  byte bVar3;
  long *plVar4;
  char cVar5;
  undefined4 uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  void *pvVar10;
  long *plVar11;
  undefined8 uVar12;
  long lVar13;
  ulong uVar14;
  ulonglong uVar15;
  ulong *puVar16;
  undefined8 *puVar17;
  long lVar18;
  uint uVar19;
  undefined1 *puVar20;
  ulong uVar21;
  ulong uVar22;
  undefined1 local_50 [16];
  undefined1 local_40 [16];
  
  pvVar10 = _pthread_getspecific(DAT_103b88b88);
  plVar11 = (long *)(**(code **)(**(long **)((long)pvVar10 + 0x58) + 0x10))
                              (*(long **)((long)pvVar10 + 0x58),0x60);
  uVar12 = FUN_10080e230(param_2);
  uVar6 = FUN_10080ea80(param_2);
  FUN_10086d320(plVar11,param_1,uVar12,uVar6);
  lVar13 = FUN_10080e270(param_2);
  if (lVar13 == 0) goto LAB_100866961;
  lVar13 = *(long *)(param_1 + 0x10);
  uVar12 = FUN_10080e270(param_2);
  uVar14 = FUN_10080e230(uVar12);
  if (uVar14 == 0) {
LAB_100866929:
    uVar12 = FUN_10080e270(param_2);
    lVar13 = FUN_100866890(param_1,uVar12);
    lVar18 = 0;
    if (lVar13 != 0) goto LAB_100866943;
  }
  else {
    lVar13 = hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::getWithDefault
                       (lVar13 + 8,uVar14);
    if (lVar13 == 0) goto LAB_100866929;
LAB_100866943:
    *(int *)(lVar13 + 0xc) = *(int *)(lVar13 + 0xc) + 1;
    lVar18 = lVar13;
  }
  plVar4 = (long *)plVar11[5];
  if (plVar4 != (long *)0x0) {
    piVar1 = (int *)((long)plVar4 + 0xc);
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      (**(code **)(*plVar4 + 8))();
    }
  }
  plVar11[5] = lVar18;
LAB_100866961:
  *(int *)((long)plVar11 + 0xc) = *(int *)((long)plVar11 + 0xc) + 1;
  lVar13 = *(long *)(param_1 + 0x10);
  uVar15 = (**(code **)(*plVar11 + 0x28))(plVar11);
  (**(code **)(*plVar11 + 0x18))(plVar11);
  pDVar2 = (Dummy *)(lVar13 + 8);
  hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::findKey((ulong)pDVar2);
  cVar5 = hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::isValid(pDVar2);
  if (cVar5 == '\0') {
    uVar14 = (**(code **)(*plVar11 + 0x18))(plVar11);
    hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::insert((ulong)pDVar2,uVar14);
    if (uVar15 != 0) {
      uVar6 = hkMapBase<unsigned_long_long,unsigned_long_long,hkMapOperations<unsigned_long_long>>::
              getWithDefault((ulonglong)(lVar13 + 0x30),uVar15);
      uVar19 = *(uint *)(lVar13 + 0x40);
      if ((long)(int)uVar19 == -1) {
        uVar19 = *(uint *)(lVar13 + 0x28);
        uVar7 = uVar19;
        if (uVar19 == (*(uint *)(lVar13 + 0x2c) & 0x3fffffff)) {
          FUN_1007fb310(&DAT_103b87f60,lVar13 + 0x20,0x10);
          uVar7 = *(uint *)(lVar13 + 0x28);
        }
        *(uint *)(lVar13 + 0x28) = uVar7 + 1;
        lVar18 = *(long *)(lVar13 + 0x20);
      }
      else {
        lVar18 = *(long *)(lVar13 + 0x20);
        *(undefined4 *)(lVar13 + 0x40) = *(undefined4 *)(lVar18 + 8 + (long)(int)uVar19 * 0x10);
      }
      *(long **)(lVar18 + (long)(int)uVar19 * 0x10) = plVar11;
      *(undefined4 *)(lVar18 + 8 + (long)(int)uVar19 * 0x10) = uVar6;
      hkMapBase<unsigned_long_long,unsigned_long_long,hkMapOperations<unsigned_long_long>>::insert
                ((hkMemoryAllocator *)(lVar13 + 0x30),0x103b87f60,uVar15);
    }
  }
  iVar8 = FUN_10080e530(param_2);
  if (0 < iVar8) {
    iVar8 = 0;
    do {
      puVar16 = (ulong *)FUN_10080e540(param_2,iVar8);
      if ((*(byte *)((long)puVar16 + 0x1d) & 4) == 0) {
        lVar13 = FUN_1007fcdc0(puVar16);
        uVar12 = 0;
        if (lVar13 != 0) {
          uVar12 = FUN_10080e230(lVar13);
          lVar18 = FUN_1007fce30(puVar16,"hk.DataObjectType");
          if (lVar18 == 0) {
            lVar18 = FUN_10080ec70(lVar13,"hk.DataObjectType");
            if (lVar18 == 0) goto LAB_100866b33;
            puVar20 = local_50;
          }
          else {
            puVar20 = local_40;
          }
          FUN_1007f31a0(puVar20,lVar18,"typeName");
          puVar17 = (undefined8 *)FUN_1007f3260(puVar20,0);
          uVar12 = *puVar17;
        }
LAB_100866b33:
        uVar14 = puVar16[3];
        bVar3 = *(byte *)((long)puVar16 + 0x19);
        iVar9 = FUN_1007fcc90(puVar16);
        uVar12 = FUN_100847090(param_1 + 0x20,(ulong)(byte)uVar14,(uint)bVar3,uVar12,iVar9);
      }
      else {
        uVar12 = *(undefined8 *)(param_1 + 0x40);
      }
      uVar14 = *puVar16;
      uVar21 = 0;
      if (uVar14 != 0) {
        uVar22 = *(long *)(param_1 + 0x10) + 0x78;
        uVar21 = hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::getWithDefault
                           (uVar22,uVar14);
        if (uVar21 == 0) {
          uVar21 = FUN_10080c460(uVar14);
          hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::insert(uVar22,uVar21);
        }
      }
      uVar19 = *(uint *)(plVar11 + 9);
      if (uVar19 == (*(uint *)((long)plVar11 + 0x4c) & 0x3fffffff)) {
        FUN_1007fb310(*(undefined8 *)(plVar11[2] + 0x18),plVar11 + 8,0x20);
        uVar19 = *(uint *)(plVar11 + 9);
      }
      lVar13 = plVar11[8];
      lVar18 = (long)(int)uVar19 * 0x20;
      *(ulong *)(lVar13 + lVar18) = uVar21;
      *(undefined8 *)(lVar13 + 8 + lVar18) = 0;
      *(undefined8 *)(lVar13 + 0x10 + lVar18) = uVar12;
      *(undefined8 *)(lVar13 + 0x18 + lVar18) = 0;
      *(int *)(plVar11 + 9) = (int)plVar11[9] + 1;
      iVar8 = iVar8 + 1;
      iVar9 = FUN_10080e530(param_2);
    } while (iVar8 < iVar9);
  }
  return plVar11;
}

