// hkTypeManager::removeClass(hkTypeManager::Type*)  Linux 0x1369dd0

/* hkTypeManager::removeClass(hkTypeManager::Type*) */

void __thiscall hkTypeManager::removeClass(hkTypeManager *this,Type *param_1)

{
  long lVar1;
  uint *puVar2;
  char cVar3;
  undefined4 uVar4;
  ulong uVar5;
  Dummy *pDVar6;
  char *pcVar7;
  long lVar8;
  int iVar9;
  undefined4 *puVar10;
  hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator> *this_00;
  long local_58;
  int local_50;
  int local_4c;
  long local_48;
  int local_40;
  int local_3c;
  
  uVar5 = Type::getTypeName(param_1);
  local_58 = 0;
  local_50 = 0;
  local_4c = -0x80000000;
  findTypesUsingClass(this,param_1,(hkArray *)&local_58);
  iVar9 = local_50;
  local_48 = 0;
  local_40 = 0;
  local_3c = -0x80000000;
  if (local_50 < 1) {
    local_40 = local_50;
  }
  else {
    hkArrayUtil::_reserve
              ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_48,local_50,4);
    local_40 = iVar9;
    if (0 < local_50) {
      lVar8 = 0;
      iVar9 = 0;
      do {
        iVar9 = iVar9 + 1;
        lVar1 = lVar8 * 2;
        puVar10 = (undefined4 *)(local_48 + lVar8);
        lVar8 = lVar8 + 4;
        uVar4 = Type::calcHash(*(Type **)(local_58 + lVar1));
        *puVar10 = uVar4;
      } while (iVar9 < local_50);
      if (0 < local_50) {
        lVar8 = 0;
        iVar9 = 0;
        do {
          iVar9 = iVar9 + 1;
          puVar10 = *(undefined4 **)(local_58 + lVar8 * 2);
          puVar2 = (uint *)(local_48 + lVar8);
          lVar8 = lVar8 + 4;
          hkMultiMap<unsigned_long,unsigned_long,hkMultiMapOperations<unsigned_long>,hkContainerHeapAllocator>
          ::remove((hkMultiMap<unsigned_long,unsigned_long,hkMultiMapOperations<unsigned_long>,hkContainerHeapAllocator>
                    *)(this + 0x80),(ulong)*puVar2,(ulong)puVar10);
          *puVar10 = 0;
          *(undefined8 *)(puVar10 + 2) = 0;
        } while (iVar9 < local_50);
      }
    }
  }
  this_00 = (hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator> *)(this + 0x68);
  pDVar6 = (Dummy *)hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::findKey
                              (this_00,uVar5);
  cVar3 = hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::isValid(this_00,pDVar6);
  if (cVar3 != '\0') {
    pcVar7 = (char *)hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::getKey
                               (this_00,pDVar6);
    hkString::strFree(pcVar7,(hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc);
    hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::remove(this_00,pDVar6);
  }
  local_40 = 0;
  if (-1 < local_3c) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,local_48,local_3c << 2);
  }
  local_3c = 0x80000000;
  local_48 = 0;
  local_50 = 0;
  if (-1 < local_4c) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,local_58,local_4c << 3);
  }
  return;
}

