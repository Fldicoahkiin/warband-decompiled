// FUN_0136b8a0  Linux 0x136b8a0

undefined8
FUN_0136b8a0(int param_1,int param_2,long *param_3,
            hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *param_4)

{
  hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *this;
  int iVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  ulong uVar6;
  long local_50;
  long local_48;
  long local_40;
  
  uVar6 = (ulong)param_2;
  iVar1 = hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::findKey
                    (param_4,uVar6);
  if (*(int *)(param_4 + 0xc) < iVar1) {
    hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::insert
              (param_4,(hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,uVar6,0);
    this = (hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)(param_3 + 2);
    iVar1 = hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::getWithDefault
                      (this,uVar6,0xffffffffffffffff);
    if (iVar1 != -1) {
      local_40 = (long)iVar1;
      iVar1 = *(int *)(*param_3 + local_40 * 8);
      do {
        if (param_1 == iVar1) {
          return 1;
        }
        local_40 = local_40 * 8;
        uVar6 = (ulong)iVar1;
        iVar1 = hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::findKey
                          (param_4,uVar6);
        if (*(int *)(param_4 + 0xc) < iVar1) {
          hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::insert
                    (param_4,(hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,uVar6,0);
          iVar1 = hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::
                  getWithDefault(this,uVar6,0xffffffffffffffff);
          if (iVar1 != -1) {
            local_48 = (long)iVar1;
            iVar1 = *(int *)(*param_3 + local_48 * 8);
            if (param_1 == iVar1) {
              return 1;
            }
            do {
              local_48 = local_48 * 8;
              uVar6 = (ulong)iVar1;
              iVar1 = hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::findKey
                                (param_4,uVar6);
              if (*(int *)(param_4 + 0xc) < iVar1) {
                hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::insert
                          (param_4,(hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,uVar6,0);
                iVar1 = hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::
                        getWithDefault(this,uVar6,0xffffffffffffffff);
                if (iVar1 != -1) {
                  local_50 = (long)iVar1;
                  iVar1 = *(int *)(*param_3 + local_50 * 8);
                  if (param_1 == iVar1) {
                    return 1;
                  }
                  do {
                    local_50 = local_50 * 8;
                    uVar6 = (ulong)iVar1;
                    iVar1 = hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::
                            findKey(param_4,uVar6);
                    if (*(int *)(param_4 + 0xc) < iVar1) {
                      hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::insert
                                (param_4,(hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,
                                 uVar6,0);
                      iVar1 = hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>
                              ::getWithDefault(this,uVar6,0xffffffffffffffff);
                      if (iVar1 != -1) {
                        lVar2 = (long)iVar1;
                        iVar1 = *(int *)(*param_3 + lVar2 * 8);
                        if (param_1 == iVar1) {
                          return 1;
                        }
                        do {
                          uVar6 = (ulong)iVar1;
                          iVar1 = hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>
                                  ::findKey(param_4,uVar6);
                          if (*(int *)(param_4 + 0xc) < iVar1) {
                            hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::
                            insert(param_4,(hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,
                                   uVar6,0);
                            iVar1 = hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>
                                    ::getWithDefault(this,uVar6,0xffffffffffffffff);
                            if (iVar1 != -1) {
                              lVar3 = (long)iVar1;
                              iVar1 = *(int *)(*param_3 + lVar3 * 8);
                              if (param_1 == iVar1) {
                                return 1;
                              }
                              do {
                                uVar6 = (ulong)iVar1;
                                iVar1 = hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>
                                        ::findKey(param_4,uVar6);
                                if (*(int *)(param_4 + 0xc) < iVar1) {
                                  hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>
                                  ::insert(param_4,(hkMemoryAllocator *)
                                                   &hkContainerHeapAllocator::s_alloc,uVar6,0);
                                  iVar1 = hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>
                                          ::getWithDefault(this,uVar6,0xffffffffffffffff);
                                  if (iVar1 == -1) goto LAB_0136bb68;
                                  lVar5 = (long)iVar1;
                                  iVar1 = *(int *)(*param_3 + lVar5 * 8);
                                  while( true ) {
                                    if (param_1 == iVar1) {
                                      return 1;
                                    }
                                    iVar1 = FUN_0136b8a0(param_1,iVar1,param_3);
                                    if (iVar1 != 0) {
                                      return 1;
                                    }
                                    lVar4 = *param_3;
                                    iVar1 = *(int *)(lVar4 + 4 + lVar5 * 8);
                                    lVar5 = (long)iVar1;
                                    if (iVar1 == -1) break;
                                    iVar1 = *(int *)(lVar4 + lVar5 * 8);
                                  }
                                }
                                else {
LAB_0136bb68:
                                  lVar4 = *param_3;
                                }
                                iVar1 = *(int *)(lVar4 + 4 + lVar3 * 8);
                                lVar3 = (long)iVar1;
                                if (iVar1 == -1) goto LAB_0136bae4;
                                iVar1 = *(int *)(lVar4 + lVar3 * 8);
                                if (param_1 == iVar1) {
                                  return 1;
                                }
                              } while( true );
                            }
                          }
                          lVar4 = *param_3;
LAB_0136bae4:
                          iVar1 = *(int *)(lVar4 + 4 + lVar2 * 8);
                          lVar2 = (long)iVar1;
                          if (iVar1 == -1) goto LAB_0136ba54;
                          iVar1 = *(int *)(lVar4 + lVar2 * 8);
                          if (param_1 == iVar1) {
                            return 1;
                          }
                        } while( true );
                      }
                    }
                    lVar4 = *param_3;
LAB_0136ba54:
                    iVar1 = *(int *)(lVar4 + 4 + local_50);
                    local_50 = (long)iVar1;
                    if (iVar1 == -1) goto LAB_0136b9c4;
                    iVar1 = *(int *)(lVar4 + local_50 * 8);
                    if (param_1 == iVar1) {
                      return 1;
                    }
                  } while( true );
                }
              }
              lVar4 = *param_3;
LAB_0136b9c4:
              iVar1 = *(int *)(lVar4 + 4 + local_48);
              local_48 = (long)iVar1;
              if (iVar1 == -1) goto LAB_0136b934;
              iVar1 = *(int *)(lVar4 + local_48 * 8);
              if (param_1 == iVar1) {
                return 1;
              }
            } while( true );
          }
        }
        lVar4 = *param_3;
LAB_0136b934:
        iVar1 = *(int *)(lVar4 + 4 + local_40);
        local_40 = (long)iVar1;
        if (iVar1 == -1) {
          return 0;
        }
        iVar1 = *(int *)(lVar4 + local_40 * 8);
      } while( true );
    }
  }
  return 0;
}

