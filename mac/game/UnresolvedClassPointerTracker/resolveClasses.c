// hkBindingClassNameRegistry::ClassAllocationsTracker::UnresolvedClassPointerTracker::resolveClasses(hkPointerMap<hkClass const*, hkClass const*, hkContainerHeapAllocator>&)  macOS 0x100595b90

void FUN_100595b90(long *param_1,long *param_2)

{
  Dummy *pDVar1;
  undefined8 uVar2;
  int iVar3;
  long *plVar4;
  long lVar5;
  int iVar6;
  ulong uVar7;
  int iVar8;
  ulong uVar9;
  
  iVar3 = *(int *)((long)param_2 + 0xc);
  uVar9 = 0;
  if (-1 < iVar3) {
    plVar4 = (long *)*param_2;
    uVar7 = 0;
    do {
      uVar9 = uVar7;
      if (*plVar4 != -1) break;
      uVar9 = uVar7 + 1;
      iVar8 = (int)uVar7;
      plVar4 = plVar4 + 2;
      uVar7 = uVar9;
    } while (iVar8 < iVar3);
  }
  if ((int)uVar9 <= iVar3) {
    pDVar1 = (Dummy *)(param_1 + 2);
    do {
      iVar8 = (int)uVar9;
      uVar2 = *(undefined8 *)(*param_2 + 8 + (long)iVar8 * 0x10);
      iVar3 = hkMapBase<unsigned_long_long,unsigned_long_long,hkMapOperations<unsigned_long_long>>::
              getWithDefault((ulonglong)pDVar1,*(ulonglong *)(*param_2 + (long)iVar8 * 0x10));
      if (iVar3 != -1) {
        lVar5 = *param_1;
        do {
          **(undefined8 **)(lVar5 + (long)iVar3 * 0x10) = uVar2;
          lVar5 = *param_1;
          iVar3 = *(int *)(lVar5 + 8 + (long)iVar3 * 0x10);
        } while (iVar3 != -1);
      }
      iVar3 = hkMapBase<unsigned_long_long,unsigned_long_long,hkMapOperations<unsigned_long_long>>::
              findKey((ulonglong)pDVar1);
      iVar3 = *(int *)(*(long *)pDVar1 + 8 + (long)iVar3 * 0x10);
      hkMapBase<unsigned_long_long,unsigned_long_long,hkMapOperations<unsigned_long_long>>::remove
                (pDVar1);
      if (iVar3 != -1) {
        iVar6 = iVar3;
        do {
          lVar5 = (long)iVar6;
          iVar6 = *(int *)(*param_1 + 8 + lVar5 * 0x10);
        } while (iVar6 != -1);
        *(int *)(*param_1 + 8 + lVar5 * 0x10) = (int)param_1[4];
        *(int *)(param_1 + 4) = iVar3;
      }
      lVar5 = (long)iVar8 * 0x10;
      uVar7 = uVar9 & 0xffffffff;
      uVar9 = (long)iVar8;
      do {
        uVar9 = uVar9 + 1;
        lVar5 = lVar5 + 0x10;
        if (*(int *)((long)param_2 + 0xc) <= (int)uVar7) break;
        uVar7 = (ulong)((int)uVar7 + 1);
      } while (*(long *)(*param_2 + lVar5) == -1);
    } while ((int)uVar9 <= *(int *)((long)param_2 + 0xc));
  }
  return;
}

