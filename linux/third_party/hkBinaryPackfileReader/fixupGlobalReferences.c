// hkBinaryPackfileReader::fixupGlobalReferences()  Linux 0x11c7d90

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* hkBinaryPackfileReader::fixupGlobalReferences() */

undefined8 __thiscall hkBinaryPackfileReader::fixupGlobalReferences(hkBinaryPackfileReader *this)

{
  SectionHeaderArray *this_00;
  uint uVar1;
  uint uVar2;
  long *plVar3;
  hkClass *phVar4;
  int iVar5;
  int iVar6;
  long lVar7;
  undefined8 uVar8;
  char *pcVar9;
  char *pcVar10;
  hkClassNameRegistry *phVar11;
  hkChainedClassNameRegistry *this_01;
  long lVar12;
  void *pvVar13;
  void *pvVar14;
  int iVar15;
  int *piVar16;
  uint *puVar17;
  int iVar18;
  ulong uVar19;
  undefined8 *in_FS_OFFSET;
  bool bVar20;
  long local_108;
  long local_100;
  long local_d8;
  int local_d0;
  int local_cc;
  long local_c8;
  int local_c0;
  int local_bc;
  undefined8 local_b8;
  undefined4 local_b0;
  undefined4 local_ac;
  undefined4 local_a8 [8];
  undefined **local_88;
  undefined4 local_80;
  undefined8 local_78;
  undefined8 local_70;
  undefined4 local_68;
  undefined8 local_60;
  undefined4 local_58;
  int local_54;
  undefined8 local_50;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  
  lVar12 = *(long *)(this + 0x30);
  if (0 < *(int *)(lVar12 + 0x14)) {
    iVar5 = 0;
    local_100 = 0;
    do {
      if (*(long *)(*(long *)(this + 0x48) + local_100) != 0) {
        iVar18 = 0;
        lVar7 = SectionHeaderArray::operator[]((SectionHeaderArray *)(this + 0x38),iVar5);
        iVar6 = *(int *)(lVar7 + 0x20);
        lVar12 = *(long *)(*(long *)(this + 0x48) + local_100);
        piVar16 = (int *)(*(int *)(lVar7 + 0x1c) + lVar12);
        if (3 < iVar6 - *(int *)(lVar7 + 0x1c)) {
          do {
            iVar15 = *piVar16;
            if (iVar15 != -1) {
              uVar8 = (**(code **)(*(long *)this + 0x90))(this,piVar16[1],piVar16[2]);
              *(undefined8 *)(iVar15 + lVar12) = uVar8;
              iVar6 = *(int *)(lVar7 + 0x20);
            }
            iVar18 = iVar18 + 3;
            piVar16 = piVar16 + 3;
            iVar15 = iVar6 - *(int *)(lVar7 + 0x1c);
            if (iVar15 < 0) {
              iVar15 = iVar15 + 3;
            }
          } while (iVar18 < iVar15 >> 2);
        }
        lVar12 = *(long *)(this + 0x30);
      }
      iVar5 = iVar5 + 1;
      local_100 = local_100 + 8;
    } while (iVar5 < *(int *)(lVar12 + 0x14));
  }
  if (((*(int *)(lVar12 + 0xc) < 5) && (*(long *)(this + 0xe8) == 0)) &&
     (*(long *)(this + 0xf0) == 0)) {
    pcVar9 = (char *)(**(code **)(*(long *)this + 0x60))(this);
    if (pcVar9 == (char *)0x0) {
      phVar11 = (hkClassNameRegistry *)0x0;
    }
    else {
      pcVar10 = (char *)hkVersionUtil::getCurrentVersion();
      iVar5 = hkString::strCmp(pcVar10,pcVar9);
      if (iVar5 == 0) {
        phVar11 = (hkClassNameRegistry *)
                  (**(code **)(*hkSingleton<hkBuiltinTypeRegistry>::s_instance + 0x30))();
      }
      else {
        phVar11 = (hkClassNameRegistry *)
                  hkVersionRegistry::getClassNameRegistry
                            (hkSingleton<hkVersionRegistry>::s_instance,pcVar9);
      }
    }
    this_01 = (hkChainedClassNameRegistry *)
              (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                        (*(long **)(*(long *)*in_FS_OFFSET + 0x58),0x38);
    hkChainedClassNameRegistry::hkChainedClassNameRegistry(this_01,phVar11);
    if ((this_01 != (hkChainedClassNameRegistry *)0x0) && (*(short *)(this_01 + 10) != 0)) {
      do {
        uVar1 = *(uint *)(this_01 + 8);
        LOCK();
        bVar20 = uVar1 == *(uint *)(this_01 + 8);
        if (bVar20) {
          *(uint *)(this_01 + 8) = uVar1 + 1 & 0xffff | uVar1 & 0xffff0000;
        }
        UNLOCK();
      } while (!bVar20);
    }
    plVar3 = *(long **)(this + 0xf0);
    if ((plVar3 != (long *)0x0) && (*(short *)((long)plVar3 + 10) != 0)) {
      do {
        uVar1 = *(uint *)(plVar3 + 1);
        LOCK();
        bVar20 = uVar1 == *(uint *)(plVar3 + 1);
        if (bVar20) {
          *(uint *)(plVar3 + 1) = uVar1 - 1 & 0xffff | uVar1 & 0xffff0000;
        }
        UNLOCK();
      } while (!bVar20);
      if ((short)(uVar1 - 1) == 0) {
        (**(code **)(*plVar3 + 0x20))();
      }
    }
    *(hkChainedClassNameRegistry **)(this + 0xf0) = this_01;
    if (*(short *)(this_01 + 10) != 0) {
      do {
        uVar1 = *(uint *)(this_01 + 8);
        LOCK();
        bVar20 = uVar1 == *(uint *)(this_01 + 8);
        if (bVar20) {
          *(uint *)(this_01 + 8) = uVar1 - 1 & 0xffff | uVar1 & 0xffff0000;
        }
        UNLOCK();
      } while (!bVar20);
      if ((short)(uVar1 - 1) == 0) {
        (**(code **)(*(long *)this_01 + 0x20))(this_01);
      }
    }
    local_d0 = 0;
    local_d8 = 0;
    local_cc = -0x80000000;
    findClassLocations(this,(hkArray *)&local_d8);
    iVar5 = local_d0;
    if (0 < local_d0) {
      local_c0 = 0;
      local_c8 = 0;
      local_bc = -0x80000000;
      hkArrayUtil::_reserve
                ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_c8,local_d0,0x10);
      local_c0 = iVar5 + local_c0;
      if (0 < local_c0) {
        lVar12 = 0;
        iVar5 = 0;
        do {
          iVar5 = iVar5 + 1;
          uVar8 = *(undefined8 *)(local_d8 + lVar12);
          *(undefined1 **)(local_c8 + 8 + lVar12) = hkClassVersion1Class;
          *(undefined8 *)(local_c8 + lVar12) = uVar8;
          lVar12 = lVar12 + 0x10;
        } while (iVar5 < local_c0);
      }
      local_80 = 0xffff0001;
      local_88 = &PTR_FUN_019bbb50;
      local_70 = 0;
      local_60 = 0;
      local_78 = *(undefined8 *)(this + 0x28);
      local_58 = 0;
      local_54 = -0x80000000;
      local_50 = 0;
      local_48 = 0;
      local_44 = 0xffffffff;
      local_40 = 0xffffffff;
      if ((DAT_048719a0 == '\0') && (iVar5 = __cxa_guard_acquire(&DAT_048719a0), iVar5 != 0)) {
        hkStaticClassNameRegistry::hkStaticClassNameRegistry
                  ((hkStaticClassNameRegistry *)&DAT_048719c0,
                   (hkClass **)&PTR_hkClassVersion1PaddedClass_020aabb0,-1,
                   "internal meta-data versioning");
        __cxa_guard_release(&DAT_048719a0);
        __cxa_atexit(hkStaticClassNameRegistry::~hkStaticClassNameRegistry,&DAT_048719c0,
                     &DAT_019dba08);
      }
      local_a8[0] = 0;
      local_a8[1] = 0;
      local_a8[2] = 0xef90576;
      local_a8[3] = 0xef90576;
      local_a8[4] = 0xef90576;
      if (*(uint *)(*(long *)(this + 0x30) + 0xc) < 5) {
        _DAT_020aabc0 = local_a8[(int)*(uint *)(*(long *)(this + 0x30) + 0xc)];
      }
      if ((DAT_048719f0 == '\0') && (iVar5 = __cxa_guard_acquire(&DAT_048719f0), iVar5 != 0)) {
        _DAT_04871a00 = 0;
        _DAT_04871a08 = &DAT_020aabc0;
        _DAT_04871a10 = &DAT_048719c0;
        _DAT_04871a18 = 0;
        __cxa_guard_release(&DAT_048719f0);
      }
      hkVersionUtil::updateSingleVersion
                ((hkArray *)&local_c8,(hkObjectUpdateTracker *)&local_88,
                 (UpdateDescription *)&DAT_04871a00,(hkClassNameRegistry *)&DAT_048719c0);
      iVar5 = *(int *)(*(long *)(this + 0x30) + 0x14);
      pvVar13 = (void *)hkMemoryRouter::easyAlloc
                                  (*(hkMemoryAllocator **)(*(long *)*in_FS_OFFSET + 0x58),
                                   (iVar5 + 1) * 0x40);
      lVar12 = *(long *)(this + 0x28);
      uVar1 = *(uint *)(lVar12 + 0x60);
      if (uVar1 == (*(uint *)(lVar12 + 100) & 0x3fffffff)) {
        hkArrayUtil::_reserveMore
                  ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,(void *)(lVar12 + 0x58),8
                  );
        uVar1 = *(uint *)(lVar12 + 0x60);
      }
      this_00 = (SectionHeaderArray *)(this + 0x38);
      *(void **)(*(long *)(lVar12 + 0x58) + (long)(int)uVar1 * 8) = pvVar13;
      *(int *)(lVar12 + 0x60) = *(int *)(lVar12 + 0x60) + 1;
      pvVar14 = (void *)SectionHeaderArray::operator[](this_00,0);
      hkString::memCpy(pvVar13,pvVar14,iVar5 * 0x30);
      SectionHeaderArray::init(this_00,pvVar13,0x30);
      *(int *)(*(long *)(this + 0x30) + 0x14) = *(int *)(*(long *)(this + 0x30) + 0x14) + 1;
      pcVar9 = (char *)SectionHeaderArray::operator[](this_00,iVar5);
      hkString::strCpy(pcVar9,"__types__");
      pcVar9[0x13] = '\0';
      pcVar9[0x14] = -1;
      pcVar9[0x15] = -1;
      pcVar9[0x16] = -1;
      pcVar9[0x17] = -1;
      *(undefined4 *)(pcVar9 + 0x18) = local_68;
      *(undefined4 *)(pcVar9 + 0x1c) = local_68;
      *(undefined4 *)(pcVar9 + 0x20) = local_68;
      *(undefined4 *)(pcVar9 + 0x24) = local_68;
      *(undefined4 *)(pcVar9 + 0x28) = local_68;
      *(undefined4 *)(pcVar9 + 0x2c) = local_68;
      uVar1 = *(uint *)(this + 0x50);
      uVar2 = uVar1;
      if (uVar1 == (*(uint *)(this + 0x54) & 0x3fffffff)) {
        hkArrayUtil::_reserveMore
                  ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,this + 0x48,8);
        uVar2 = *(uint *)(this + 0x50);
      }
      *(undefined8 *)(*(long *)(this + 0x48) + (long)(int)uVar2 * 8) = local_70;
      local_b8 = 0;
      *(int *)(this + 0x50) = *(int *)(this + 0x50) + 1;
      local_b0 = 0;
      local_ac = 0xffffffff;
      if (0 < local_c0) {
        uVar19 = 0;
        do {
          phVar4 = *(hkClass **)(local_c8 + uVar19 * 0x10);
          hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::insert
                    ((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)
                     &local_b8,(hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,
                     *(ulong *)(local_d8 + uVar19 * 0x10),uVar19);
          pcVar9 = (char *)(**(code **)(*(long *)this + 0x60))(this);
          hkPackfileReader::updateMetaDataInplace
                    (phVar4,*(int *)(*(long *)(this + 0x30) + 0xc),pcVar9,
                     (hkPointerMap *)(this + 0x10));
          (**(code **)(**(long **)(this + 0xf0) + 0x48))(*(long **)(this + 0xf0),phVar4,0);
          iVar5 = (int)uVar19;
          uVar19 = uVar19 + 1;
        } while (iVar5 + 1 < local_c0);
      }
      iVar5 = 0;
      local_108 = 0;
      if (0 < *(int *)(*(long *)(this + 0x30) + 0x14)) {
        do {
          iVar18 = 0;
          lVar7 = SectionHeaderArray::operator[](this_00,iVar5);
          iVar6 = *(int *)(lVar7 + 0x20);
          lVar12 = *(long *)(*(long *)(this + 0x48) + local_108);
          puVar17 = (uint *)(lVar12 + 4 + (long)*(int *)(lVar7 + 0x1c));
          if (3 < iVar6 - *(int *)(lVar7 + 0x1c)) {
            do {
              uVar2 = puVar17[-1];
              if (uVar2 != 0xffffffff) {
                uVar19 = (**(code **)(*(long *)this + 0x90))(this,*puVar17,puVar17[1]);
                iVar6 = hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::
                        getWithDefault((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>
                                        *)&local_b8,uVar19,0xffffffffffffffff);
                if (iVar6 != -1) {
                  *puVar17 = uVar1;
                  puVar17[1] = (int)*(undefined8 *)(local_c8 + (long)iVar6 * 0x10) - (int)local_70;
                  *(undefined8 *)(lVar12 + (int)uVar2) =
                       *(undefined8 *)(local_c8 + (long)iVar6 * 0x10);
                }
                iVar6 = *(int *)(lVar7 + 0x20);
              }
              iVar18 = iVar18 + 3;
              puVar17 = puVar17 + 3;
              iVar15 = iVar6 - *(int *)(lVar7 + 0x1c);
              if (iVar15 < 0) {
                iVar15 = iVar15 + 3;
              }
            } while (iVar18 < iVar15 >> 2);
          }
          iVar5 = iVar5 + 1;
          local_108 = local_108 + 8;
        } while (iVar5 < *(int *)(*(long *)(this + 0x30) + 0x14));
      }
      hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::clearAndDeallocate
                ((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)&local_b8,
                 (hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc);
      hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::~hkMapBase
                ((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)&local_b8)
      ;
      local_88 = &PTR_FUN_019bbb50;
      hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::clearAndDeallocate
                ((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)&local_50,
                 (hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc);
      hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::~hkMapBase
                ((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)&local_50)
      ;
      local_58 = 0;
      if (-1 < local_54) {
        (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                  (&hkContainerHeapAllocator::s_alloc,local_60,local_54 << 4);
      }
      local_60 = 0;
      local_54 = 0x80000000;
      local_c0 = 0;
      local_88 = &PTR__hkBaseObject_0196b1b0;
      if (-1 < local_bc) {
        (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                  (&hkContainerHeapAllocator::s_alloc,local_c8,local_bc << 4);
      }
    }
    local_d0 = 0;
    if (-1 < local_cc) {
      (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                (&hkContainerHeapAllocator::s_alloc,local_d8,local_cc << 4);
    }
  }
  return 0;
}

