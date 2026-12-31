// FUN_013dbdd0  Linux 0x13dbdd0

undefined8 FUN_013dbdd0(long *param_1)

{
  undefined8 uVar1;
  long *plVar2;
  long lVar3;
  int iVar4;
  hkVector4f *local_58;
  int local_50;
  undefined4 local_4c;
  float local_48;
  float fStack_44;
  float fStack_40;
  float local_38;
  float fStack_34;
  float fStack_30;
  
  if ((int)param_1[1] == 0) {
    return 0;
  }
  local_50 = 0;
  local_58 = (hkVector4f *)0x0;
  local_4c = 0x80000000;
  hkArray<hkVector4f,hkContainerHeapAllocator>::reserve
            ((hkArray<hkVector4f,hkContainerHeapAllocator> *)&local_58,(int)param_1[1] * 2);
  if (0 < (int)param_1[1]) {
    lVar3 = 0;
    iVar4 = 0;
    do {
      iVar4 = iVar4 + 1;
      hkArrayBase<hkVector4f>::_pushBack
                ((hkArrayBase<hkVector4f> *)&local_58,
                 (hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,
                 (hkVector4f *)
                 (*(long *)(*(long *)(*param_1 + lVar3) + 0x10 +
                           (long)(int)((long *)(*param_1 + lVar3))[1] * 8) + 0x20));
      plVar2 = (long *)(*param_1 + lVar3);
      lVar3 = lVar3 + 0x10;
      hkArrayBase<hkVector4f>::_pushBack
                ((hkArrayBase<hkVector4f> *)&local_58,
                 (hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,
                 (hkVector4f *)
                 (*(long *)(*plVar2 + 0x10 +
                           (ulong)(9 >> ((char)plVar2[1] * '\x02' & 0x1fU) & 3) * 8) + 0x20));
    } while (iVar4 < (int)param_1[1]);
  }
  hkAabbUtil::calcAabb(local_58,local_50,(hkAabb *)&local_48);
  hkArray<hkVector4f,hkContainerHeapAllocator>::clearAndDeallocate
            ((hkArray<hkVector4f,hkContainerHeapAllocator> *)&local_58);
  uVar1._4_4_ = (fStack_30 - fStack_40) + (fStack_34 - fStack_44) + (local_38 - local_48);
  uVar1._0_4_ = (fStack_30 - fStack_40) + (fStack_34 - fStack_44) + (local_38 - local_48);
  return uVar1;
}

