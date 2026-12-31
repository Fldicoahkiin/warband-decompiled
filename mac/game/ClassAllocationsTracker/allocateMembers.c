// hkBindingClassNameRegistry::ClassAllocationsTracker::allocateMembers(hkInternalClassMember const*, int, hkInternalClassEnum const*, hkInternalClassEnum const*, int, hkPointerMap<hkInternalClassEnum*, unsigned int, hkContainerHeapAllocator>&, hkBindingClassNameRegistry::ClassAllocationsTracker::UnresolvedClassPointerTracker&)  macOS 0x1005966e0

long FUN_1005966e0(undefined8 param_1,long param_2,int param_3,long param_4,ulonglong param_5,
                  int param_6,hkMemoryAllocator *param_7,undefined8 param_8)

{
  undefined8 *puVar1;
  ulonglong *puVar2;
  long lVar3;
  int iVar4;
  void *pvVar5;
  long lVar6;
  undefined8 uVar7;
  byte *pbVar8;
  long lVar9;
  ulonglong uVar10;
  undefined8 *puVar11;
  long lVar12;
  undefined8 local_48;
  undefined4 local_40;
  int local_3c;
  ulonglong local_38;
  
  lVar6 = 0;
  if (param_2 != 0) {
    pvVar5 = _pthread_getspecific(DAT_103b88b88);
    lVar6 = FUN_1008060a0(*(undefined8 *)((long)pvVar5 + 0x58),param_3 * 0x28);
    FUN_10080c4b0(lVar6,param_2,param_3 * 0x28);
    local_48 = 0;
    local_40 = 0;
    local_3c = -1;
    if (0 < param_3) {
      lVar12 = 0;
      if (param_6 < 1) {
        puVar11 = (undefined8 *)(lVar6 + 0x20);
        do {
          uVar7 = FUN_10080c460(puVar11[-4]);
          puVar11[-4] = uVar7;
          *puVar11 = 0;
          if (puVar11[-3] == 0) {
            if ((puVar11[-2] != 0) &&
               (iVar4 = hkMapBase<unsigned_long_long,unsigned_long_long,hkMapOperations<unsigned_long_long>>
                        ::findKey((ulonglong)param_7), *(int *)(param_7 + 0xc) < iVar4)) {
              iVar4 = hkMapBase<unsigned_long_long,unsigned_long_long,hkMapOperations<unsigned_long_long>>
                      ::findKey((ulonglong)&local_48);
              if (local_3c < iVar4) {
                uVar10 = FUN_1005965b0();
                hkMapBase<unsigned_long_long,unsigned_long_long,hkMapOperations<unsigned_long_long>>
                ::insert(param_7,0x103b87f60,uVar10);
                hkMapBase<unsigned_long_long,unsigned_long_long,hkMapOperations<unsigned_long_long>>
                ::insert((hkMemoryAllocator *)&local_48,0x103b87f60,puVar11[-2]);
              }
              else {
                iVar4 = hkMapBase<unsigned_long_long,unsigned_long_long,hkMapOperations<unsigned_long_long>>
                        ::get((ulonglong)&local_48,(ulonglong *)puVar11[-2]);
                uVar10 = 0;
                if (iVar4 == 0) {
                  uVar10 = local_38;
                }
              }
              puVar11[-2] = uVar10;
            }
          }
          else {
            puVar1 = puVar11 + -3;
            pbVar8 = (byte *)FUN_10080ece0();
            if ((*pbVar8 & 1) == 0) {
              FUN_1005959d0(param_8,*puVar1,puVar1);
            }
            else {
              *puVar1 = 0;
            }
          }
          puVar11 = puVar11 + 5;
          param_3 = param_3 + -1;
        } while (param_3 != 0);
      }
      else {
        do {
          uVar7 = FUN_10080c460(*(undefined8 *)(lVar6 + lVar12 * 0x28));
          *(undefined8 *)(lVar6 + lVar12 * 0x28) = uVar7;
          *(undefined8 *)(lVar6 + 0x20 + lVar12 * 0x28) = 0;
          if (*(long *)(lVar6 + 8 + lVar12 * 0x28) == 0) {
            lVar3 = *(long *)(lVar6 + 0x10 + lVar12 * 0x28);
            if (lVar3 != 0) {
              iVar4 = 0;
              puVar2 = (ulonglong *)(lVar6 + 0x10 + lVar12 * 0x28);
              lVar9 = param_4;
              uVar10 = param_5;
              do {
                if (lVar3 == lVar9) {
                  *puVar2 = uVar10;
                  hkMapBase<unsigned_long_long,unsigned_long_long,hkMapOperations<unsigned_long_long>>
                  ::insert(param_7,0x103b87f60,uVar10);
                  break;
                }
                uVar10 = uVar10 + 0x28;
                lVar9 = lVar9 + 0x28;
                iVar4 = iVar4 + 1;
              } while (iVar4 < param_6);
              iVar4 = hkMapBase<unsigned_long_long,unsigned_long_long,hkMapOperations<unsigned_long_long>>
                      ::findKey((ulonglong)param_7);
              if (*(int *)(param_7 + 0xc) < iVar4) {
                iVar4 = hkMapBase<unsigned_long_long,unsigned_long_long,hkMapOperations<unsigned_long_long>>
                        ::findKey((ulonglong)&local_48);
                if (local_3c < iVar4) {
                  uVar10 = FUN_1005965b0();
                  hkMapBase<unsigned_long_long,unsigned_long_long,hkMapOperations<unsigned_long_long>>
                  ::insert(param_7,0x103b87f60,uVar10);
                  hkMapBase<unsigned_long_long,unsigned_long_long,hkMapOperations<unsigned_long_long>>
                  ::insert((hkMemoryAllocator *)&local_48,0x103b87f60,*puVar2);
                }
                else {
                  iVar4 = hkMapBase<unsigned_long_long,unsigned_long_long,hkMapOperations<unsigned_long_long>>
                          ::get((ulonglong)&local_48,(ulonglong *)*puVar2);
                  uVar10 = 0;
                  if (iVar4 == 0) {
                    uVar10 = local_38;
                  }
                }
                *puVar2 = uVar10;
              }
            }
          }
          else {
            puVar11 = (undefined8 *)(lVar6 + 8 + lVar12 * 0x28);
            pbVar8 = (byte *)FUN_10080ece0();
            if ((*pbVar8 & 1) == 0) {
              FUN_1005959d0(param_8,*puVar11,puVar11);
            }
            else {
              *puVar11 = 0;
            }
          }
          lVar12 = lVar12 + 1;
        } while ((int)lVar12 != param_3);
      }
    }
    hkMapBase<unsigned_long_long,unsigned_long_long,hkMapOperations<unsigned_long_long>>::
    clearAndDeallocate((hkMemoryAllocator *)&local_48);
    hkMapBase<unsigned_long_long,unsigned_long_long,hkMapOperations<unsigned_long_long>>::~hkMapBase
              ((hkMapBase<unsigned_long_long,unsigned_long_long,hkMapOperations<unsigned_long_long>>
                *)&local_48);
  }
  return lVar6;
}

