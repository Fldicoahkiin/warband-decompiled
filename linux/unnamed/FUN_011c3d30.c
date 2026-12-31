// FUN_011c3d30  Linux 0x11c3d30

undefined8 FUN_011c3d30(long param_1,ulong param_2,undefined8 param_3,long *param_4)

{
  undefined8 *puVar1;
  ulong uVar2;
  int iVar3;
  long lVar4;
  undefined8 *puVar5;
  hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *this;
  long lVar6;
  int iVar7;
  long local_48;
  uint local_40;
  uint local_3c;
  
  this = (hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)(param_1 + 0x18);
  hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::insert
            (this,(hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_2,2);
  iVar3 = (int)param_4[1];
  local_40 = 0;
  local_48 = 0;
  local_3c = 0x80000000;
  if (iVar3 < 1) {
    lVar4 = *param_4;
    local_3c = 0x80000000;
    local_40 = 0;
    local_48 = 0;
  }
  else {
    hkArrayUtil::_reserve
              ((hkMemoryAllocator *)&hkContainerTempAllocator::s_alloc,&local_48,iVar3,0x10);
    iVar3 = (int)param_4[1];
    if (iVar3 < 1) {
      lVar4 = *param_4;
    }
    else {
      lVar4 = *param_4;
      lVar6 = 0;
      iVar7 = 0;
      do {
        puVar1 = (undefined8 *)(lVar4 + lVar6);
        uVar2 = *(ulong *)*puVar1;
        if (uVar2 != 0) {
          iVar3 = hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::findKey
                            (this,uVar2);
          if (*(int *)(param_1 + 0x24) < iVar3) {
            hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::insert
                      (this,(hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,uVar2,1);
            if (local_40 == (local_3c & 0x3fffffff)) {
              hkArrayUtil::_reserveMore
                        ((hkMemoryAllocator *)&hkContainerTempAllocator::s_alloc,&local_48,0x10);
            }
            lVar4 = (long)(int)local_40;
            local_40 = local_40 + 1;
            puVar5 = (undefined8 *)(lVar4 * 0x10 + local_48);
            *puVar5 = *puVar1;
            puVar5[1] = puVar1[1];
          }
          lVar4 = *param_4;
          iVar3 = (int)param_4[1];
        }
        iVar7 = iVar7 + 1;
        lVar6 = lVar6 + 0x10;
      } while (iVar7 < iVar3);
    }
  }
  *param_4 = local_48;
  iVar7 = *(int *)((long)param_4 + 0xc);
  *(uint *)(param_4 + 1) = local_40;
  *(uint *)((long)param_4 + 0xc) = local_3c;
  local_48 = lVar4;
  local_40 = iVar3;
  local_3c = iVar7;
  FUN_011c3960(param_1,param_2,param_3,1);
  local_40 = 0;
  if (-1 < (int)local_3c) {
    (**(code **)(hkContainerTempAllocator::s_alloc + 0x28))
              (&hkContainerTempAllocator::s_alloc,local_48,local_3c << 4);
  }
  return 0;
}

