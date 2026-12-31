// hkpContinuousSimulation::removeToiEventsOfEntities(hkpEntity**, int)  Linux 0x124d340

/* hkpContinuousSimulation::removeToiEventsOfEntities(hkpEntity**, int) */

void __thiscall
hkpContinuousSimulation::removeToiEventsOfEntities
          (hkpContinuousSimulation *this,hkpEntity **param_1,int param_2)

{
  hkpEntity **pphVar1;
  hkpEntity *phVar2;
  int iVar3;
  int iVar4;
  long lVar5;
  undefined8 *puVar6;
  long lVar7;
  undefined8 *puVar8;
  int iVar9;
  undefined8 local_48;
  undefined4 local_40;
  int local_3c;
  
  iVar3 = *(int *)(this + 0x48);
  if (iVar3 == 0) {
    return;
  }
  local_40 = 0;
  local_48 = 0;
  local_3c = -1;
  if (param_2 != 0) {
    hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::reserve
              ((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)&local_48,
               (hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_2);
    if (0 < param_2) {
      pphVar1 = param_1 + (ulong)(param_2 - 1) + 1;
      do {
        phVar2 = *param_1;
        param_1 = param_1 + 1;
        hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::insert
                  ((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)
                   &local_48,(hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,(ulong)phVar2,0
                  );
      } while (param_1 != pphVar1);
    }
    iVar3 = *(int *)(this + 0x48);
  }
  iVar9 = 0;
  if (0 < iVar3) {
    do {
      while( true ) {
        lVar7 = *(long *)(this + 0x40) + (long)iVar9 * 0x80;
        iVar3 = hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::findKey
                          ((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)
                           &local_48,*(ulong *)(lVar7 + 0x10));
        iVar4 = hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::findKey
                          ((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)
                           &local_48,*(ulong *)(lVar7 + 0x18));
        if ((iVar3 <= local_3c) || (iVar4 <= local_3c)) break;
        iVar3 = *(int *)(this + 0x48);
        iVar4 = iVar9;
LAB_0124d3bb:
        iVar9 = iVar4 + 1;
        if (iVar3 <= iVar9) goto LAB_0124d4d4;
      }
      lVar5 = *(long *)(lVar7 + 0x10);
      if (*(char *)(lVar5 + 0x15c) == '\x05') {
        lVar5 = *(long *)(lVar7 + 0x18);
      }
      (**(code **)(**(long **)(lVar7 + 0x20) + 0x50))
                (*(long **)(lVar7 + 0x20),*(undefined8 *)(lVar5 + 0x128),lVar7 + 0x28);
      iVar3 = *(int *)(this + 0x48) + -1;
      *(int *)(this + 0x48) = iVar3;
      iVar4 = iVar9 + -1;
      if (iVar9 == iVar3) goto LAB_0124d3bb;
      puVar6 = (undefined8 *)((long)iVar3 * 0x80 + *(long *)(this + 0x40));
      puVar8 = (undefined8 *)((long)iVar9 * 0x80 + *(long *)(this + 0x40));
      *puVar8 = *puVar6;
      puVar8[1] = puVar6[1];
      puVar8[2] = puVar6[2];
      puVar8[3] = puVar6[3];
      puVar8[4] = puVar6[4];
      puVar8[5] = puVar6[5];
      puVar8[6] = puVar6[6];
      puVar8[7] = puVar6[7];
      puVar8[8] = puVar6[8];
      puVar8[9] = puVar6[9];
      puVar8[10] = puVar6[10];
      puVar8[0xb] = puVar6[0xb];
      puVar8[0xc] = puVar6[0xc];
      puVar8[0xd] = puVar6[0xd];
      puVar8[0xe] = puVar6[0xe];
      puVar8[0xf] = puVar6[0xf];
    } while (iVar9 < *(int *)(this + 0x48));
  }
LAB_0124d4d4:
  hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::clearAndDeallocate
            ((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)&local_48,
             (hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc);
  hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::~hkMapBase
            ((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)&local_48);
  return;
}

