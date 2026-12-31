// hkPackfileWriter::addObject(void const*, hkClass const&, hkVtableClassRegistry const*, hkPackfileWriter::AddObjectListener*, char const*)  Linux 0x13674f0

/* hkPackfileWriter::addObject(void const*, hkClass const&, hkVtableClassRegistry const*,
   hkPackfileWriter::AddObjectListener*, char const*) */

void __thiscall
hkPackfileWriter::addObject
          (hkPackfileWriter *this,void *param_1,hkClass *param_2,hkVtableClassRegistry *param_3,
          AddObjectListener *param_4,char *param_5)

{
  hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *this_00;
  hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *this_01;
  hkPackfileWriter hVar1;
  void *pvVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  hkClass *phVar8;
  long lVar9;
  char *pcVar10;
  hkOstream *phVar11;
  undefined8 *puVar12;
  ulong uVar13;
  uint uVar14;
  int *piVar15;
  long lVar16;
  long in_FS_OFFSET;
  hkStructureLayout local_308 [16];
  void *local_2f8 [2];
  hkClass *local_2e8 [2];
  undefined **local_2d8 [4];
  hkPlatformObjectWriter local_2b8 [32];
  undefined8 local_298;
  undefined4 local_290;
  undefined4 local_28c;
  long local_288;
  int local_280;
  undefined4 local_27c;
  undefined8 local_278;
  undefined4 local_270;
  undefined4 local_26c;
  undefined8 local_268;
  undefined4 local_260;
  undefined4 local_25c;
  undefined8 local_258;
  char local_248 [520];
  long local_40;
  
  this_00 = (hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)(this + 0x20);
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  iVar4 = hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::findKey
                    (this_00,(ulong)param_1);
  if (iVar4 <= *(int *)(this + 0x2c)) goto LAB_0136754f;
  cVar3 = hkClass::hasVtable(param_2);
  if (cVar3 == '\0') {
    phVar8 = param_2;
LAB_013675cd:
    if (phVar8 != (hkClass *)0x0) {
      local_2f8[0] = param_1;
      local_2e8[0] = phVar8;
      if (param_4 != (AddObjectListener *)0x0) {
        (**(code **)(*(long *)param_4 + 0x28))(param_4,local_2f8,local_2e8);
      }
      if (local_2f8[0] == (void *)0x0) {
        hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::insert
                  (this_00,(hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,(ulong)param_1,
                   0xffffffffffffffff);
      }
      else {
        iVar4 = notDuplicateMetaData(this,local_2f8[0],local_2e8[0]);
        if ((iVar4 != 0) &&
           ((param_1 == local_2f8[0] ||
            (iVar4 = hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::findKey
                               (this_00,(ulong)local_2f8[0]), *(int *)(this + 0x2c) < iVar4)))) {
          hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::insert
                    (this_00,(hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,(ulong)param_1,
                     (long)*(int *)(this + 0x18));
          if (local_2f8[0] != param_1) {
            hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::insert
                      (this_00,(hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,
                       (ulong)local_2f8[0],(long)*(int *)(this + 0x18));
            hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::insert
                      ((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)
                       (this + 0x68),(hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,
                       (ulong)local_2f8[0],(ulong)param_1);
          }
          addPendingWrite(this,local_2f8[0],local_2e8[0],param_1,param_2,param_5);
          phVar8 = local_2e8[0];
          pvVar2 = local_2f8[0];
          hVar1 = this[0x119];
          local_298 = 0;
          local_290 = 0;
          local_28c = 0x80000000;
          local_288 = 0;
          local_280 = 0;
          local_27c = 0x80000000;
          local_278 = 0;
          local_270 = 0;
          local_26c = 0x80000000;
          local_268 = 0;
          local_260 = 0;
          local_25c = 0x80000000;
          local_258 = 0;
          hkStructureLayout::hkStructureLayout(local_308);
          hkPlatformObjectWriter::hkPlatformObjectWriter
                    (local_2b8,local_308,0,-(hVar1 == (hkPackfileWriter)0x0) & 2);
          hkOffsetOnlyStreamWriter::hkOffsetOnlyStreamWriter((hkOffsetOnlyStreamWriter *)local_2d8);
          lVar16 = 0;
          iVar4 = 0;
          hkPlatformObjectWriter::writeObject
                    (local_2b8,(hkStreamWriter *)local_2d8,pvVar2,phVar8,
                     (hkRelocationInfo *)&local_298);
          local_2d8[0] = &PTR__hkBaseObject_0196b1b0;
          hkPlatformObjectWriter::~hkPlatformObjectWriter(local_2b8);
          this_01 = (hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)
                    (this + 0xc0);
          if (0 < local_280) {
            do {
              lVar9 = local_288 + lVar16;
              pvVar2 = *(void **)(lVar9 + 8);
              phVar8 = *(hkClass **)(lVar9 + 0x10);
              if ((pvVar2 != (void *)0x0) && (phVar8 != (hkClass *)0x0)) {
                if ((*(int *)(lVar9 + 0x18) != 0) &&
                   (iVar6 = hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::
                            findKey(this_01,(ulong)pvVar2), *(int *)(this + 0xcc) < iVar6)) {
                  uVar7 = sectionTagToIndex(this,param_5);
                  uVar7 = hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::
                          getWithDefault(this_01,(ulong)local_2f8[0],(ulong)uVar7);
                  hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::insert
                            (this_01,(hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,
                             (ulong)pvVar2,(ulong)uVar7);
                }
                addObject(this,pvVar2,phVar8,param_3,param_4,param_5);
                if (local_2f8[0] != pvVar2) {
                  iVar6 = hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::
                          getWithDefault(this_00,(ulong)pvVar2,0xffffffffffffffff);
                  pvVar2 = local_2f8[0];
                  if (iVar6 != -1) {
                    iVar5 = hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::
                            getWithDefault((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>
                                            *)(this + 0xf8),(ulong)local_2f8[0],0xffffffffffffffff);
                    uVar13 = (ulong)*(int *)(this + 0x108);
                    if (*(int *)(this + 0x108) == -1) {
                      uVar7 = *(uint *)(this + 0xf0);
                      uVar14 = uVar7;
                      if (uVar7 == (*(uint *)(this + 0xf4) & 0x3fffffff)) {
                        hkArrayUtil::_reserveMore
                                  ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,
                                   this + 0xe8,8);
                        uVar14 = *(uint *)(this + 0xf0);
                      }
                      uVar13 = (ulong)(int)uVar7;
                      *(uint *)(this + 0xf0) = uVar14 + 1;
                      piVar15 = (int *)(*(long *)(this + 0xe8) + uVar13 * 8);
                    }
                    else {
                      piVar15 = (int *)(*(long *)(this + 0xe8) + uVar13 * 8);
                      *(int *)(this + 0x108) = piVar15[1];
                    }
                    *piVar15 = iVar6;
                    piVar15[1] = iVar5;
                    hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::insert
                              ((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>
                                *)(this + 0xf8),
                               (hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,(ulong)pvVar2
                               ,uVar13);
                  }
                }
              }
              iVar4 = iVar4 + 1;
              lVar16 = lVar16 + 0x20;
            } while (iVar4 < local_280);
          }
          addObject(this,local_2e8[0],(hkClass *)::hkClassClass,param_3,param_4,SECTION_TAG_TYPES);
          hkRelocationInfo::~hkRelocationInfo((hkRelocationInfo *)&local_298);
        }
      }
      goto LAB_0136754f;
    }
  }
  else if (param_3 != (hkVtableClassRegistry *)0x0) {
    phVar8 = (hkClass *)(**(code **)(*(long *)param_3 + 0x38))(param_3,param_1);
    goto LAB_013675cd;
  }
  hkErrStream::hkErrStream((hkErrStream *)&local_298,local_248,0x200);
  pcVar10 = (char *)hkClass::getName(param_2);
  phVar11 = (hkOstream *)
            hkOstream::operator<<
                      ((hkOstream *)&local_298,"Found an un-registered class derived from ");
  phVar11 = (hkOstream *)hkOstream::operator<<(phVar11,pcVar10);
  phVar11 = (hkOstream *)
            hkOstream::operator<<
                      (phVar11,
                       ". Derived class will not be serialized unless added to class registry.\n");
  phVar11 = (hkOstream *)
            hkOstream::operator<<
                      (phVar11,"All saved pointers to this object will be set to NULL.\n");
  hkOstream::operator<<
            (phVar11,
             "Saved file will not generate warnings (or asserts) on load but NULL pointers may cause runtime crashes."
            );
  hkErrorFwd::messageWarning(-0x54455446,local_248,"Packfile/hkPackfileWriter.cpp",0x113);
  hkErrStream::~hkErrStream((hkErrStream *)&local_298);
  hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::insert
            (this_00,(hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,(ulong)param_1,
             0xffffffffffffffff);
  uVar7 = *(uint *)(this + 0xa8);
  if (uVar7 == (*(uint *)(this + 0xac) & 0x3fffffff)) {
    hkArrayUtil::_reserveMore
              ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,this + 0xa0,0x10);
    uVar7 = *(uint *)(this + 0xa8);
  }
  puVar12 = (undefined8 *)((long)(int)uVar7 * 0x10 + *(long *)(this + 0xa0));
  *puVar12 = param_1;
  puVar12[1] = param_2;
  *(int *)(this + 0xa8) = *(int *)(this + 0xa8) + 1;
LAB_0136754f:
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

