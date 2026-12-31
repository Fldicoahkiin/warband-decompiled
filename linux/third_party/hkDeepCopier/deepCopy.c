// hkDeepCopier::deepCopy(void const*, hkClass const&, hkPointerMap<void const*, void*, hkContainerHeapAllocator>*, hkVtableClassRegistry*, hkTypeInfoRegistry*, hkFlags<hkObjectCopier::ObjectCopierFlagBits, unsigned int>)  Linux 0x137b780

/* hkDeepCopier::deepCopy(void const*, hkClass const&, hkPointerMap<void const*, void*,
   hkContainerHeapAllocator>*, hkVtableClassRegistry*, hkTypeInfoRegistry*,
   hkFlags<hkObjectCopier::ObjectCopierFlagBits, unsigned int>) */

void * hkDeepCopier::deepCopy
                 (ulong param_1,ulong param_2,
                 hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *param_3,
                 long *param_4,long *param_5,undefined4 param_6)

{
  ulong uVar1;
  code *pcVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  ulong *puVar6;
  undefined8 *puVar7;
  long lVar8;
  void *pvVar9;
  undefined8 uVar10;
  undefined8 *puVar11;
  hkClass *this;
  int *piVar12;
  ulong uVar13;
  long lVar14;
  undefined8 *in_FS_OFFSET;
  long local_158;
  hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *local_150;
  hkRelocationInfo *local_148;
  hkStructureLayout local_138 [16];
  hkStructureLayout local_128 [16];
  void *local_118;
  int local_110;
  uint local_10c;
  long local_108;
  uint local_100;
  uint local_fc;
  undefined8 local_f8;
  undefined4 local_f0;
  undefined4 local_ec;
  undefined8 local_e8;
  undefined4 local_e0;
  undefined4 local_dc;
  long local_d8;
  uint local_d0;
  uint local_cc;
  hkOstream local_c8 [16];
  hkStreamWriter *local_b8;
  hkObjectCopier local_a8 [32];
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
  
  local_110 = 0;
  local_118 = (void *)0x0;
  local_10c = 0x80000000;
  hkOstream::hkOstream(local_c8,(hkArray *)&local_118);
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
  local_108 = 0;
  local_100 = 0;
  local_fc = 0x80000000;
  local_f8 = 0;
  local_f0 = 0;
  local_ec = 0xffffffff;
  hkArrayUtil::_reserveMore((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_108,0x10)
  ;
  puVar6 = (ulong *)((long)(int)local_100 * 0x10 + local_108);
  *puVar6 = param_1;
  puVar6[1] = param_2;
  local_100 = local_100 + 1;
  hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::insert
            ((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)&local_f8,
             (hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_1,1);
  local_e8 = 0;
  local_e0 = 0;
  local_dc = 0xffffffff;
  local_d8 = 0;
  local_d0 = 0;
  local_cc = 0x80000000;
  hkStructureLayout::hkStructureLayout(local_128,(LayoutRules *)&hkStructureLayout::HostLayoutRules)
  ;
  hkStructureLayout::hkStructureLayout(local_138,(LayoutRules *)&hkStructureLayout::HostLayoutRules)
  ;
  hkObjectCopier::hkObjectCopier(local_a8,local_138,local_128,param_6);
  if (0 < (int)local_100) {
    local_158 = 0;
    do {
      puVar7 = (undefined8 *)(local_158 * 0x10 + local_108);
      pvVar9 = (void *)*puVar7;
      this = (hkClass *)puVar7[1];
      hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::insert
                ((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)&local_e8,
                 (hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,(ulong)pvVar9,
                 (long)local_110);
      iVar4 = local_70;
      cVar3 = hkClass::hasVtable(this);
      if (cVar3 != '\0') {
        this = (hkClass *)(**(code **)(*param_4 + 0x38))(param_4,pvVar9);
      }
      iVar5 = local_110;
      if (local_d0 == (local_cc & 0x3fffffff)) {
        hkArrayUtil::_reserveMore
                  ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_d8,0x18);
      }
      piVar12 = (int *)(local_d8 + (long)(int)local_d0 * 0x18);
      *(void **)(piVar12 + 2) = pvVar9;
      *piVar12 = iVar5;
      lVar14 = (long)iVar4 << 5;
      local_d0 = local_d0 + 1;
      *(hkClass **)(piVar12 + 4) = this;
      hkObjectCopier::copyObject(local_a8,pvVar9,this,local_b8,this,(hkRelocationInfo *)&local_88);
      iVar5 = local_70;
      if (iVar4 < local_70) {
        do {
          uVar13 = *(ulong *)(local_78 + lVar14 + 8);
          if ((uVar13 != 0) && (uVar1 = *(ulong *)(local_78 + lVar14 + 0x10), uVar1 != 0)) {
            if ((param_3 ==
                 (hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)0x0) ||
               (lVar8 = hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::
                        getWithDefault(param_3,uVar13,0), lVar8 == 0)) {
              iVar5 = hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::
                      getWithDefault((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>
                                      *)&local_f8,uVar13,0);
              if (iVar5 == 0) {
                if (local_100 == (local_fc & 0x3fffffff)) {
                  hkArrayUtil::_reserveMore
                            ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_108,0x10
                            );
                }
                puVar6 = (ulong *)((long)(int)local_100 * 0x10 + local_108);
                *puVar6 = uVar13;
                puVar6[1] = uVar1;
                local_100 = local_100 + 1;
                hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::insert
                          ((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)
                           &local_f8,(hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,uVar13,
                           1);
              }
            }
            else {
              *(long *)(local_78 + 8 + lVar14) = lVar8;
            }
            iVar5 = local_70;
          }
          iVar4 = iVar4 + 1;
          lVar14 = lVar14 + 0x20;
        } while (iVar4 < iVar5);
      }
      iVar4 = (int)local_158 + 1;
      local_158 = local_158 + 1;
    } while (iVar4 < (int)local_100);
  }
  local_148 = (hkRelocationInfo *)&local_88;
  local_150 = (hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)&local_e8;
  pvVar9 = (void *)0x0;
  if (local_110 != 0) {
    if (param_5 == (long *)0x0) {
      iVar4 = 4;
    }
    else {
      iVar4 = local_d0 * 0x10 + 4;
    }
    pvVar9 = (void *)hkMemoryRouter::easyAlloc
                               (*(hkMemoryAllocator **)(*(long *)*in_FS_OFFSET + 0x58),
                                iVar4 + local_110);
    puVar7 = (undefined8 *)((long)local_110 + (long)pvVar9);
    hkString::memCpy(pvVar9,local_118,local_110);
    lVar14 = 0;
    iVar4 = 0;
    if (0 < local_80) {
      do {
        iVar4 = iVar4 + 1;
        piVar12 = (int *)(local_88 + lVar14);
        lVar14 = lVar14 + 8;
        *(long *)((long)pvVar9 + (long)*piVar12) = (long)piVar12[1] + (long)pvVar9;
      } while (iVar4 < local_80);
    }
    lVar14 = 0;
    iVar4 = 0;
    if (0 < local_70) {
      do {
        uVar13 = *(ulong *)(local_78 + 8 + lVar14);
        iVar5 = hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::
                getWithDefault(local_150,uVar13,0xffffffffffffffff);
        if (iVar5 != -1) {
          uVar13 = (long)pvVar9 + (long)iVar5;
        }
        iVar4 = iVar4 + 1;
        piVar12 = (int *)(local_78 + lVar14);
        lVar14 = lVar14 + 0x20;
        *(ulong *)((long)pvVar9 + (long)*piVar12) = uVar13;
      } while (iVar4 < local_70);
    }
    if ((param_3 != (hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)0x0) &&
       (0 < (int)local_d0)) {
      lVar14 = 0;
      iVar4 = 0;
      do {
        hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::insert
                  (param_3,(hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,
                   *(ulong *)((int *)(local_d8 + lVar14) + 2),
                   (long)*(int *)(local_d8 + lVar14) + (long)pvVar9);
        iVar4 = iVar4 + 1;
        lVar14 = lVar14 + 0x18;
      } while (iVar4 < (int)local_d0);
    }
    if (param_5 == (long *)0x0) {
      *(undefined4 *)puVar7 = 0;
    }
    else {
      if (0 < (int)local_d0) {
        lVar14 = 0;
        iVar4 = 0;
        puVar11 = puVar7;
        do {
          piVar12 = (int *)(local_d8 + lVar14);
          pcVar2 = *(code **)(*param_5 + 0x30);
          uVar10 = hkClass::getName(*(hkClass **)(piVar12 + 4));
          (*pcVar2)(param_5,(long)*piVar12 + (long)pvVar9,uVar10);
          pcVar2 = *(code **)(*param_5 + 0x48);
          uVar10 = hkClass::getName(*(hkClass **)(piVar12 + 4));
          uVar10 = (*pcVar2)(param_5,uVar10);
          *puVar11 = uVar10;
          puVar11[1] = (long)*piVar12 + (long)pvVar9;
          puVar11 = puVar11 + 2;
          iVar4 = iVar4 + 1;
          lVar14 = lVar14 + 0x18;
        } while (iVar4 < (int)local_d0);
        if (0 < (int)local_d0) {
          lVar14 = 0;
          iVar4 = 0;
          do {
            piVar12 = (int *)(local_d8 + lVar14);
            puVar11 = (undefined8 *)
                      hkClass::getAttribute(*(hkClass **)(piVar12 + 4),"hk.PostFinish");
            if (puVar11 != (undefined8 *)0x0) {
              (**(code **)*puVar11)((long)*piVar12 + (long)pvVar9);
            }
            iVar4 = iVar4 + 1;
            lVar14 = lVar14 + 0x18;
          } while (iVar4 < (int)local_d0);
        }
      }
      *(uint *)(puVar7 + (long)(int)local_d0 * 2) = local_d0;
    }
  }
  hkObjectCopier::~hkObjectCopier(local_a8);
  local_d0 = 0;
  if (-1 < (int)local_cc) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,local_d8,local_cc * 0x18);
  }
  local_d8 = 0;
  local_cc = 0x80000000;
  hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::clearAndDeallocate
            (local_150,(hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc);
  hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::~hkMapBase(local_150);
  hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::clearAndDeallocate
            ((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)&local_f8,
             (hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc);
  hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::~hkMapBase
            ((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)&local_f8);
  local_100 = 0;
  if (-1 < (int)local_fc) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,local_108,local_fc << 4);
  }
  local_fc = 0x80000000;
  local_108 = 0;
  hkRelocationInfo::~hkRelocationInfo(local_148);
  hkOstream::~hkOstream(local_c8);
  local_110 = 0;
  if (-1 < (int)local_10c) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,local_118,local_10c & 0x3fffffff);
  }
  return pvVar9;
}

