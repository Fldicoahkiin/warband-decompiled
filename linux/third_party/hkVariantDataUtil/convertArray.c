// hkVariantDataUtil::convertArray(hkStridedBasicArray const&, hkStridedBasicArray const&)  Linux 0x11070e0

/* hkVariantDataUtil::convertArray(hkStridedBasicArray const&, hkStridedBasicArray const&) */

void hkVariantDataUtil::convertArray(hkStridedBasicArray *param_1,hkStridedBasicArray *param_2)

{
  long lVar1;
  long lVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  void *local_38;
  int local_30;
  uint local_2c;
  
  if (0 < *(int *)(param_1 + 0x10)) {
    if (*(long *)param_1 == *(long *)param_2) {
      lVar1 = hkClassMember::getClassMemberTypeProperties(*(undefined4 *)param_1);
      stridedCopy(*(void **)(param_1 + 8),*(int *)(param_1 + 0x14),*(void **)(param_2 + 8),
                  *(int *)(param_2 + 0x14),(int)*(short *)(lVar1 + 0x10) * *(int *)(param_1 + 4),
                  *(int *)(param_1 + 0x10));
    }
    else {
      lVar1 = hkClassMember::getClassMemberTypeProperties(*(undefined4 *)param_1);
      lVar2 = hkClassMember::getClassMemberTypeProperties(*(undefined4 *)param_2);
      iVar4 = *(int *)(param_1 + 4);
      iVar3 = *(short *)(lVar1 + 0x10) * iVar4;
      if (*(int *)(param_1 + 0x14) == iVar3) {
        iVar3 = (int)*(short *)(lVar2 + 0x10) * *(int *)(param_2 + 4);
        if (*(int *)(param_2 + 0x14) == iVar3) {
          convertTypeToTypeArray
                    (*(undefined4 *)param_1,*(undefined8 *)(param_1 + 8),*(undefined4 *)param_2,
                     *(undefined8 *)(param_2 + 8),iVar4 * *(int *)(param_1 + 0x10));
          return;
        }
        local_38 = (void *)0x0;
        local_30 = 0;
        local_2c = 0x80000000;
        iVar5 = *(int *)(param_1 + 0x10) * iVar3;
        if (0 < iVar5) {
          hkArrayUtil::_reserve
                    ((hkMemoryAllocator *)&hkContainerTempAllocator::s_alloc,&local_38,iVar5,1);
          iVar4 = *(int *)(param_1 + 4);
        }
        local_30 = iVar5;
        convertTypeToTypeArray
                  (*(undefined4 *)param_1,*(undefined8 *)(param_1 + 8),*(undefined4 *)param_2,
                   local_38,iVar4 * *(int *)(param_1 + 0x10));
        stridedCopy(local_38,iVar3,*(void **)(param_2 + 8),*(int *)(param_2 + 0x14),iVar3,
                    *(int *)(param_1 + 0x10));
      }
      else {
        local_38 = (void *)0x0;
        local_30 = 0;
        local_2c = 0x80000000;
        iVar4 = *(int *)(param_1 + 0x10) * iVar3;
        if (0 < iVar4) {
          hkArrayUtil::_reserve
                    ((hkMemoryAllocator *)&hkContainerTempAllocator::s_alloc,&local_38,iVar4,1);
        }
        local_30 = iVar4;
        stridedCopy(*(void **)(param_1 + 8),*(int *)(param_1 + 0x14),local_38,iVar3,iVar3,
                    *(int *)(param_1 + 0x10));
        convertTypeToTypeArray
                  (*(undefined4 *)param_1,local_38,*(undefined4 *)param_2,
                   *(undefined8 *)(param_2 + 8),*(int *)(param_1 + 4) * *(int *)(param_1 + 0x10));
      }
      local_30 = 0;
      if (-1 < (int)local_2c) {
        (**(code **)(hkContainerTempAllocator::s_alloc + 0x28))
                  (&hkContainerTempAllocator::s_alloc,local_38,local_2c & 0x3fffffff);
      }
    }
  }
  return;
}

