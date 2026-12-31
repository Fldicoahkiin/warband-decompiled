// hkpContinuousSimulation::removeToiEventsOfEntities(hkpEntity**, int)  macOS 0x1007da810

void FUN_1007da810(long param_1,ulong *param_2,int param_3)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  long lVar3;
  long *plVar4;
  undefined8 uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  long lVar9;
  long lVar10;
  undefined8 local_40;
  undefined4 local_38;
  int local_34;
  
  if (*(int *)(param_1 + 0x48) != 0) {
    local_40 = 0;
    local_38 = 0;
    local_34 = -1;
    if ((param_3 != 0) &&
       (hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::reserve
                  ((hkMemoryAllocator *)&local_40,0x3b87f60), 0 < param_3)) {
      do {
        hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::insert
                  ((hkMemoryAllocator *)&local_40,0x103b87f60,*param_2);
        param_2 = param_2 + 1;
        param_3 = param_3 + -1;
      } while (param_3 != 0);
    }
    if (0 < *(int *)(param_1 + 0x48)) {
      iVar8 = 0;
      do {
        lVar3 = *(long *)(param_1 + 0x40);
        lVar10 = (long)iVar8 * 0x80;
        iVar6 = hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::findKey
                          ((ulong)&local_40);
        iVar7 = hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::findKey
                          ((ulong)&local_40);
        if ((local_34 < iVar6) && (local_34 < iVar7)) {
          iVar6 = iVar8;
        }
        else {
          lVar9 = *(long *)(lVar3 + 0x10 + lVar10);
          if (*(char *)(lVar9 + 0x15c) == '\x05') {
            lVar9 = *(long *)(lVar3 + 0x18 + lVar10);
          }
          plVar4 = *(long **)(lVar3 + 0x20 + lVar10);
          (**(code **)(*plVar4 + 0x50))(plVar4,*(undefined8 *)(lVar9 + 0x128),lVar3 + 0x28 + lVar10)
          ;
          iVar6 = iVar8 + -1;
          iVar7 = *(int *)(param_1 + 0x48) + -1;
          *(int *)(param_1 + 0x48) = iVar7;
          if (iVar7 != iVar8) {
            lVar3 = *(long *)(param_1 + 0x40);
            lVar9 = (long)iVar7 * 0x80;
            uVar5 = ((undefined8 *)(lVar3 + lVar9))[1];
            *(undefined8 *)(lVar3 + lVar10) = *(undefined8 *)(lVar3 + lVar9);
            ((undefined8 *)(lVar3 + lVar10))[1] = uVar5;
            puVar1 = (undefined8 *)(lVar3 + 0x10 + lVar9);
            uVar5 = puVar1[1];
            puVar2 = (undefined8 *)(lVar3 + 0x10 + lVar10);
            *puVar2 = *puVar1;
            puVar2[1] = uVar5;
            *(undefined8 *)(lVar3 + 0x20 + lVar10) = *(undefined8 *)(lVar3 + 0x20 + lVar9);
            puVar1 = (undefined8 *)(lVar3 + 0x28 + lVar9);
            uVar5 = puVar1[1];
            puVar2 = (undefined8 *)(lVar3 + 0x28 + lVar10);
            *puVar2 = *puVar1;
            puVar2[1] = uVar5;
            puVar1 = (undefined8 *)(lVar3 + 0x38 + lVar9);
            uVar5 = puVar1[1];
            puVar2 = (undefined8 *)(lVar3 + 0x38 + lVar10);
            *puVar2 = *puVar1;
            puVar2[1] = uVar5;
            puVar1 = (undefined8 *)(lVar3 + 0x48 + lVar9);
            uVar5 = puVar1[1];
            puVar2 = (undefined8 *)(lVar3 + 0x48 + lVar10);
            *puVar2 = *puVar1;
            puVar2[1] = uVar5;
            puVar1 = (undefined8 *)(lVar3 + 0x58 + lVar9);
            uVar5 = puVar1[1];
            puVar2 = (undefined8 *)(lVar3 + 0x58 + lVar10);
            *puVar2 = *puVar1;
            puVar2[1] = uVar5;
            puVar1 = (undefined8 *)(lVar3 + 0x68 + lVar9);
            uVar5 = puVar1[1];
            puVar2 = (undefined8 *)(lVar3 + 0x68 + lVar10);
            *puVar2 = *puVar1;
            puVar2[1] = uVar5;
            *(undefined8 *)(lVar3 + 0x78 + lVar10) = *(undefined8 *)(lVar3 + 0x78 + lVar9);
          }
        }
        iVar8 = iVar6 + 1;
      } while (iVar8 < *(int *)(param_1 + 0x48));
    }
    hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::clearAndDeallocate
              ((hkMemoryAllocator *)&local_40);
    hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::~hkMapBase
              ((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)&local_40);
  }
  return;
}

