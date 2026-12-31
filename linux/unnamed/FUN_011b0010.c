// FUN_011b0010  Linux 0x11b0010

void * FUN_011b0010(long *param_1,long *param_2,long *param_3,long *param_4)

{
  int iVar1;
  long lVar2;
  hkClass *phVar3;
  long *plVar4;
  void *pvVar5;
  int *piVar6;
  ulong *puVar7;
  long lVar8;
  long lVar9;
  int iVar10;
  undefined8 *in_FS_OFFSET;
  hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *local_128;
  hkRelocationInfo *local_120;
  hkStructureLayout local_108 [16];
  hkStructureLayout local_f8 [16];
  void *local_e8;
  int local_e0;
  uint local_dc;
  undefined8 local_d8;
  undefined4 local_d0;
  undefined4 local_cc;
  hkOstream local_c8 [16];
  hkStreamWriter *local_b8;
  undefined **local_a8 [4];
  long local_88;
  int local_80;
  undefined4 local_7c;
  long local_78;
  int local_70;
  undefined4 local_6c;
  undefined8 local_68;
  undefined4 local_60;
  undefined4 local_5c;
  undefined8 local_58;
  undefined4 local_50;
  undefined4 local_4c;
  undefined8 local_48;
  
  local_e0 = 0;
  local_e8 = (void *)0x0;
  local_dc = 0x80000000;
  hkOstream::hkOstream(local_c8,(hkArray *)&local_e8);
  local_d0 = 0;
  local_88 = 0;
  local_80 = 0;
  local_7c = 0x80000000;
  local_78 = 0;
  local_70 = 0;
  local_6c = 0x80000000;
  local_68 = 0;
  local_60 = 0;
  local_5c = 0x80000000;
  local_58 = 0;
  local_50 = 0;
  local_4c = 0x80000000;
  local_48 = 0;
  local_d8 = 0;
  local_cc = 0xffffffff;
  if (0 < (int)param_3[1]) {
    iVar10 = 0;
    lVar8 = 0;
    do {
      iVar10 = iVar10 + 1;
      lVar2 = *param_1;
      iVar1 = *(int *)(*param_3 + lVar8);
      lVar8 = lVar8 + 4;
      hkStructureLayout::hkStructureLayout
                (local_f8,(LayoutRules *)&hkStructureLayout::HostLayoutRules);
      lVar9 = (long)iVar1 * 0x10;
      hkStructureLayout::hkStructureLayout
                (local_108,(LayoutRules *)&hkStructureLayout::HostLayoutRules);
      puVar7 = (ulong *)(lVar2 + lVar9);
      hkObjectCopier::hkObjectCopier((hkObjectCopier *)local_a8,local_108,local_f8,0);
      local_a8[0] = &PTR_FUN_019bb4b0;
      plVar4 = (long *)(*param_2 + lVar9);
      *plVar4 = (long)local_e0;
      phVar3 = (hkClass *)plVar4[1];
      hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::insert
                ((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)&local_d8,
                 (hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,*puVar7,(long)local_e0);
      hkObjectCopier::copyObject
                ((hkObjectCopier *)local_a8,(void *)*puVar7,(hkClass *)puVar7[1],local_b8,phVar3,
                 (hkRelocationInfo *)&local_88);
      local_a8[0] = &PTR_FUN_019bb4b0;
      hkObjectCopier::~hkObjectCopier((hkObjectCopier *)local_a8);
    } while (iVar10 < (int)param_3[1]);
  }
  local_120 = (hkRelocationInfo *)&local_88;
  local_128 = (hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)&local_d8;
  if (local_e0 == 0) {
    pvVar5 = (void *)0x0;
  }
  else {
    pvVar5 = (void *)(**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                               (*(long **)(*(long *)*in_FS_OFFSET + 0x58),local_e0);
    (**(code **)(*param_4 + 0x30))(param_4,pvVar5,local_e0);
    hkString::memCpy(pvVar5,local_e8,local_e0);
    lVar8 = 0;
    iVar10 = 0;
    if (0 < (int)param_3[1]) {
      do {
        iVar10 = iVar10 + 1;
        piVar6 = (int *)(*param_3 + lVar8);
        lVar8 = lVar8 + 4;
        plVar4 = (long *)((long)*piVar6 * 0x10 + *param_2);
        *plVar4 = *plVar4 + (long)pvVar5;
      } while (iVar10 < (int)param_3[1]);
    }
    lVar8 = 0;
    iVar10 = 0;
    if (0 < local_80) {
      do {
        iVar10 = iVar10 + 1;
        piVar6 = (int *)(local_88 + lVar8);
        lVar8 = lVar8 + 8;
        *(long *)((long)pvVar5 + (long)*piVar6) = (long)piVar6[1] + (long)pvVar5;
      } while (iVar10 < local_80);
    }
    lVar8 = 0;
    if (0 < local_70) {
      do {
        piVar6 = (int *)(lVar8 * 0x20 + local_78);
        (**(code **)(*param_4 + 0x38))
                  (param_4,*(undefined8 *)(piVar6 + 2),(long)*piVar6 + (long)pvVar5);
        iVar10 = (int)lVar8;
        lVar8 = lVar8 + 1;
      } while (iVar10 + 1 < local_70);
    }
  }
  hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::clearAndDeallocate
            (local_128,(hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc);
  hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::~hkMapBase(local_128);
  hkRelocationInfo::~hkRelocationInfo(local_120);
  hkOstream::~hkOstream(local_c8);
  local_e0 = 0;
  if (-1 < (int)local_dc) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,local_e8,local_dc & 0x3fffffff);
  }
  return pvVar5;
}

