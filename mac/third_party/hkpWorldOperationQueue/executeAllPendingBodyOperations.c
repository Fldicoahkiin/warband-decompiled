// hkpWorldOperationQueue::executeAllPendingBodyOperations()  macOS 0x1007e5530

void FUN_1007e5530(long param_1)

{
  uint uVar1;
  hkpBodyOperationEntry *phVar2;
  long *plVar3;
  long *plVar4;
  char cVar5;
  uint uVar6;
  uint uVar7;
  hkpBodyOperationEntry *phVar8;
  int iVar9;
  long lVar10;
  int iVar11;
  undefined2 local_38 [4];
  
  iVar11 = *(int *)(param_1 + 0x30);
  if (iVar11 != 0) {
    do {
      phVar2 = *(hkpBodyOperationEntry **)(param_1 + 0x28);
      *(undefined8 *)(param_1 + 0x28) = 0;
      *(undefined4 *)(param_1 + 0x30) = 0;
      uVar1 = *(uint *)(param_1 + 0x34);
      *(undefined4 *)(param_1 + 0x34) = 0x80000000;
      *(undefined4 *)(*(long *)(param_1 + 0x10) + 0xe4) = 0;
      uVar6 = *(uint *)(param_1 + 0x34) & 0x3fffffff;
      if (uVar6 < 0x10) {
        uVar6 = uVar6 * 2;
        if (uVar6 < 0x11) {
          uVar6 = 0x10;
        }
        FUN_1007fb270(&DAT_103b87f60,param_1 + 0x28,uVar6,0x18);
      }
      if (iVar11 < 2) {
        if (0 < iVar11) goto LAB_1007e55f9;
        FUN_1007f8d10();
      }
      else {
        hkAlgorithm::
        quickSortRecursive<hkpBodyOperationEntry,bool(*)(hkpBodyOperationEntry_const&,hkpBodyOperationEntry_const&)>
                  (phVar2,0,iVar11 + -1,FUN_1007e5500);
LAB_1007e55f9:
        phVar8 = phVar2 + 8;
        iVar9 = iVar11;
        do {
          local_38[0] = 0x100;
          (**(code **)(**(long **)phVar8 + 0x28))
                    (*(long **)phVar8,*(undefined8 *)(phVar8 + -8),local_38);
          phVar8 = phVar8 + 0x18;
          iVar9 = iVar9 + -1;
        } while (iVar9 != 0);
        FUN_1007f8d10();
        lVar10 = 0;
        do {
          plVar3 = *(long **)(phVar2 + lVar10 * 0x18);
          plVar4 = *(long **)(phVar2 + lVar10 * 0x18 + 8);
          if (0xffff < *(uint *)(plVar3 + 1)) {
            do {
              uVar6 = *(uint *)(plVar3 + 1);
              uVar7 = uVar6 + 0xffff & 0xffff;
              cVar5 = _OSAtomicCompareAndSwap32(uVar6,uVar6 & 0xffff0000 | uVar7,plVar3 + 1);
            } while (cVar5 == '\0');
            if (uVar7 == 0) {
              (**(code **)(*plVar3 + 0x20))(plVar3);
            }
          }
          if (0xffff < *(uint *)(plVar4 + 1)) {
            do {
              uVar6 = *(uint *)(plVar4 + 1);
              uVar7 = uVar6 + 0xffff & 0xffff;
              cVar5 = _OSAtomicCompareAndSwap32(uVar6,uVar6 & 0xffff0000 | uVar7,plVar4 + 1);
            } while (cVar5 == '\0');
            if (uVar7 == 0) {
              (**(code **)(*plVar4 + 0x20))(plVar4);
            }
          }
          lVar10 = lVar10 + 1;
        } while ((int)lVar10 != iVar11);
      }
      FUN_1007f8d60();
      if (-1 < (int)uVar1) {
        (**(code **)(DAT_103b87f60 + 0x28))(&DAT_103b87f60,phVar2,(uVar1 & 0x3fffffff) * 0x18);
      }
      iVar11 = *(int *)(param_1 + 0x30);
    } while (iVar11 != 0);
  }
  return;
}

