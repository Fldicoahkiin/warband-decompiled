// hkDataWorldDict::newClass(hkDataClass::Cinfo const&)  Linux 0x134d6d0

/* hkDataWorldDict::newClass(hkDataClass::Cinfo const&) */

hkDataClassDict * __thiscall hkDataWorldDict::newClass(hkDataWorldDict *this,Cinfo *param_1)

{
  int *piVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined8 uVar4;
  long *plVar5;
  char *pcVar6;
  ulong uVar7;
  long lVar8;
  hkDataClassDict *phVar9;
  long lVar10;
  ulong uVar11;
  ulong *puVar12;
  int iVar13;
  undefined8 *in_FS_OFFSET;
  
  phVar9 = (hkDataClassDict *)
           (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                     (*(long **)(*(long *)*in_FS_OFFSET + 0x58),0x60);
  uVar2 = *(undefined4 *)(param_1 + 8);
  uVar4 = *(undefined8 *)param_1;
  *(undefined4 *)(phVar9 + 8) = 0xffff0000;
  *(undefined4 *)(phVar9 + 0xc) = 0;
  *(undefined ***)phVar9 = &PTR__hkDataClassDict_019d60b0;
  *(hkDataWorldDict **)(phVar9 + 0x10) = this;
  FUN_0134d020(phVar9 + 0x18,*(undefined8 *)(this + 0x10),uVar4);
  *(undefined4 *)(phVar9 + 0x20) = uVar2;
  *(undefined8 *)(phVar9 + 0x28) = 0;
  *(undefined8 *)(phVar9 + 0x30) = 0;
  *(undefined4 *)(phVar9 + 0x38) = 0;
  *(undefined4 *)(phVar9 + 0x3c) = 0x80000000;
  *(undefined8 *)(phVar9 + 0x40) = 0;
  *(undefined4 *)(phVar9 + 0x48) = 0;
  *(undefined4 *)(phVar9 + 0x4c) = 0x80000000;
  *(undefined8 *)(phVar9 + 0x50) = 0;
  *(undefined4 *)(phVar9 + 0x58) = 0;
  *(undefined4 *)(phVar9 + 0x5c) = 0x80000000;
  if (*(ulong *)(param_1 + 0x10) != 0) {
    lVar10 = hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::getWithDefault
                       ((hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator> *)
                        (*(long *)(this + 0x10) + 8),*(ulong *)(param_1 + 0x10),0);
    if (lVar10 != 0) {
      *(int *)(lVar10 + 0xc) = *(int *)(lVar10 + 0xc) + 1;
    }
    plVar5 = *(long **)(phVar9 + 0x28);
    if (plVar5 != (long *)0x0) {
      piVar1 = (int *)((long)plVar5 + 0xc);
      *piVar1 = *piVar1 + -1;
      if (*piVar1 == 0) {
        (**(code **)(*plVar5 + 8))();
      }
    }
    *(long *)(phVar9 + 0x28) = lVar10;
  }
  *(int *)(phVar9 + 0xc) = *(int *)(phVar9 + 0xc) + 1;
  lVar10 = 0;
  iVar13 = 0;
  ObjectTracker::trackClass(*(ObjectTracker **)(this + 0x10),phVar9);
  if (0 < *(int *)(param_1 + 0x20)) {
    do {
      pcVar6 = *(char **)(*(long *)(param_1 + 0x18) + lVar10);
      uVar7 = ((undefined8 *)(*(long *)(param_1 + 0x18) + lVar10))[1];
      lVar8 = *(long *)(this + 0x10);
      uVar11 = 0;
      if (pcVar6 != (char *)0x0) {
        uVar11 = hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::getWithDefault
                           ((hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator> *)
                            (lVar8 + 0x78),(ulong)pcVar6,0);
        if (uVar11 == 0) {
          uVar11 = hkString::strDup(pcVar6);
          hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::insert
                    ((hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator> *)
                     (lVar8 + 0x78),uVar11,uVar11);
        }
      }
      uVar3 = *(uint *)(phVar9 + 0x48);
      if (uVar3 == (*(uint *)(phVar9 + 0x4c) & 0x3fffffff)) {
        hkArrayUtil::_reserveMore
                  (*(hkMemoryAllocator **)(*(long *)(phVar9 + 0x10) + 0x18),phVar9 + 0x40,0x20);
        uVar3 = *(uint *)(phVar9 + 0x48);
      }
      iVar13 = iVar13 + 1;
      lVar10 = lVar10 + 0x18;
      puVar12 = (ulong *)((long)(int)uVar3 * 0x20 + *(long *)(phVar9 + 0x40));
      *puVar12 = uVar11;
      puVar12[1] = 0;
      puVar12[2] = uVar7;
      puVar12[3] = 0;
      *(int *)(phVar9 + 0x48) = *(int *)(phVar9 + 0x48) + 1;
    } while (iVar13 < *(int *)(param_1 + 0x20));
  }
  hkTypeManager::addClass((hkTypeManager *)(this + 0x20),*(char **)param_1);
  return phVar9;
}

