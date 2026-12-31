// FUN_0134d910  Linux 0x134d910

void FUN_0134d910(long param_1,ulong param_2,long *param_3)

{
  hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator> *this;
  hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *this_00;
  hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *this_01;
  int iVar1;
  uint uVar2;
  ulong uVar3;
  long lVar4;
  undefined8 uVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  
  if (param_2 != 0) {
    this = (hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator> *)(param_1 + 8);
    uVar3 = hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::getWithDefault
                      (this,param_2,0);
    if (uVar3 != 0) {
      this_00 = (hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)
                (param_1 + 0x60);
      iVar1 = hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::getWithDefault
                        (this_00,uVar3,0xffffffffffffffff);
      if (iVar1 != -1) {
        lVar6 = *(long *)(param_1 + 0x50);
        uVar2 = *(uint *)(param_3 + 1);
        do {
          uVar5 = *(undefined8 *)(lVar6 + (long)iVar1 * 0x10);
          if ((*(uint *)((long)param_3 + 0xc) & 0x3fffffff) == uVar2) {
            hkArrayUtil::_reserveMore
                      ((hkMemoryAllocator *)&hkContainerTempAllocator::s_alloc,param_3,8);
            uVar2 = *(uint *)(param_3 + 1);
          }
          *(undefined8 *)(*param_3 + (long)(int)uVar2 * 8) = uVar5;
          uVar2 = (int)param_3[1] + 1;
          *(uint *)(param_3 + 1) = uVar2;
          lVar6 = *(long *)(param_1 + 0x50);
          iVar1 = *(int *)(lVar6 + 8 + (long)iVar1 * 0x10);
        } while (iVar1 != -1);
      }
      this_01 = (hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)
                (param_1 + 0x30);
      iVar1 = hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::getWithDefault
                        (this_01,uVar3,0xffffffffffffffff);
      lVar6 = (long)iVar1;
      if (iVar1 != -1) {
        lVar4 = *(long *)(param_1 + 0x20);
        do {
          while( true ) {
            lVar6 = lVar6 * 0x10;
            uVar3 = (**(code **)(**(long **)(lVar4 + lVar6) + 0x18))();
            if ((uVar3 != 0) &&
               (uVar3 = hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::
                        getWithDefault(this,uVar3,0), uVar3 != 0)) break;
LAB_0134dd2d:
            lVar4 = *(long *)(param_1 + 0x20);
            iVar1 = *(int *)(lVar4 + 8 + lVar6);
            lVar6 = (long)iVar1;
            if (iVar1 == -1) {
              return;
            }
          }
          iVar1 = hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::
                  getWithDefault(this_00,uVar3,0xffffffffffffffff);
          if (iVar1 != -1) {
            lVar4 = *(long *)(param_1 + 0x50);
            uVar2 = *(uint *)(param_3 + 1);
            do {
              uVar5 = *(undefined8 *)(lVar4 + (long)iVar1 * 0x10);
              if (uVar2 == (*(uint *)((long)param_3 + 0xc) & 0x3fffffff)) {
                hkArrayUtil::_reserveMore
                          ((hkMemoryAllocator *)&hkContainerTempAllocator::s_alloc,param_3,8);
                uVar2 = *(uint *)(param_3 + 1);
              }
              *(undefined8 *)(*param_3 + (long)(int)uVar2 * 8) = uVar5;
              uVar2 = (int)param_3[1] + 1;
              *(uint *)(param_3 + 1) = uVar2;
              lVar4 = *(long *)(param_1 + 0x50);
              iVar1 = *(int *)(lVar4 + 8 + (long)iVar1 * 0x10);
            } while (iVar1 != -1);
          }
          iVar1 = hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::
                  getWithDefault(this_01,uVar3,0xffffffffffffffff);
          lVar7 = (long)iVar1;
          if (iVar1 == -1) goto LAB_0134dd2d;
          lVar4 = *(long *)(param_1 + 0x20);
          do {
            while( true ) {
              lVar7 = lVar7 * 0x10;
              uVar3 = (**(code **)(**(long **)(lVar4 + lVar7) + 0x18))();
              if ((uVar3 != 0) &&
                 (uVar3 = hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::
                          getWithDefault(this,uVar3,0), uVar3 != 0)) break;
LAB_0134dd14:
              lVar4 = *(long *)(param_1 + 0x20);
              iVar1 = *(int *)(lVar4 + 8 + lVar7);
              lVar7 = (long)iVar1;
              if (iVar1 == -1) goto LAB_0134dcdc;
            }
            iVar1 = hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::
                    getWithDefault(this_00,uVar3,0xffffffffffffffff);
            if (iVar1 != -1) {
              lVar4 = *(long *)(param_1 + 0x50);
              uVar2 = *(uint *)(param_3 + 1);
              do {
                uVar5 = *(undefined8 *)(lVar4 + (long)iVar1 * 0x10);
                if (uVar2 == (*(uint *)((long)param_3 + 0xc) & 0x3fffffff)) {
                  hkArrayUtil::_reserveMore
                            ((hkMemoryAllocator *)&hkContainerTempAllocator::s_alloc,param_3,8);
                  uVar2 = *(uint *)(param_3 + 1);
                }
                *(undefined8 *)(*param_3 + (long)(int)uVar2 * 8) = uVar5;
                uVar2 = (int)param_3[1] + 1;
                *(uint *)(param_3 + 1) = uVar2;
                lVar4 = *(long *)(param_1 + 0x50);
                iVar1 = *(int *)(lVar4 + 8 + (long)iVar1 * 0x10);
              } while (iVar1 != -1);
            }
            iVar1 = hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::
                    getWithDefault(this_01,uVar3,0xffffffffffffffff);
            lVar8 = (long)iVar1;
            if (iVar1 == -1) goto LAB_0134dd14;
            lVar4 = *(long *)(param_1 + 0x20);
            do {
              while( true ) {
                lVar8 = lVar8 * 0x10;
                uVar3 = (**(code **)(**(long **)(lVar4 + lVar8) + 0x18))();
                if ((uVar3 != 0) &&
                   (uVar3 = hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::
                            getWithDefault(this,uVar3,0), uVar3 != 0)) break;
LAB_0134dd00:
                lVar4 = *(long *)(param_1 + 0x20);
                iVar1 = *(int *)(lVar4 + 8 + lVar8);
                lVar8 = (long)iVar1;
                if (iVar1 == -1) goto LAB_0134dcc9;
              }
              iVar1 = hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::
                      getWithDefault(this_00,uVar3,0xffffffffffffffff);
              if (iVar1 != -1) {
                lVar4 = *(long *)(param_1 + 0x50);
                uVar2 = *(uint *)(param_3 + 1);
                do {
                  uVar5 = *(undefined8 *)(lVar4 + (long)iVar1 * 0x10);
                  if (uVar2 == (*(uint *)((long)param_3 + 0xc) & 0x3fffffff)) {
                    hkArrayUtil::_reserveMore
                              ((hkMemoryAllocator *)&hkContainerTempAllocator::s_alloc,param_3,8);
                    uVar2 = *(uint *)(param_3 + 1);
                  }
                  *(undefined8 *)(*param_3 + (long)(int)uVar2 * 8) = uVar5;
                  uVar2 = (int)param_3[1] + 1;
                  *(uint *)(param_3 + 1) = uVar2;
                  lVar4 = *(long *)(param_1 + 0x50);
                  iVar1 = *(int *)(lVar4 + 8 + (long)iVar1 * 0x10);
                } while (iVar1 != -1);
              }
              iVar1 = hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::
                      getWithDefault(this_01,uVar3,0xffffffffffffffff);
              if (iVar1 == -1) goto LAB_0134dd00;
              lVar4 = *(long *)(param_1 + 0x20);
              do {
                uVar5 = (**(code **)(**(long **)(lVar4 + (long)iVar1 * 0x10) + 0x18))();
                FUN_0134d910(param_1,uVar5,param_3);
                lVar4 = *(long *)(param_1 + 0x20);
                iVar1 = *(int *)(lVar4 + 8 + (long)iVar1 * 0x10);
              } while (iVar1 != -1);
              iVar1 = *(int *)(lVar4 + 8 + lVar8);
              lVar8 = (long)iVar1;
            } while (iVar1 != -1);
LAB_0134dcc9:
            iVar1 = *(int *)(lVar4 + 8 + lVar7);
            lVar7 = (long)iVar1;
          } while (iVar1 != -1);
LAB_0134dcdc:
          iVar1 = *(int *)(lVar4 + 8 + lVar6);
          lVar6 = (long)iVar1;
        } while (iVar1 != -1);
      }
    }
  }
  return;
}

