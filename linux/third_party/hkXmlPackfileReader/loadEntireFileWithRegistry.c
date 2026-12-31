// hkXmlPackfileReader::loadEntireFileWithRegistry(hkStreamReader*, hkClassNameRegistry const*)  Linux 0x11b36d0

/* hkXmlPackfileReader::loadEntireFileWithRegistry(hkStreamReader*, hkClassNameRegistry const*) */

undefined8 __thiscall
hkXmlPackfileReader::loadEntireFileWithRegistry
          (hkXmlPackfileReader *this,hkStreamReader *param_1,hkClassNameRegistry *param_2)

{
  ulong *puVar1;
  hkLifoAllocator *phVar2;
  hkXmlPackfileUpdateTracker *this_00;
  code *pcVar3;
  Characters *this_01;
  Node *pNVar4;
  char cVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  hkClass *extraout_RAX;
  Dummy *pDVar9;
  undefined8 *puVar10;
  hkClassMember *this_02;
  hkClass *phVar11;
  undefined8 uVar12;
  ulong *puVar13;
  void *pvVar14;
  long *plVar15;
  char *pcVar16;
  hkOstream *phVar17;
  undefined8 *puVar18;
  char *pcVar19;
  hkClass *phVar20;
  ulong uVar21;
  char *pcVar22;
  undefined8 *puVar23;
  void *pvVar24;
  hkClassNameRegistry *phVar25;
  int iVar26;
  undefined1 *puVar27;
  uint uVar28;
  long lVar29;
  undefined **ppuVar30;
  undefined8 *in_FS_OFFSET;
  bool bVar31;
  char *local_430;
  char *local_420;
  Node *local_408 [2];
  int local_3f8 [4];
  undefined8 local_3e8;
  undefined4 local_3e0;
  undefined4 local_3dc;
  undefined8 local_3d8;
  undefined4 local_3d0;
  undefined4 local_3cc;
  undefined8 *local_3c8 [2];
  hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator> local_3b8 [32];
  hkStringMap local_398 [32];
  hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator> local_378 [32];
  hkStringMap local_358 [32];
  undefined8 *local_338;
  int local_330;
  int local_32c;
  hkClass *local_318;
  int local_310;
  uint local_30c;
  hkClass *local_308;
  int local_300;
  hkXmlObjectReader local_2f8 [32];
  undefined **local_2d8 [5];
  int local_2b0;
  uint local_2ac;
  int local_2a8;
  undefined8 local_298;
  undefined4 local_290;
  undefined4 local_28c;
  undefined8 local_288;
  undefined4 local_280;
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
  
  local_40 = in_FS_OFFSET[5];
  local_318 = (hkClass *)0x0;
  local_310 = 0;
  local_30c = 0x80000000;
  local_300 = 0x4000;
  phVar2 = *(hkLifoAllocator **)*in_FS_OFFSET;
  local_308 = *(hkClass **)(phVar2 + 0x18);
  if ((*(int *)(phVar2 + 0x10) < 0x4000) || (*(hkClass **)(phVar2 + 0x20) < local_308 + 0x4000)) {
    hkLifoAllocator::allocateFromNewSlab(phVar2,0x4000);
    local_308 = extraout_RAX;
  }
  else {
    *(hkClass **)(phVar2 + 0x18) = local_308 + 0x4000;
  }
  local_30c = 0x80004000;
  local_318 = local_308;
  hkXmlParser::hkXmlParser((hkXmlParser *)local_2d8);
  local_2d8[0] = &PTR_FUN_019bb690;
  local_2b0 = 0;
  local_2ac = 0;
  local_2a8 = 1;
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
  hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::hkCachedHashMap(local_3b8);
  local_3e8 = 0;
  local_3e0 = 0;
  local_3dc = 0xffffffff;
  hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::hkCachedHashMap(local_398);
  hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::hkCachedHashMap(local_378);
  hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::hkCachedHashMap(local_358);
  hkXmlObjectReader::hkXmlObjectReader(local_2f8,(hkXmlParser *)local_2d8,local_358);
  local_3d8 = 0;
  local_3d0 = 0;
  local_3cc = 0xffffffff;
  (**(code **)(*(long *)this + 0x70))(this);
  (**(code **)(**(long **)(this + 0x70) + 0x48))
            (*(long **)(this + 0x70),hkClassVersion1PaddedClass,0);
  (**(code **)(**(long **)(this + 0x70) + 0x48))
            (*(long **)(this + 0x70),hkClassEnumVersion1PaddedClass,0);
  if (param_2 != (hkClassNameRegistry *)0x0) {
    lVar29 = 0;
    local_338 = (undefined8 *)0x0;
    iVar26 = 0;
    local_330 = 0;
    local_32c = -0x80000000;
    (**(code **)(*(long *)param_2 + 0x38))(param_2,&local_338);
    if (0 < local_330) {
      do {
        iVar26 = iVar26 + 1;
        puVar10 = (undefined8 *)((long)local_338 + lVar29);
        lVar29 = lVar29 + 8;
        (**(code **)(**(long **)(this + 0x70) + 0x48))(*(long **)(this + 0x70),*puVar10,0);
      } while (iVar26 < local_330);
    }
    local_330 = 0;
    if (-1 < local_32c) {
      (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                (&hkContainerHeapAllocator::s_alloc,local_338,local_32c * 8);
    }
  }
  hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::insert
            ((hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator> *)local_358,0x14e1749,
             0);
  iVar7 = 1;
  local_420 = (char *)0x0;
  iVar26 = 0;
  do {
    iVar6 = hkXmlParser::nextNode((hkXmlParser *)local_2d8,local_408,param_1);
    pNVar4 = local_408[0];
    if (iVar6 != 0) {
LAB_011b3a15:
      hkMemoryRouter::easyFree(*(hkMemoryAllocator **)(*(long *)*in_FS_OFFSET + 0x58),local_420);
      pDVar9 = (Dummy *)hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::getIterator
                                  (local_378);
      while (cVar5 = hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::isValid
                               (local_378,pDVar9), cVar5 != '\0') {
        pcVar16 = (char *)hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::getKey
                                    (local_378,pDVar9);
        if ((*pcVar16 != '#') && (*pcVar16 == '@')) {
          pcVar16 = (char *)hkString::strDup(pcVar16 + 1);
          lVar29 = *(long *)(this + 0x28);
          uVar28 = *(uint *)(lVar29 + 0x60);
          if (uVar28 == (*(uint *)(lVar29 + 100) & 0x3fffffff)) {
            hkArrayUtil::_reserveMore
                      ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,
                       (void *)(lVar29 + 0x58),8);
            uVar28 = *(uint *)(lVar29 + 0x60);
          }
          *(char **)(*(long *)(lVar29 + 0x58) + (long)(int)uVar28 * 8) = pcVar16;
          *(int *)(lVar29 + 0x60) = *(int *)(lVar29 + 0x60) + 1;
          iVar26 = hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::getValue
                             (local_378,pDVar9);
          if (iVar26 != -1) {
            lVar29 = *(long *)(*(long *)(this + 0x68) + 0x18);
            do {
              hkPackfileData::addImport
                        (*(hkPackfileData **)(this + 0x28),pcVar16,
                         *(void ***)(lVar29 + (long)iVar26 * 0x10));
              lVar29 = *(long *)(*(long *)(this + 0x68) + 0x18);
              iVar26 = *(int *)(lVar29 + 8 + (long)iVar26 * 0x10);
            } while (iVar26 != -1);
          }
        }
        pDVar9 = (Dummy *)hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::getNext
                                    (local_378,pDVar9);
      }
      local_420 = (char *)0x0;
      this_00 = *(hkXmlPackfileUpdateTracker **)(this + 0x68);
      if (0 < *(int *)(this + 0x60)) {
        do {
          iVar7 = 0;
          puVar10 = (undefined8 *)((long)local_420 * 0x10 + *(long *)(this + 0x58));
          phVar11 = (hkClass *)puVar10[1];
          pvVar24 = (void *)*puVar10;
          iVar26 = hkClass::getNumMembers(phVar11);
          if (0 < iVar26) {
            do {
              this_02 = (hkClassMember *)hkClass::getMember(phVar11,iVar7);
              if (((byte)this_02[0x1d] & 4) == 0) {
                switch(this_02[0x18]) {
                case (hkClassMember)0x16:
                case (hkClassMember)0x1a:
                  if (this_02[0x19] != (hkClassMember)0x1c) {
                    if (this_02[0x19] == (hkClassMember)0x19) {
                      hkClassMemberAccessor::hkClassMemberAccessor
                                ((hkClassMemberAccessor *)&local_338,pvVar24,this_02);
                      puVar10 = (undefined8 *)
                                hkClassMemberAccessor::asSimpleArray
                                          ((hkClassMemberAccessor *)&local_338,0);
                      iVar26 = *(int *)(puVar10 + 1);
                      phVar20 = (hkClass *)hkClassMember::getStructClass(this_02);
                      hkXmlPackfileUpdateTracker::retrackVariantAndHomogeneousClasses
                                (this_00,(void *)*puVar10,phVar20,(hkPointerMap *)&local_3d8,iVar26)
                      ;
                      hkClass::getObjectSize(phVar11);
                    }
                    goto switchD_011b3b13_caseD_17;
                  }
                  hkClassMemberAccessor::hkClassMemberAccessor
                            ((hkClassMemberAccessor *)local_3c8,pvVar24,this_02);
                  plVar15 = (long *)hkClassMemberAccessor::asSimpleArray
                                              ((hkClassMemberAccessor *)local_3c8,0);
                  puVar13 = (ulong *)*plVar15;
                  if ((int)plVar15[1] < 1) goto LAB_011b3c94;
                  puVar1 = puVar13 + (ulong)((int)plVar15[1] - 1) * 2 + 2;
                  do {
                    if ((*puVar13 != 0) && (puVar13[1] == 0)) {
                      uVar21 = hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>
                               ::getWithDefault((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>
                                                 *)&local_3d8,*puVar13,0);
                      puVar13[1] = uVar21;
                      if (uVar21 == 0) {
                        hkErrStream::hkErrStream((hkErrStream *)&local_338,local_248,0x200);
                        pvVar14 = (void *)*puVar13;
                        phVar17 = (hkOstream *)
                                  hkOstream::operator<<
                                            ((hkOstream *)&local_338,
                                             "Can not find class pointer for an object at 0x");
                        phVar17 = (hkOstream *)hkOstream::operator<<(phVar17,pvVar14);
                        phVar17 = (hkOstream *)hkOstream::operator<<(phVar17,".\n");
                        hkOstream::operator<<
                                  (phVar17,
                                   "You will have to set manually corresponding class pointer in the variant. Otherwise you have to store metadata in the packfile."
                                  );
                        hkErrorFwd::messageWarning
                                  (0x67fde46,local_248,
                                   "Deprecated/Packfile/Xml/hkXmlPackfileReader.cpp",0x15d);
                        hkErrStream::~hkErrStream((hkErrStream *)&local_338);
                      }
                      else {
                        (**(code **)(*(long *)this_00 + 0x38))(this_00,uVar21,puVar13 + 1);
                      }
                    }
                    puVar13 = puVar13 + 2;
                  } while (puVar13 != puVar1);
                  hkClass::getObjectSize(phVar11);
                  break;
                default:
                  goto switchD_011b3b13_caseD_17;
                case (hkClassMember)0x19:
                  iVar26 = hkClassMember::getCstyleArraySize(this_02);
                  iVar6 = 1;
                  if (iVar26 != 0) {
                    iVar6 = hkClassMember::getCstyleArraySize(this_02);
                  }
                  hkClassMemberAccessor::hkClassMemberAccessor
                            ((hkClassMemberAccessor *)&local_338,pvVar24,this_02);
                  phVar20 = (hkClass *)hkClassMember::getStructClass(this_02);
                  pvVar14 = (void *)hkClassMemberAccessor::asRaw
                                              ((hkClassMemberAccessor *)&local_338);
                  hkXmlPackfileUpdateTracker::retrackVariantAndHomogeneousClasses
                            (this_00,pvVar14,phVar20,(hkPointerMap *)&local_3d8,iVar6);
                  hkClass::getObjectSize(phVar11);
                  break;
                case (hkClassMember)0x1b:
                  hkClassMemberAccessor::hkClassMemberAccessor
                            ((hkClassMemberAccessor *)&local_338,pvVar24,this_02);
                  plVar15 = (long *)hkClassMemberAccessor::asHomogeneousArray
                                              ((hkClassMemberAccessor *)&local_338,0);
                  if (*plVar15 == 0) goto LAB_011b3c94;
                  (**(code **)(*(long *)this_00 + 0x38))(this_00,*plVar15,plVar15);
                  hkXmlPackfileUpdateTracker::retrackVariantAndHomogeneousClasses
                            (this_00,(void *)plVar15[1],(hkClass *)*plVar15,
                             (hkPointerMap *)&local_3d8,(int)plVar15[2]);
                  hkClass::getObjectSize(phVar11);
                  break;
                case (hkClassMember)0x1c:
                  iVar26 = hkClassMember::getCstyleArraySize(this_02);
                  if (iVar26 == 0) {
                    hkClassMemberAccessor::hkClassMemberAccessor
                              ((hkClassMemberAccessor *)local_3c8,pvVar24,this_02);
                    puVar13 = (ulong *)hkClassMemberAccessor::asRaw
                                                 ((hkClassMemberAccessor *)local_3c8);
                    iVar26 = 1;
                  }
                  else {
                    iVar26 = hkClassMember::getCstyleArraySize(this_02);
                    hkClassMemberAccessor::hkClassMemberAccessor
                              ((hkClassMemberAccessor *)local_3c8,pvVar24,this_02);
                    puVar13 = (ulong *)hkClassMemberAccessor::asRaw
                                                 ((hkClassMemberAccessor *)local_3c8);
                    if (iVar26 < 1) {
                      hkClass::getObjectSize(phVar11);
                      break;
                    }
                  }
                  puVar1 = puVar13 + (ulong)(iVar26 - 1) * 2 + 2;
                  do {
                    if ((*puVar13 != 0) && (puVar13[1] == 0)) {
                      uVar21 = hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>
                               ::getWithDefault((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>
                                                 *)&local_3d8,*puVar13,0);
                      puVar13[1] = uVar21;
                      if (uVar21 == 0) {
                        hkErrStream::hkErrStream((hkErrStream *)&local_338,local_248,0x200);
                        pvVar14 = (void *)*puVar13;
                        phVar17 = (hkOstream *)
                                  hkOstream::operator<<
                                            ((hkOstream *)&local_338,
                                             "Can not find class pointer for an object at 0x");
                        phVar17 = (hkOstream *)hkOstream::operator<<(phVar17,pvVar14);
                        phVar17 = (hkOstream *)hkOstream::operator<<(phVar17,".\n");
                        hkOstream::operator<<
                                  (phVar17,
                                   "You will have to set manually corresponding class pointer in the variant. Otherwise you have to store metadata in the packfile."
                                  );
                        hkErrorFwd::messageWarning
                                  (0x67fde46,local_248,
                                   "Deprecated/Packfile/Xml/hkXmlPackfileReader.cpp",0x15d);
                        hkErrStream::~hkErrStream((hkErrStream *)&local_338);
                      }
                      else {
                        (**(code **)(*(long *)this_00 + 0x38))(this_00,uVar21,puVar13 + 1);
                      }
                    }
                    puVar13 = puVar13 + 2;
                  } while (puVar13 != puVar1);
LAB_011b3c94:
                  hkClass::getObjectSize(phVar11);
                }
              }
              else {
switchD_011b3b13_caseD_17:
              }
              iVar7 = iVar7 + 1;
              iVar26 = hkClass::getNumMembers(phVar11);
            } while (iVar7 < iVar26);
          }
          iVar26 = (int)local_420 + 1;
          local_420 = (char *)((long)local_420 + 1);
        } while (iVar26 < *(int *)(this + 0x60));
      }
      pDVar9 = (Dummy *)hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::getIterator
                                  ((hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>
                                    *)local_398);
      while (cVar5 = hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::isValid
                               ((hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator> *)
                                local_398,pDVar9), cVar5 != '\0') {
        phVar11 = (hkClass *)
                  hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::getValue
                            ((hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator> *)
                             local_398,pDVar9);
        plVar15 = *(long **)(this + 0x70);
        pcVar3 = *(code **)(*plVar15 + 0x30);
        uVar12 = hkClass::getName(phVar11);
        lVar29 = (*pcVar3)(plVar15,uVar12);
        if (lVar29 == 0) {
          (**(code **)(**(long **)(this + 0x70) + 0x48))(*(long **)(this + 0x70),phVar11,0);
        }
        pDVar9 = (Dummy *)hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::getNext
                                    ((hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>
                                      *)local_398,pDVar9);
      }
      uVar12 = 0;
LAB_011b409d:
      hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::clearAndDeallocate
                ((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)&local_3d8
                 ,(hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc);
      hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::~hkMapBase
                ((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)&local_3d8
                );
      hkXmlObjectReader::~hkXmlObjectReader(local_2f8);
      hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::~hkCachedHashMap
                ((hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator> *)local_358);
      hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::~hkCachedHashMap(local_378);
      hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::~hkCachedHashMap
                ((hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator> *)local_398);
      hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::clearAndDeallocate
                ((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)&local_3e8
                 ,(hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc);
      hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::~hkMapBase
                ((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)&local_3e8
                );
      pDVar9 = (Dummy *)hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::getIterator
                                  (local_3b8);
      while (cVar5 = hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::isValid
                               (local_3b8,pDVar9), cVar5 != '\0') {
        pcVar16 = (char *)hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::getKey
                                    (local_3b8,pDVar9);
        hkString::strFree(pcVar16,(hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc);
        pDVar9 = (Dummy *)hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::getNext
                                    (local_3b8,pDVar9);
      }
      hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::clear(local_3b8);
      hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::~hkCachedHashMap(local_3b8);
      hkRelocationInfo::~hkRelocationInfo((hkRelocationInfo *)&local_298);
      local_2d8[0] = &PTR_FUN_019bb690;
      hkXmlParser::~hkXmlParser((hkXmlParser *)local_2d8);
      iVar26 = 0;
      if (local_318 != local_308) {
        iVar26 = local_310;
      }
      uVar28 = local_300 + 0x7fU & 0xffffff80;
      phVar2 = *(hkLifoAllocator **)*in_FS_OFFSET;
      if (((*(int *)(phVar2 + 0x10) < (int)uVar28) ||
          (*(hkClass **)(phVar2 + 0x18) != local_308 + (int)uVar28)) ||
         (local_308 == *(hkClass **)(phVar2 + 0x28))) {
        local_310 = iVar26;
        hkLifoAllocator::slowBlockFree(phVar2,local_308,uVar28);
      }
      else {
        *(hkClass **)(phVar2 + 0x18) = local_308;
      }
      local_310 = 0;
      if (-1 < (int)local_30c) {
        (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                  (&hkContainerHeapAllocator::s_alloc,local_318,local_30c & 0x3fffffff);
      }
      if (local_40 != in_FS_OFFSET[5]) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
      return uVar12;
    }
    if (local_2a8 == 0) {
      iVar6 = *(int *)(local_408[0] + 0xc);
      if (iVar6 != 1) {
        this_01 = (Characters *)local_408[0];
        if (iVar6 != 2) goto joined_r0x011b3ddf;
        if (local_2b0 != 0) {
          local_2b0 = local_2b0 + -1;
          iVar6 = *(int *)(local_408[0] + 0xc);
          goto joined_r0x011b3ddf;
        }
        goto LAB_011b47b1;
      }
      pcVar16 = (char *)hkXmlParser::StartElement::getAttribute
                                  ((StartElement *)local_408[0],"class",(char *)0x0);
      if ((local_2b0 == 0) &&
         ((((char *)(*(ulong *)(pNVar4 + 0x10) & 0xfffffffffffffffe) == (char *)0x0 ||
           (iVar6 = hkString::strCmp((char *)(*(ulong *)(pNVar4 + 0x10) & 0xfffffffffffffffe),
                                     "hkobject"), iVar6 != 0)) ||
          (((pcVar16 != (char *)0x0 &&
            (((iVar6 = hkString::strCmp(pcVar16,"hkClass"), iVar6 != 0 &&
              (iVar6 = hkString::strCmp(pcVar16,"hkClassMember"), iVar6 != 0)) &&
             (iVar6 = hkString::strCmp(pcVar16,"hkClassEnum"), iVar6 != 0)))) &&
           (iVar6 = hkString::strCmp(pcVar16,"hkClassEnumItem"), iVar6 != 0)))))) {
        if ((((local_2ac != 0) &&
             ((char *)(*(ulong *)(pNVar4 + 0x10) & 0xfffffffffffffffe) != (char *)0x0)) &&
            ((iVar6 = hkString::strCmp((char *)(*(ulong *)(pNVar4 + 0x10) & 0xfffffffffffffffe),
                                       "hkobject"), iVar6 == 0 &&
             ((pcVar16 != (char *)0x0 && (iVar6 = hkString::strCmp(pcVar16,"hkClass"), iVar6 != 0)))
             ))) && ((iVar6 = hkString::strCmp(pcVar16,"hkClassMember"), iVar6 != 0 &&
                     ((iVar6 = hkString::strCmp(pcVar16,"hkClassEnum"), iVar6 != 0 &&
                      (iVar6 = hkString::strCmp(pcVar16,"hkClassEnumItem"), iVar6 != 0)))))) {
          local_2a8 = local_2a8 + 1;
          local_3c8[0] = (undefined8 *)0x0;
          iVar6 = hkXmlParser::expandNode
                            ((hkXmlParser *)local_2d8,(StartElement *)pNVar4,(hkTree *)local_3c8,
                             param_1);
          local_2a8 = local_2a8 + -1;
          if (*(short *)(pNVar4 + 10) != 0) {
            do {
              uVar28 = *(uint *)(pNVar4 + 8);
              LOCK();
              bVar31 = uVar28 == *(uint *)(pNVar4 + 8);
              if (bVar31) {
                *(uint *)(pNVar4 + 8) = uVar28 - 1 & 0xffff | uVar28 & 0xffff0000;
              }
              UNLOCK();
            } while (!bVar31);
            if ((short)(uVar28 - 1) == 0) {
              (**(code **)(*(long *)pNVar4 + 0x20))(pNVar4);
            }
          }
          if (iVar6 == 0) {
            iVar6 = hkXmlParser::nextNode((hkXmlParser *)local_2d8,local_408,param_1);
            pNVar4 = local_408[0];
            if ((iVar6 == 0) && (local_2a8 == 0)) {
              if (*(int *)(local_408[0] + 0xc) == 1) {
                pcVar16 = (char *)hkXmlParser::StartElement::getAttribute
                                            ((StartElement *)local_408[0],"class",(char *)0x0);
                if ((local_2b0 == 0) &&
                   ((((char *)(*(ulong *)(pNVar4 + 0x10) & 0xfffffffffffffffe) == (char *)0x0 ||
                     (iVar8 = hkString::strCmp((char *)(*(ulong *)(pNVar4 + 0x10) &
                                                       0xfffffffffffffffe),"hkobject"), iVar8 != 0))
                    || (((pcVar16 != (char *)0x0 &&
                         (((iVar8 = hkString::strCmp(pcVar16,"hkClass"), iVar8 != 0 &&
                           (iVar8 = hkString::strCmp(pcVar16,"hkClassMember"), iVar8 != 0)) &&
                          (iVar8 = hkString::strCmp(pcVar16,"hkClassEnum"), iVar8 != 0)))) &&
                        (iVar8 = hkString::strCmp(pcVar16,"hkClassEnumItem"), iVar8 != 0)))))) {
                  if (((((local_2ac != 0) &&
                        ((char *)(*(ulong *)(pNVar4 + 0x10) & 0xfffffffffffffffe) != (char *)0x0))
                       && ((iVar8 = hkString::strCmp((char *)(*(ulong *)(pNVar4 + 0x10) &
                                                             0xfffffffffffffffe),"hkobject"),
                           iVar8 == 0 &&
                           ((pcVar16 != (char *)0x0 &&
                            (iVar8 = hkString::strCmp(pcVar16,"hkClass"), iVar8 != 0)))))) &&
                      (iVar8 = hkString::strCmp(pcVar16,"hkClassMember"), iVar8 != 0)) &&
                     ((iVar8 = hkString::strCmp(pcVar16,"hkClassEnum"), iVar8 != 0 &&
                      (iVar8 = hkString::strCmp(pcVar16,"hkClassEnumItem"), iVar8 != 0)))) {
                    local_2a8 = local_2a8 + 1;
                    local_338 = (undefined8 *)0x0;
                    iVar6 = hkXmlParser::expandNode
                                      ((hkXmlParser *)local_2d8,(StartElement *)pNVar4,
                                       (hkTree *)&local_338,param_1);
                    local_2a8 = local_2a8 + -1;
                    if (*(short *)(pNVar4 + 10) != 0) {
                      do {
                        uVar28 = *(uint *)(pNVar4 + 8);
                        LOCK();
                        bVar31 = uVar28 == *(uint *)(pNVar4 + 8);
                        if (bVar31) {
                          *(uint *)(pNVar4 + 8) = uVar28 - 1 & 0xffff | uVar28 & 0xffff0000;
                        }
                        UNLOCK();
                      } while (!bVar31);
                      if ((short)(uVar28 - 1) == 0) {
                        (**(code **)(*(long *)pNVar4 + 0x20))(pNVar4);
                      }
                    }
                    if (iVar6 == 0) {
                      iVar6 = FUN_011b3170(local_2d8,local_408,param_1);
                    }
                    if (local_338 != (undefined8 *)0x0) {
                      puVar10 = (undefined8 *)local_338[2];
                      puVar18 = local_338;
                      if (puVar10 != (undefined8 *)0x0) {
                        puVar23 = (undefined8 *)*puVar10;
                        if (local_338 == (undefined8 *)*puVar10) {
                          *puVar10 = 0;
                        }
                        else {
                          for (; local_338 != (undefined8 *)puVar23[1];
                              puVar23 = (undefined8 *)puVar23[1]) {
                          }
                          puVar23[1] = local_338[1];
                        }
                        local_338[2] = 0;
                      }
                      do {
                        for (; (undefined8 *)*puVar18 != (undefined8 *)0x0;
                            puVar18 = (undefined8 *)*puVar18) {
                        }
                        if ((undefined8 *)puVar18[1] == (undefined8 *)0x0) {
                          puVar10 = (undefined8 *)puVar18[2];
                          puVar23 = puVar10;
                        }
                        else {
                          puVar10 = (undefined8 *)puVar18[2];
                          puVar23 = (undefined8 *)puVar18[1];
                        }
                        if (puVar10 != (undefined8 *)0x0) {
                          *puVar10 = 0;
                        }
                        plVar15 = (long *)puVar18[3];
                        if ((plVar15 != (long *)0x0) && (*(short *)((long)plVar15 + 10) != 0)) {
                          do {
                            uVar28 = *(uint *)(plVar15 + 1);
                            LOCK();
                            bVar31 = uVar28 == *(uint *)(plVar15 + 1);
                            if (bVar31) {
                              *(uint *)(plVar15 + 1) = uVar28 - 1 & 0xffff | uVar28 & 0xffff0000;
                            }
                            UNLOCK();
                          } while (!bVar31);
                          if ((short)(uVar28 - 1) == 0) {
                            (**(code **)(*plVar15 + 0x20))();
                          }
                        }
                        puVar18[3] = 0;
                        (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x18))
                                  (*(long **)(*(long *)*in_FS_OFFSET + 0x58),puVar18,0x20);
                        puVar18 = puVar23;
                      } while (puVar23 != (undefined8 *)0x0);
                    }
                  }
                }
                else {
                  local_2b0 = local_2b0 + 1;
                  if (((char *)(*(ulong *)(pNVar4 + 0x10) & 0xfffffffffffffffe) != (char *)0x0) &&
                     (iVar8 = hkString::strCmp((char *)(*(ulong *)(pNVar4 + 0x10) &
                                                       0xfffffffffffffffe),"hkparam"), iVar8 == 0))
                  {
                    pcVar16 = (char *)hkXmlParser::StartElement::getAttribute
                                                ((StartElement *)pNVar4,"name",(char *)0x0);
                    iVar8 = hkString::strCmp("attributes",pcVar16);
                    if (iVar8 == 0) {
                      local_2b0 = local_2b0 + -1;
                      local_338 = (undefined8 *)0x0;
                      local_2a8 = local_2a8 + 1;
                      iVar6 = hkXmlParser::expandNode
                                        ((hkXmlParser *)local_2d8,(StartElement *)pNVar4,
                                         (hkTree *)&local_338,param_1);
                      local_2a8 = local_2a8 + -1;
                      if (*(short *)(pNVar4 + 10) != 0) {
                        do {
                          uVar28 = *(uint *)(pNVar4 + 8);
                          LOCK();
                          bVar31 = uVar28 == *(uint *)(pNVar4 + 8);
                          if (bVar31) {
                            *(uint *)(pNVar4 + 8) = uVar28 - 1 & 0xffff | uVar28 & 0xffff0000;
                          }
                          UNLOCK();
                        } while (!bVar31);
                        if ((short)(uVar28 - 1) == 0) {
                          (**(code **)(*(long *)pNVar4 + 0x20))(pNVar4);
                        }
                      }
                      if (iVar6 == 0) {
                        iVar6 = FUN_011b3170(local_2d8,local_408,param_1);
                      }
                      if (local_338 != (undefined8 *)0x0) {
                        puVar10 = (undefined8 *)local_338[2];
                        puVar18 = local_338;
                        if (puVar10 != (undefined8 *)0x0) {
                          puVar23 = (undefined8 *)*puVar10;
                          if (local_338 == (undefined8 *)*puVar10) {
                            *puVar10 = 0;
                          }
                          else {
                            for (; local_338 != (undefined8 *)puVar23[1];
                                puVar23 = (undefined8 *)puVar23[1]) {
                            }
                            puVar23[1] = local_338[1];
                          }
                          local_338[2] = 0;
                        }
                        do {
                          puVar23 = (undefined8 *)*puVar18;
                          puVar10 = puVar18;
                          while (puVar18 = puVar23, puVar18 != (undefined8 *)0x0) {
                            puVar10 = puVar18;
                            puVar23 = (undefined8 *)*puVar18;
                          }
                          puVar23 = (undefined8 *)puVar10[2];
                          puVar18 = (undefined8 *)puVar10[1];
                          if ((undefined8 *)puVar10[1] == (undefined8 *)0x0) {
                            puVar18 = puVar23;
                          }
                          if (puVar23 != (undefined8 *)0x0) {
                            *puVar23 = 0;
                          }
                          plVar15 = (long *)puVar10[3];
                          if ((plVar15 != (long *)0x0) && (*(short *)((long)plVar15 + 10) != 0)) {
                            do {
                              uVar28 = *(uint *)(plVar15 + 1);
                              LOCK();
                              bVar31 = uVar28 == *(uint *)(plVar15 + 1);
                              if (bVar31) {
                                *(uint *)(plVar15 + 1) = uVar28 - 1 & 0xffff | uVar28 & 0xffff0000;
                              }
                              UNLOCK();
                            } while (!bVar31);
                            if ((short)(uVar28 - 1) == 0) {
                              (**(code **)(*plVar15 + 0x20))();
                            }
                          }
                          puVar10[3] = 0;
                          (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x18))
                                    (*(long **)(*(long *)*in_FS_OFFSET + 0x58),puVar10,0x20);
                        } while (puVar18 != (undefined8 *)0x0);
                      }
                    }
                  }
                }
              }
              else if ((*(int *)(local_408[0] + 0xc) == 2) && (local_2b0 != 0)) {
                local_2b0 = local_2b0 + -1;
              }
            }
          }
          if (local_3c8[0] != (undefined8 *)0x0) {
            puVar10 = (undefined8 *)local_3c8[0][2];
            puVar18 = local_3c8[0];
            if (puVar10 != (undefined8 *)0x0) {
              puVar23 = (undefined8 *)*puVar10;
              if (local_3c8[0] == (undefined8 *)*puVar10) {
                *puVar10 = 0;
              }
              else {
                for (; local_3c8[0] != (undefined8 *)puVar23[1]; puVar23 = (undefined8 *)puVar23[1])
                {
                }
                puVar23[1] = local_3c8[0][1];
              }
              local_3c8[0][2] = 0;
            }
            do {
              for (puVar10 = puVar18; (undefined8 *)*puVar10 != (undefined8 *)0x0;
                  puVar10 = (undefined8 *)*puVar10) {
              }
              puVar23 = (undefined8 *)puVar10[2];
              puVar18 = (undefined8 *)puVar10[1];
              if ((undefined8 *)puVar10[1] == (undefined8 *)0x0) {
                puVar18 = puVar23;
              }
              if (puVar23 != (undefined8 *)0x0) {
                *puVar23 = 0;
              }
              plVar15 = (long *)puVar10[3];
              if ((plVar15 != (long *)0x0) && (*(short *)((long)plVar15 + 10) != 0)) {
                do {
                  uVar28 = *(uint *)(plVar15 + 1);
                  LOCK();
                  bVar31 = uVar28 == *(uint *)(plVar15 + 1);
                  if (bVar31) {
                    *(uint *)(plVar15 + 1) = uVar28 - 1 & 0xffff | uVar28 & 0xffff0000;
                  }
                  UNLOCK();
                } while (!bVar31);
                if ((short)(uVar28 - 1) == 0) {
                  (**(code **)(*plVar15 + 0x20))();
                }
              }
              puVar10[3] = 0;
              (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x18))
                        (*(long **)(*(long *)*in_FS_OFFSET + 0x58),puVar10,0x20);
            } while (puVar18 != (undefined8 *)0x0);
          }
LAB_011b4068:
          if (iVar6 == 0) goto LAB_011b4078;
          goto LAB_011b3a15;
        }
      }
      else {
        local_2b0 = local_2b0 + 1;
        if (((char *)(*(ulong *)(pNVar4 + 0x10) & 0xfffffffffffffffe) != (char *)0x0) &&
           (iVar6 = hkString::strCmp((char *)(*(ulong *)(pNVar4 + 0x10) & 0xfffffffffffffffe),
                                     "hkparam"), iVar6 == 0)) {
          pcVar16 = (char *)hkXmlParser::StartElement::getAttribute
                                      ((StartElement *)pNVar4,"name",(char *)0x0);
          iVar6 = hkString::strCmp("attributes",pcVar16);
          if (iVar6 == 0) {
            local_2b0 = local_2b0 + -1;
            local_3c8[0] = (undefined8 *)0x0;
            local_2a8 = local_2a8 + 1;
            iVar6 = hkXmlParser::expandNode
                              ((hkXmlParser *)local_2d8,(StartElement *)pNVar4,(hkTree *)local_3c8,
                               param_1);
            local_2a8 = local_2a8 + -1;
            if (*(short *)(pNVar4 + 10) != 0) {
              do {
                uVar28 = *(uint *)(pNVar4 + 8);
                LOCK();
                bVar31 = uVar28 == *(uint *)(pNVar4 + 8);
                if (bVar31) {
                  *(uint *)(pNVar4 + 8) = uVar28 - 1 & 0xffff | uVar28 & 0xffff0000;
                }
                UNLOCK();
              } while (!bVar31);
              if ((short)(uVar28 - 1) == 0) {
                (**(code **)(*(long *)pNVar4 + 0x20))(pNVar4);
              }
            }
            if (iVar6 == 0) {
              iVar6 = hkXmlParser::nextNode((hkXmlParser *)local_2d8,local_408,param_1);
              pNVar4 = local_408[0];
              if ((iVar6 == 0) && (local_2a8 == 0)) {
                if (*(int *)(local_408[0] + 0xc) == 1) {
                  pcVar16 = (char *)hkXmlParser::StartElement::getAttribute
                                              ((StartElement *)local_408[0],"class",(char *)0x0);
                  if ((local_2b0 == 0) &&
                     ((((char *)(*(ulong *)(pNVar4 + 0x10) & 0xfffffffffffffffe) == (char *)0x0 ||
                       (iVar8 = hkString::strCmp((char *)(*(ulong *)(pNVar4 + 0x10) &
                                                         0xfffffffffffffffe),"hkobject"), iVar8 != 0
                       )) || ((pcVar16 != (char *)0x0 &&
                              ((((iVar8 = hkString::strCmp(pcVar16,"hkClass"), iVar8 != 0 &&
                                 (iVar8 = hkString::strCmp(pcVar16,"hkClassMember"), iVar8 != 0)) &&
                                (iVar8 = hkString::strCmp(pcVar16,"hkClassEnum"), iVar8 != 0)) &&
                               (iVar8 = hkString::strCmp(pcVar16,"hkClassEnumItem"), iVar8 != 0)))))
                      ))) {
                    if ((((local_2ac != 0) &&
                         ((char *)(*(ulong *)(pNVar4 + 0x10) & 0xfffffffffffffffe) != (char *)0x0))
                        && (iVar8 = hkString::strCmp((char *)(*(ulong *)(pNVar4 + 0x10) &
                                                             0xfffffffffffffffe),"hkobject"),
                           iVar8 == 0)) &&
                       (((pcVar16 != (char *)0x0 &&
                         (iVar8 = hkString::strCmp(pcVar16,"hkClass"), iVar8 != 0)) &&
                        ((iVar8 = hkString::strCmp(pcVar16,"hkClassMember"), iVar8 != 0 &&
                         ((iVar8 = hkString::strCmp(pcVar16,"hkClassEnum"), iVar8 != 0 &&
                          (iVar8 = hkString::strCmp(pcVar16,"hkClassEnumItem"), iVar8 != 0)))))))) {
                      local_2a8 = local_2a8 + 1;
                      local_338 = (undefined8 *)0x0;
                      iVar6 = hkXmlParser::expandNode
                                        ((hkXmlParser *)local_2d8,(StartElement *)pNVar4,
                                         (hkTree *)&local_338,param_1);
                      local_2a8 = local_2a8 + -1;
                      if (*(short *)(pNVar4 + 10) != 0) {
                        do {
                          uVar28 = *(uint *)(pNVar4 + 8);
                          LOCK();
                          bVar31 = uVar28 == *(uint *)(pNVar4 + 8);
                          if (bVar31) {
                            *(uint *)(pNVar4 + 8) = uVar28 - 1 & 0xffff | uVar28 & 0xffff0000;
                          }
                          UNLOCK();
                        } while (!bVar31);
                        if ((short)(uVar28 - 1) == 0) {
                          (**(code **)(*(long *)pNVar4 + 0x20))(pNVar4);
                        }
                      }
                      if (iVar6 == 0) {
                        iVar6 = FUN_011b3170(local_2d8,local_408,param_1);
                      }
                      if (local_338 != (undefined8 *)0x0) {
                        puVar10 = (undefined8 *)local_338[2];
                        puVar18 = local_338;
                        if (puVar10 != (undefined8 *)0x0) {
                          puVar23 = (undefined8 *)*puVar10;
                          if (local_338 == (undefined8 *)*puVar10) {
                            *puVar10 = 0;
                          }
                          else {
                            for (; local_338 != (undefined8 *)puVar23[1];
                                puVar23 = (undefined8 *)puVar23[1]) {
                            }
                            puVar23[1] = local_338[1];
                          }
                          local_338[2] = 0;
                        }
                        do {
                          puVar23 = (undefined8 *)*puVar18;
                          puVar10 = puVar18;
                          while (puVar18 = puVar23, puVar18 != (undefined8 *)0x0) {
                            puVar10 = puVar18;
                            puVar23 = (undefined8 *)*puVar18;
                          }
                          puVar23 = (undefined8 *)puVar10[2];
                          puVar18 = (undefined8 *)puVar10[1];
                          if ((undefined8 *)puVar10[1] == (undefined8 *)0x0) {
                            puVar18 = puVar23;
                          }
                          if (puVar23 != (undefined8 *)0x0) {
                            *puVar23 = 0;
                          }
                          plVar15 = (long *)puVar10[3];
                          if ((plVar15 != (long *)0x0) && (*(short *)((long)plVar15 + 10) != 0)) {
                            do {
                              uVar28 = *(uint *)(plVar15 + 1);
                              LOCK();
                              bVar31 = uVar28 == *(uint *)(plVar15 + 1);
                              if (bVar31) {
                                *(uint *)(plVar15 + 1) = uVar28 - 1 & 0xffff | uVar28 & 0xffff0000;
                              }
                              UNLOCK();
                            } while (!bVar31);
                            if ((short)(uVar28 - 1) == 0) {
                              (**(code **)(*plVar15 + 0x20))();
                            }
                          }
                          puVar10[3] = 0;
                          (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x18))
                                    (*(long **)(*(long *)*in_FS_OFFSET + 0x58),puVar10,0x20);
                        } while (puVar18 != (undefined8 *)0x0);
                      }
                    }
                  }
                  else {
                    local_2b0 = local_2b0 + 1;
                    if (((char *)(*(ulong *)(pNVar4 + 0x10) & 0xfffffffffffffffe) != (char *)0x0) &&
                       (iVar8 = hkString::strCmp((char *)(*(ulong *)(pNVar4 + 0x10) &
                                                         0xfffffffffffffffe),"hkparam"), iVar8 == 0)
                       ) {
                      pcVar16 = (char *)hkXmlParser::StartElement::getAttribute
                                                  ((StartElement *)pNVar4,"name",(char *)0x0);
                      iVar8 = hkString::strCmp("attributes",pcVar16);
                      if (iVar8 == 0) {
                        local_2b0 = local_2b0 + -1;
                        iVar6 = FUN_011b19a0(local_2d8,pNVar4,local_408,param_1);
                      }
                    }
                  }
                }
                else if ((*(int *)(local_408[0] + 0xc) == 2) && (local_2b0 != 0)) {
                  local_2b0 = local_2b0 + -1;
                }
              }
            }
            if (local_3c8[0] != (undefined8 *)0x0) {
              puVar10 = (undefined8 *)local_3c8[0][2];
              puVar18 = local_3c8[0];
              if (puVar10 == (undefined8 *)0x0) goto LAB_011b4443;
              puVar18 = (undefined8 *)*puVar10;
              if (local_3c8[0] == (undefined8 *)*puVar10) {
                *puVar10 = 0;
              }
              else {
                for (; local_3c8[0] != (undefined8 *)puVar18[1]; puVar18 = (undefined8 *)puVar18[1])
                {
                }
                puVar18[1] = local_3c8[0][1];
              }
              local_3c8[0][2] = 0;
              puVar23 = (undefined8 *)*local_3c8[0];
              puVar10 = local_3c8[0];
              do {
                puVar18 = puVar23;
                if (puVar18 == (undefined8 *)0x0) {
                  if ((undefined8 *)puVar10[1] == (undefined8 *)0x0) {
                    puVar23 = (undefined8 *)puVar10[2];
                    puVar18 = puVar23;
                  }
                  else {
                    puVar23 = (undefined8 *)puVar10[2];
                    puVar18 = (undefined8 *)puVar10[1];
                  }
                  if (puVar23 != (undefined8 *)0x0) {
                    *puVar23 = 0;
                  }
                  plVar15 = (long *)puVar10[3];
                  if ((plVar15 != (long *)0x0) && (*(short *)((long)plVar15 + 10) != 0)) {
                    do {
                      uVar28 = *(uint *)(plVar15 + 1);
                      LOCK();
                      bVar31 = uVar28 == *(uint *)(plVar15 + 1);
                      if (bVar31) {
                        *(uint *)(plVar15 + 1) = uVar28 - 1 & 0xffff | uVar28 & 0xffff0000;
                      }
                      UNLOCK();
                    } while (!bVar31);
                    if ((short)(uVar28 - 1) == 0) {
                      (**(code **)(*plVar15 + 0x20))();
                    }
                  }
                  puVar10[3] = 0;
                  (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x18))
                            (*(long **)(*(long *)*in_FS_OFFSET + 0x58),puVar10,0x20);
                  if (puVar18 == (undefined8 *)0x0) break;
                }
LAB_011b4443:
                puVar23 = (undefined8 *)*puVar18;
                puVar10 = puVar18;
              } while( true );
            }
            goto LAB_011b4068;
          }
        }
      }
    }
LAB_011b4078:
    iVar6 = *(int *)(local_408[0] + 0xc);
    this_01 = (Characters *)local_408[0];
joined_r0x011b3ddf:
    local_408[0] = (Node *)this_01;
    if (iVar6 != 1) {
      if (iVar6 == 2) goto LAB_011b47b1;
      if (iVar6 == 3) {
        hkXmlParser::Characters::canonicalize(this_01,(char *)0x0);
        iVar6 = hkStringPtr::getLength((hkStringPtr *)(this_01 + 0x10));
        if (0 < iVar6) goto LAB_011b4098;
      }
      else {
        hkErrStream::hkErrStream((hkErrStream *)&local_338,local_248,0x200);
        hkOstream::operator<<((hkOstream *)&local_338,"Unhandled tag in XML");
        iVar6 = hkErrorFwd::messageError
                          (0x5ef4e5a3,local_248,"Deprecated/Packfile/Xml/hkXmlPackfileReader.cpp",
                           0x440);
        if (iVar6 != 0) {
          pcVar3 = (code *)swi(3);
          uVar12 = (*pcVar3)();
          return uVar12;
        }
        hkErrStream::~hkErrStream((hkErrStream *)&local_338);
      }
      goto LAB_011b3e58;
    }
    if ((char *)(*(ulong *)(this_01 + 0x10) & 0xfffffffffffffffe) == (char *)0x0) goto LAB_011b4098;
    iVar6 = hkString::strCmp((char *)(*(ulong *)(this_01 + 0x10) & 0xfffffffffffffffe),"hkobject");
    if (iVar6 == 0) {
      pcVar16 = (char *)hkXmlParser::StartElement::getAttribute
                                  ((StartElement *)this_01,"class",(char *)0x0);
      pcVar19 = (char *)(**(code **)(*(long *)this + 0x60))(this);
      phVar11 = (hkClass *)
                getClassByName(this,pcVar16,local_398,(hkPointerMap *)&local_3e8,iVar7,pcVar19);
      pcVar16 = (char *)hkXmlParser::StartElement::getAttribute
                                  ((StartElement *)this_01,"name",(char *)0x0);
      if (phVar11 != (hkClass *)0x0) {
        pDVar9 = (Dummy *)hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::findKey
                                    (local_3b8,(ulong)pcVar16);
        cVar5 = hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::isValid
                          (local_3b8,pDVar9);
        if (cVar5 == '\0') {
          local_430 = (char *)hkString::strDup(pcVar16,(hkMemoryAllocator *)
                                                       &hkContainerHeapAllocator::s_alloc);
          hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::insert
                    (local_3b8,(ulong)local_430,0);
        }
        else {
          local_430 = (char *)hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::
                              getKey(local_3b8,pDVar9);
          hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::setValue
                    (local_3b8,pDVar9,0);
        }
        pcVar19 = (char *)hkXmlParser::StartElement::getAttribute
                                    ((StartElement *)this_01,"export",(char *)0x0);
        pcVar16 = (char *)0x0;
        if (pcVar19 != (char *)0x0) {
          pcVar16 = (char *)hkString::strDup(pcVar19);
          lVar29 = *(long *)(this + 0x28);
          uVar28 = *(uint *)(lVar29 + 0x60);
          if (uVar28 == (*(uint *)(lVar29 + 100) & 0x3fffffff)) {
            hkArrayUtil::_reserveMore
                      ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,
                       (void *)(lVar29 + 0x58),8);
            uVar28 = *(uint *)(lVar29 + 0x60);
          }
          *(char **)(*(long *)(lVar29 + 0x58) + (long)(int)uVar28 * 8) = pcVar16;
          *(int *)(lVar29 + 0x60) = *(int *)(lVar29 + 0x60) + 1;
        }
        if (local_2b0 != 0) {
          if (*(int *)(local_408[0] + 0xc) == 1) {
            local_2b0 = local_2b0 + -1;
          }
          else if (*(int *)(local_408[0] + 0xc) == 2) {
            local_2b0 = local_2b0 + 1;
          }
        }
        hkXmlParser::putBack((hkXmlParser *)local_2d8,local_408[0]);
        local_408[0] = (Node *)0x0;
        local_310 = 0;
        iVar6 = hkXmlObjectReader::readObject
                          (local_2f8,param_1,(hkArray *)&local_318,phVar11,
                           (hkRelocationInfo *)&local_298);
        if (iVar6 == 0) {
          pcVar19 = (char *)hkClass::getName(phVar11);
          iVar6 = hkString::strCmp(pcVar19,"hkClass");
          if (iVar6 == 0) {
            hkRelocationInfo::applyLocalAndGlobal((hkRelocationInfo *)&local_298,local_318);
            pcVar19 = (char *)(**(code **)(*(long *)this + 0x60))(this);
            pcVar22 = (char *)hkClass::getName(local_318);
            phVar20 = (hkClass *)
                      getClassByName(this,pcVar22,local_398,(hkPointerMap *)&local_3e8,iVar7,pcVar19
                                    );
            if (phVar20 == (hkClass *)0x0) goto LAB_011b467b;
            local_290 = 0;
            local_280 = 0;
            local_270 = 0;
            local_260 = 0;
          }
          else {
LAB_011b467b:
            phVar20 = (hkClass *)
                      hkMemoryRouter::easyAlloc
                                (*(hkMemoryAllocator **)(*(long *)*in_FS_OFFSET + 0x58),local_310);
            hkString::memCpy(phVar20,local_318,local_310);
            hkRelocationInfo::applyLocalAndGlobal((hkRelocationInfo *)&local_298,phVar20);
            lVar29 = *(long *)(this + 0x28);
            uVar28 = *(uint *)(lVar29 + 0x60);
            if (uVar28 == (*(uint *)(lVar29 + 100) & 0x3fffffff)) {
              hkArrayUtil::_reserveMore
                        ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,
                         (void *)(lVar29 + 0x58),8);
              uVar28 = *(uint *)(lVar29 + 0x60);
            }
            *(hkClass **)(*(long *)(lVar29 + 0x58) + (long)(int)uVar28 * 8) = phVar20;
            *(int *)(lVar29 + 0x60) = *(int *)(lVar29 + 0x60) + 1;
          }
          if (pcVar16 != (char *)0x0) {
            hkPackfileData::addExport(*(hkPackfileData **)(this + 0x28),pcVar16,phVar20);
          }
          hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::insert
                    ((hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator> *)local_358,
                     (ulong)local_430,(ulong)phVar20);
          handleInterObjectReferences
                    (this,local_430,phVar20,(hkRelocationInfo *)&local_298,local_358,
                     (hkStringMap *)local_378);
          pcVar16 = (char *)hkClass::getName(phVar11);
          iVar6 = hkString::strCmp(pcVar16,"hkClass");
          if (iVar6 == 0) {
            uVar21 = hkClass::getName(phVar20);
            hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::insert
                      ((hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator> *)local_398,
                       uVar21,(ulong)phVar20);
          }
          else {
            pcVar16 = (char *)hkClass::getName(phVar11);
            if ((((pcVar16 != (char *)0x0) &&
                 (iVar6 = hkString::strCmp(pcVar16,"hkClass"), iVar6 != 0)) &&
                (iVar6 = hkString::strCmp(pcVar16,"hkClassMember"), iVar6 != 0)) &&
               ((iVar6 = hkString::strCmp(pcVar16,"hkClassEnum"), iVar6 != 0 &&
                (iVar6 = hkString::strCmp(pcVar16,"hkClassEnumItem"), iVar6 != 0)))) {
              uVar28 = *(uint *)(this + 0x60);
              if (uVar28 == (*(uint *)(this + 100) & 0x3fffffff)) {
                hkArrayUtil::_reserveMore
                          ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,this + 0x58,0x10)
                ;
                uVar28 = *(uint *)(this + 0x60);
              }
              *(uint *)(this + 0x60) = uVar28 + 1;
              puVar10 = (undefined8 *)((long)(int)uVar28 * 0x10 + *(long *)(this + 0x58));
              puVar10[1] = phVar11;
              *puVar10 = phVar20;
              hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::insert
                        ((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)
                         &local_3d8,(hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,
                         (ulong)phVar20,(ulong)phVar11);
              if (((iVar26 == 0) && (*(long *)(*(long *)(this + 0x68) + 0x50) == 0)) &&
                 (((iVar7 < 6 && (local_420 == (char *)0x0)) ||
                  (iVar6 = hkString::strCmp(local_420,local_430), iVar6 == 0)))) {
                pcVar16 = (char *)hkClass::getName((hkClass *)puVar10[1]);
                hkPackfileObjectUpdateTracker::setTopLevelObject
                          (*(hkPackfileObjectUpdateTracker **)(this + 0x68),(void *)*puVar10,pcVar16
                          );
              }
            }
          }
          local_290 = 0;
          local_280 = 0;
          local_270 = 0;
          local_260 = 0;
          goto LAB_011b47a8;
        }
      }
LAB_011b4098:
      uVar12 = 1;
      goto LAB_011b409d;
    }
    if ((char *)(*(ulong *)(this_01 + 0x10) & 0xfffffffffffffffe) == (char *)0x0) goto LAB_011b4098;
    iVar6 = hkString::strCmp((char *)(*(ulong *)(this_01 + 0x10) & 0xfffffffffffffffe),"hksection");
    if (iVar6 == 0) {
      pcVar19 = (char *)hkXmlParser::StartElement::getAttribute
                                  ((StartElement *)this_01,"name","__data__");
      pcVar16 = "Havok-5.0.0-b1";
      pcVar22 = (char *)(**(code **)(*(long *)this + 0x60))(this);
      ppuVar30 = &PTR_s_Havok_5_0_0_r1_0194b148;
      do {
        uVar12 = hkString::strLen(pcVar16);
        iVar26 = hkString::strNcmp(pcVar22,pcVar16,(int)uVar12);
        if (iVar26 == 0) {
          iVar26 = hkString::strCmp(pcVar19,"__types__");
          local_2ac = (uint)(iVar26 == 0);
          local_2a8 = local_2a8 + ((-(uint)(local_2ac == 0) & 2) - 1);
          break;
        }
        pcVar16 = *ppuVar30;
        ppuVar30 = ppuVar30 + 1;
      } while (pcVar16 != (char *)0x0);
      iVar26 = hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::get
                         ((hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator> *)
                          (this + 0x40),(ulong)pcVar19,(ulong *)local_3f8);
      if (iVar26 == 0) {
        iVar26 = local_3f8[0];
      }
      else {
        iVar26 = *(int *)(this + 0x38);
        uVar12 = hkString::strDup(pcVar19);
        lVar29 = *(long *)(this + 0x28);
        uVar28 = *(uint *)(lVar29 + 0x60);
        if (uVar28 == (*(uint *)(lVar29 + 100) & 0x3fffffff)) {
          hkArrayUtil::_reserveMore
                    ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,(void *)(lVar29 + 0x58)
                     ,8);
          uVar28 = *(uint *)(lVar29 + 0x60);
        }
        *(undefined8 *)(*(long *)(lVar29 + 0x58) + (long)(int)uVar28 * 8) = uVar12;
        *(int *)(lVar29 + 0x60) = *(int *)(lVar29 + 0x60) + 1;
        uVar28 = *(uint *)(this + 0x38);
        if (uVar28 == (*(uint *)(this + 0x3c) & 0x3fffffff)) {
          hkArrayUtil::_reserveMore
                    ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,this + 0x30,8);
          uVar28 = *(uint *)(this + 0x38);
        }
        *(undefined8 *)(*(long *)(this + 0x30) + (long)(int)uVar28 * 8) = uVar12;
        iVar6 = *(int *)(this + 0x38);
        *(int *)(this + 0x38) = iVar6 + 1;
        hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::insert
                  ((hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator> *)(this + 0x40),
                   *(ulong *)(*(long *)(this + 0x30) + -8 + (long)(iVar6 + 1) * 8),(long)iVar26);
      }
    }
    else {
      if (((char *)(*(ulong *)(this_01 + 0x10) & 0xfffffffffffffffe) == (char *)0x0) ||
         (iVar6 = hkString::strCmp((char *)(*(ulong *)(this_01 + 0x10) & 0xfffffffffffffffe),
                                   "hkpackfile"), iVar6 != 0)) goto LAB_011b4098;
      pcVar16 = (char *)hkXmlParser::StartElement::getAttribute
                                  ((StartElement *)this_01,"toplevelobject",(char *)0x0);
      local_420 = (char *)0x0;
      if (pcVar16 != (char *)0x0) {
        local_420 = (char *)hkString::strDup(pcVar16);
      }
      pcVar16 = (char *)hkXmlParser::StartElement::getAttribute
                                  ((StartElement *)this_01,"classversion",(char *)0x0);
      if ((pcVar16 == (char *)0x0) || (iVar7 = hkString::atoi(pcVar16,0), iVar7 == 1)) {
        pvVar24 = (void *)hkString::strDup("Havok-3.0.0");
      }
      else if ((iVar7 < 1) || (0xb < iVar7)) {
        pvVar24 = (void *)0x0;
      }
      else {
        pcVar16 = (char *)hkXmlParser::StartElement::getAttribute
                                    ((StartElement *)this_01,"contentsversion",(char *)0x0);
        if (pcVar16 == (char *)0x0) {
          pvVar24 = (void *)hkString::strDup("Havok-3.1.0");
        }
        else {
          pvVar24 = (void *)hkString::strDup(pcVar16);
        }
      }
      (**(code **)(*(long *)this + 0x68))(this,pvVar24);
      hkMemoryRouter::easyFree(*(hkMemoryAllocator **)(*(long *)*in_FS_OFFSET + 0x58),pvVar24);
      if (iVar7 < 8) {
        if (4 < iVar7) {
          plVar15 = *(long **)(this + 0x70);
          puVar27 = hkClassVersion3Class;
          lVar29 = *plVar15;
          goto LAB_011b543f;
        }
        if (1 < iVar7) {
          (**(code **)(**(long **)(this + 0x70) + 0x48))
                    (*(long **)(this + 0x70),hkClassVersion2PaddedClass,0);
        }
      }
      else {
        plVar15 = *(long **)(this + 0x70);
        puVar27 = ::hkClassClass;
        lVar29 = *plVar15;
LAB_011b543f:
        (**(code **)(lVar29 + 0x48))(plVar15,puVar27,0);
        (**(code **)(**(long **)(this + 0x70) + 0x48))(*(long **)(this + 0x70),::hkClassEnumClass,0)
        ;
      }
      lVar29 = (**(code **)(*(long *)this + 0x60))(this);
      if ((lVar29 != 0) &&
         (pcVar16 = (char *)(**(code **)(*(long *)this + 0x60))(this), pcVar16 != (char *)0x0)) {
        pcVar19 = (char *)hkVersionUtil::getCurrentVersion();
        iVar6 = hkString::strCmp(pcVar19,pcVar16);
        if (iVar6 == 0) {
          phVar25 = (hkClassNameRegistry *)
                    (**(code **)(*hkSingleton<hkBuiltinTypeRegistry>::s_instance + 0x30))();
        }
        else {
          phVar25 = (hkClassNameRegistry *)
                    hkVersionRegistry::getClassNameRegistry
                              (hkSingleton<hkVersionRegistry>::s_instance,pcVar16);
        }
        if (phVar25 != (hkClassNameRegistry *)0x0) {
          hkChainedClassNameRegistry::setNextRegistry
                    (*(hkChainedClassNameRegistry **)(this + 0x70),phVar25);
          goto LAB_011b47a8;
        }
      }
LAB_011b3e58:
    }
LAB_011b47a8:
    if (local_408[0] != (Node *)0x0) {
LAB_011b47b1:
      (**(code **)(*(long *)local_408[0] + 8))(local_408[0]);
    }
  } while( true );
}

