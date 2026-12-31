// hkBinaryPackfileReader::getLoadedObjects() const  Linux 0x11c8710

/* hkBinaryPackfileReader::getLoadedObjects() const */

long __thiscall hkBinaryPackfileReader::getLoadedObjects(hkBinaryPackfileReader *this)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  long lVar5;
  long *plVar6;
  char *pcVar7;
  undefined8 uVar8;
  long lVar9;
  undefined8 *puVar10;
  hkClass *phVar11;
  void *pvVar12;
  uint uVar13;
  char *pcVar14;
  int *piVar15;
  undefined **ppuVar16;
  int iVar17;
  undefined8 *in_FS_OFFSET;
  long local_b8;
  int local_b0;
  int local_ac;
  hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *local_98;
  undefined8 local_88;
  uint local_80;
  undefined4 local_7c;
  undefined **local_78;
  void *local_70;
  hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *local_68;
  undefined8 local_60;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined8 local_48;
  hkBinaryPackfileReader *local_40;
  
  lVar5 = *(long *)(this + 0xe0);
  if (lVar5 == 0) {
    pcVar14 = "Havok-5.0.0-b1";
    plVar6 = (long *)(**(code **)(*(long *)this + 0x70))();
    pcVar7 = (char *)(**(code **)(*(long *)this + 0x60))(this);
    ppuVar16 = &PTR_s_Havok_5_0_0_r1_01960568;
    do {
      uVar8 = hkString::strLen(pcVar14);
      iVar2 = hkString::strNcmp(pcVar7,pcVar14,(int)uVar8);
      if (iVar2 == 0) {
        local_ac = (**(code **)(*(long *)this + 0x88))(this,"__types__");
        goto LAB_011c87b2;
      }
      pcVar14 = *ppuVar16;
      ppuVar16 = ppuVar16 + 1;
    } while (pcVar14 != (char *)0x0);
    local_ac = -1;
LAB_011c87b2:
    lVar5 = *(long *)(this + 0x30);
    local_80 = 0;
    local_88 = 0;
    local_7c = 0xffffffff;
    if (0 < *(int *)(lVar5 + 0x14)) {
      local_b8 = 0;
      local_b0 = 0;
      do {
        if (*(long *)(*(long *)(this + 0x48) + local_b8) != 0) {
          iVar17 = 0;
          lVar9 = SectionHeaderArray::operator[]((SectionHeaderArray *)(this + 0x38),local_b0);
          iVar2 = *(int *)(lVar9 + 0x24);
          lVar5 = *(long *)(*(long *)(this + 0x48) + local_b8);
          piVar15 = (int *)(*(int *)(lVar9 + 0x20) + lVar5);
          if (3 < iVar2 - *(int *)(lVar9 + 0x20)) {
            do {
              iVar3 = *piVar15;
              if (iVar3 != -1) {
                uVar8 = (**(code **)(*(long *)this + 0x90))(this,piVar15[1],piVar15[2]);
                phVar11 = (hkClass *)(**(code **)(*plVar6 + 0x30))(plVar6,uVar8);
                if (local_ac != iVar17) {
                  pcVar14 = (char *)hkClass::getName(phVar11);
                  iVar2 = hkString::strCmp(pcVar14,"hkClass");
                  if ((((iVar2 != 0) &&
                       (iVar2 = hkString::strCmp(pcVar14,"hkClassMember"), iVar2 != 0)) &&
                      (iVar2 = hkString::strCmp(pcVar14,"hkClassEnum"), iVar2 != 0)) &&
                     (iVar2 = hkString::strCmp(pcVar14,"hkClassEnumItem"), iVar2 != 0)) {
                    hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::insert
                              ((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>
                                *)&local_88,(hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,
                               iVar3 + lVar5,(ulong)phVar11);
                    iVar2 = *(int *)(lVar9 + 0x24);
                    goto LAB_011c8874;
                  }
                }
                iVar2 = *(int *)(lVar9 + 0x24);
              }
LAB_011c8874:
              iVar17 = iVar17 + 3;
              piVar15 = piVar15 + 3;
              iVar3 = iVar2 - *(int *)(lVar9 + 0x20);
              if (iVar3 < 0) {
                iVar3 = iVar3 + 3;
              }
            } while (iVar17 < iVar3 >> 2);
          }
          lVar5 = *(long *)(this + 0x30);
        }
        local_b0 = local_b0 + 1;
        local_b8 = local_b8 + 8;
      } while (local_b0 < *(int *)(lVar5 + 0x14));
    }
    local_98 = (hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)&local_88;
    puVar10 = (undefined8 *)
              (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                        (*(long **)(*(long *)*in_FS_OFFSET + 0x58),0x10);
    *puVar10 = 0;
    *(undefined4 *)(puVar10 + 1) = 0;
    *(undefined4 *)((long)puVar10 + 0xc) = 0x80000000;
    *(undefined8 **)(this + 0xe0) = puVar10;
    local_48 = (**(code **)(*(long *)this + 0x60))(this);
    local_70 = *(void **)(this + 0xe0);
    local_78 = &PTR_FUN_01960530;
    local_50 = *(undefined4 *)(*(long *)(this + 0x30) + 0xc);
    local_40 = this + 0x10;
    local_68 = local_98;
    local_60 = 0;
    local_58 = 0;
    local_54 = 0xffffffff;
    uVar13 = local_80 & 0x7fffffff;
    uVar4 = *(uint *)((long)local_70 + 0xc) & 0x3fffffff;
    if (uVar4 < uVar13) {
      uVar4 = uVar4 * 2;
      if (uVar13 <= uVar4) {
        uVar13 = uVar4;
      }
      hkArrayUtil::_reserve
                ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,local_70,uVar13,0x10);
    }
    pcVar1 = *(code **)(*plVar6 + 0x30);
    uVar8 = getOriginalContentsClassName(this);
    phVar11 = (hkClass *)(*pcVar1)(plVar6,uVar8);
    pvVar12 = (void *)getOriginalContents(this);
    hkObjectInspector::walkPointers(pvVar12,phVar11,(ObjectListener *)&local_78);
    local_78 = &PTR_FUN_01960530;
    hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::clearAndDeallocate
              ((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)&local_60,
               (hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc);
    hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::~hkMapBase
              ((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)&local_60);
    local_78 = &PTR__ObjectListener_019bb970;
    hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::clearAndDeallocate
              (local_98,(hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc);
    hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::~hkMapBase(local_98);
    lVar5 = *(long *)(this + 0xe0);
  }
  return lVar5;
}

