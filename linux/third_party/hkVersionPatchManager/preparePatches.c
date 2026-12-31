// hkVersionPatchManager::preparePatches(hkDataWorld&, hkVersionPatchManager::ClassWrapper*, hkArray<hkVersionPatchManager::PatchInfo const*, hkContainerHeapAllocator>&) const  Linux 0x136e060

/* WARNING: Removing unreachable block (ram,0x0136e88b) */
/* WARNING: Removing unreachable block (ram,0x0136e870) */
/* WARNING: Removing unreachable block (ram,0x0136e8b7) */
/* WARNING: Removing unreachable block (ram,0x0136ebb0) */
/* WARNING: Removing unreachable block (ram,0x0136ebb8) */
/* WARNING: Removing unreachable block (ram,0x0136ebcf) */
/* WARNING: Removing unreachable block (ram,0x0136ec08) */
/* WARNING: Removing unreachable block (ram,0x0136ec15) */
/* WARNING: Removing unreachable block (ram,0x0136eb83) */
/* WARNING: Removing unreachable block (ram,0x0136e51b) */
/* WARNING: Removing unreachable block (ram,0x0136e214) */
/* WARNING: Removing unreachable block (ram,0x0136e238) */
/* WARNING: Removing unreachable block (ram,0x0136e278) */
/* WARNING: Removing unreachable block (ram,0x0136e4db) */
/* hkVersionPatchManager::preparePatches(hkDataWorld&, hkVersionPatchManager::ClassWrapper*,
   hkArray<hkVersionPatchManager::PatchInfo const*, hkContainerHeapAllocator>&) const */

undefined8 __thiscall
hkVersionPatchManager::preparePatches
          (hkVersionPatchManager *this,hkDataWorld *param_1,ClassWrapper *param_2,hkArray *param_3)

{
  PatchInfo *pPVar1;
  undefined8 *puVar2;
  code *pcVar3;
  undefined8 *puVar4;
  char cVar5;
  int iVar6;
  ulong uVar7;
  ulong *puVar8;
  undefined4 *puVar9;
  char *pcVar10;
  hkOstream *phVar11;
  ulong uVar12;
  Dummy *pDVar13;
  long *plVar14;
  undefined8 uVar15;
  Type *pTVar16;
  uint uVar17;
  char *pcVar18;
  long lVar19;
  int iVar20;
  long in_FS_OFFSET;
  long local_458;
  hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator> *local_438;
  undefined8 local_3e8;
  undefined4 local_3e0;
  int local_3dc;
  undefined8 local_3d8;
  undefined4 local_3d0;
  undefined4 local_3cc;
  long local_3c8;
  int local_3c0;
  int local_3bc;
  ulong *local_3b8;
  int local_3b0;
  int local_3ac;
  char *local_398;
  undefined4 local_390;
  undefined8 local_388;
  undefined8 local_380;
  undefined4 local_378;
  int local_374;
  hkDataWorldDict local_368 [32];
  hkTypeManager local_348 [256];
  char local_248 [520];
  long local_40;
  
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  (**(code **)(*(long *)param_1 + 0x50))(param_1);
  uVar12 = 0;
  hkDataWorldDict::hkDataWorldDict(local_368);
  local_3e8 = 0;
  local_3e0 = 0;
  local_3dc = -1;
  if (0 < *(int *)(this + 0x20)) {
LAB_0136e144:
    do {
      pPVar1 = *(PatchInfo **)(*(long *)(this + 0x18) + uVar12 * 8);
      iVar20 = isValidPatch(pPVar1);
      if (iVar20 == 0) {
LAB_0136e494:
        uVar15 = 1;
        goto LAB_0136e499;
      }
      iVar20 = (int)uVar12;
      if (*(int *)(pPVar1 + 0x10) == -1) {
        uVar7 = UidFromClassVersion::get
                          (*(UidFromClassVersion **)(this + 0x10),*(char **)(pPVar1 + 8),
                           *(int *)(pPVar1 + 0x14));
        iVar6 = hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::findKey
                          ((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)
                           &local_3e8,uVar7);
        if (iVar6 <= local_3dc) goto LAB_0136e494;
        hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::insert
                  ((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)
                   &local_3e8,(hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,uVar7,uVar12);
        uVar12 = uVar12 + 1;
        if (*(int *)(this + 0x20) <= iVar20 + 1) break;
        goto LAB_0136e144;
      }
      uVar12 = uVar12 + 1;
    } while (iVar20 + 1 < *(int *)(this + 0x20));
  }
  *(undefined4 *)(param_3 + 8) = 0;
  local_3b0 = 0;
  local_3ac = -0x80000000;
  local_3b8 = (ulong *)0x0;
  local_3cc = 0xffffffff;
  local_3d0 = 0;
  local_3d8 = 0;
joined_r0x0136e28e:
  do {
    if (local_3b0 == 0) {
      local_3b0 = 0;
      if (-1 < local_3ac) {
        (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                  (&hkContainerHeapAllocator::s_alloc,local_3b8,local_3ac << 4);
      }
      uVar17 = *(int *)(param_3 + 8) - 1;
      if (-1 < (int)uVar17) {
        local_458 = (long)(int)uVar17 * 8;
        do {
          puVar2 = *(undefined8 **)(*(long *)param_3 + local_458);
          pcVar10 = (char *)*puVar2;
          pcVar18 = (char *)puVar2[1];
          if ((char *)puVar2[1] == (char *)0x0) {
            pcVar18 = pcVar10;
          }
          local_3b8 = (ulong *)hkDataWorldDict::findClass(local_368,pcVar18);
          if (local_3b8 == (ulong *)0x0) {
            local_378 = 0;
            local_380 = 0;
            local_374 = -0x80000000;
            local_390 = *(undefined4 *)(puVar2 + 2);
            local_388 = 0;
            local_398 = pcVar18;
            local_3b8 = (ulong *)hkDataWorldDict::newClass(local_368,(Cinfo *)&local_398);
            local_378 = 0;
            if (-1 < local_374) {
              (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                        (&hkContainerHeapAllocator::s_alloc,local_380,local_374 * 0x18);
            }
          }
          iVar20 = *(int *)(puVar2 + 4) + -1;
          lVar19 = (long)iVar20 << 4;
          if (-1 < iVar20) {
            do {
              puVar9 = (undefined4 *)(puVar2[3] + lVar19);
              switch(*puVar9) {
              default:
switchD_0136e492_caseD_0:
                break;
              case 1:
                hkDataWorldDict::removeClassMember
                          (local_368,(hkDataClass *)&local_3b8,(char *)**(undefined8 **)(puVar9 + 2)
                          );
                break;
              case 2:
                puVar4 = *(undefined8 **)(puVar9 + 2);
                pTVar16 = (Type *)hkTypeManager::getType
                                            (local_348,*(undefined4 *)(puVar4 + 1),puVar4[2],
                                             *(undefined4 *)(puVar4 + 3));
                hkDataWorldDict::addClassMember
                          (local_368,(hkDataClass *)&local_3b8,(char *)*puVar4,pTVar16,(void *)0x0);
                break;
              case 3:
                hkDataWorldDict::renameClassMember
                          (local_368,(hkDataClass *)&local_3b8,
                           (char *)(*(undefined8 **)(puVar9 + 2))[1],
                           (char *)**(undefined8 **)(puVar9 + 2));
                break;
              case 7:
                hkDataWorldDict::findClass(local_368,(char *)**(undefined8 **)(puVar9 + 2));
                break;
              case 8:
                if ((char *)**(undefined8 **)(puVar9 + 2) != (char *)0x0) {
                  local_398 = (char *)hkDataWorldDict::findClass
                                                (local_368,(char *)**(undefined8 **)(puVar9 + 2));
                  hkDataWorldDict::setClassParent
                            (local_368,(hkDataClass *)&local_3b8,(hkDataClass *)&local_398);
                  goto switchD_0136e492_caseD_0;
                }
                local_398 = (char *)0x0;
                hkDataWorldDict::setClassParent
                          (local_368,(hkDataClass *)&local_3b8,(hkDataClass *)&local_398);
              }
              lVar19 = lVar19 + -0x10;
              iVar20 = iVar20 + -1;
            } while (iVar20 != -1);
          }
          iVar20 = *(int *)(puVar2 + 2);
          if (iVar20 == -1) {
            hkDataWorldDict::removeClass(local_368,(hkDataClass *)&local_3b8);
          }
          else {
            if (pcVar18 != pcVar10) {
              iVar20 = hkString::strCmp(pcVar18,pcVar10);
              if (iVar20 == 0) {
                iVar20 = *(int *)(puVar2 + 2);
              }
              else {
                hkDataWorldDict::renameClass(local_368,(hkDataClass *)&local_3b8,pcVar10);
                iVar20 = *(int *)(puVar2 + 2);
              }
            }
            hkDataWorldDict::setClassVersion(local_368,(hkDataClass *)&local_3b8,iVar20);
          }
          local_458 = local_458 + -8;
        } while (local_458 != ((long)(int)uVar17 - (ulong)uVar17) * 8 + -8);
      }
      local_438 = (hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator> *)&local_398;
      lVar19 = 0;
      iVar20 = 0;
      local_3c8 = 0;
      local_3c0 = 0;
      local_3bc = -0x80000000;
      hkDataWorldDict::findAllClasses(local_368,(hkArray *)&local_3c8);
      hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::hkCachedHashMap
                ((hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator> *)&local_3b8);
      hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::hkCachedHashMap(local_438);
      if (0 < local_3c0) {
        do {
          iVar20 = iVar20 + 1;
          plVar14 = *(long **)(local_3c8 + lVar19);
          lVar19 = lVar19 + 8;
          uVar12 = (**(code **)(*plVar14 + 0x18))(plVar14);
          hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::insert
                    ((hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator> *)&local_3b8,
                     uVar12,(ulong)plVar14);
        } while (iVar20 < local_3c0);
      }
      pDVar13 = (Dummy *)hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::
                         getIterator((hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>
                                      *)&local_3b8);
      while (cVar5 = hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::isValid
                               ((hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator> *)
                                &local_3b8,pDVar13), cVar5 != '\0') {
        pcVar3 = *(code **)(*(long *)param_1 + 200);
        plVar14 = (long *)hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::getValue
                                    ((hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>
                                      *)&local_3b8,pDVar13);
        uVar15 = (**(code **)(*plVar14 + 0x18))(plVar14);
        (*pcVar3)(param_1,uVar15,local_368);
        pDVar13 = (Dummy *)hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::getNext
                                     ((hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>
                                       *)&local_3b8,pDVar13);
      }
      hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::~hkCachedHashMap(local_438);
      hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::~hkCachedHashMap
                ((hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator> *)&local_3b8);
      local_3c0 = 0;
      if (-1 < local_3bc) {
        (**(code **)(hkContainerTempAllocator::s_alloc + 0x28))
                  (&hkContainerTempAllocator::s_alloc,local_3c8,local_3bc * 8);
      }
      uVar15 = 0;
      goto LAB_0136e973;
    }
    local_3b0 = local_3b0 + -1;
    uVar12 = *local_3b8;
    iVar20 = (int)local_3b8[1];
    puVar8 = local_3b8;
    if (0 < local_3b0 * 0x10) {
      do {
        *puVar8 = puVar8[2];
        puVar8 = puVar8 + 1;
      } while ((int)puVar8 - (int)local_3b8 < local_3b0 * 0x10);
    }
    if ((iVar20 == -1) ||
       (*(int *)(*(long *)(*(long *)(this + 0x18) + (long)iVar20 * 8) + 0x10) != -1)) {
      hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::insert
                ((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)&local_3d8
                 ,(hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,uVar12,2);
    }
    else {
      hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::insert
                ((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)&local_3d8
                 ,(hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,uVar12,1);
    }
    if (-1 < iVar20) {
      uVar17 = *(uint *)(param_3 + 8);
      uVar15 = *(undefined8 *)(*(long *)(this + 0x18) + (long)iVar20 * 8);
      if (uVar17 == (*(uint *)(param_3 + 0xc) & 0x3fffffff)) {
        hkArrayUtil::_reserveMore((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_3,8)
        ;
        uVar17 = *(uint *)(param_3 + 8);
      }
      *(undefined8 *)(*(long *)param_3 + (long)(int)uVar17 * 8) = uVar15;
      *(int *)(param_3 + 8) = *(int *)(param_3 + 8) + 1;
      plVar14 = *(long **)(*(long *)(this + 0x18) + (long)iVar20 * 8);
      lVar19 = plVar14[1];
      if (lVar19 == 0) {
        lVar19 = *plVar14;
      }
      FUN_0136c400(&local_3b8,lVar19,*(undefined4 *)((long)plVar14 + 0x14),param_1,this,&local_3e8,
                   (hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)
                   &local_3d8);
      goto joined_r0x0136e28e;
    }
    pcVar10 = (char *)getClassName(this,uVar12);
    iVar20 = getClassVersion(this,uVar12);
    if (iVar20 != -1) {
      plVar14 = (long *)(**(code **)(*(long *)param_2 + 0x28))(param_2,local_368,pcVar10);
      if (plVar14 == (long *)0x0) {
        hkErrStream::hkErrStream((hkErrStream *)&local_398,local_248,0x200);
        phVar11 = (hkOstream *)hkOstream::operator<<((hkOstream *)&local_398,"Class ");
        phVar11 = (hkOstream *)hkOstream::operator<<(phVar11,pcVar10);
        hkOstream::operator<<
                  (phVar11,
                   " is not registered. If this is a Havok class, make sure the class\'s product reflection is enabled near where hkProductFeatures.cxx is included. Otherwise, check your own class registration."
                  );
        hkErrorFwd::messageWarning(0x3f79ddb0,local_248,"Version/hkVersionPatchManager.cpp",0x346);
        hkErrStream::~hkErrStream((hkErrStream *)&local_398);
        goto LAB_0136e691;
      }
      iVar6 = (**(code **)(*plVar14 + 0x20))(plVar14);
      if (iVar20 != iVar6) {
        hkErrStream::hkErrStream((hkErrStream *)&local_398,local_248,0x200);
        iVar6 = (**(code **)(*plVar14 + 0x20))(plVar14);
        phVar11 = (hkOstream *)hkOstream::operator<<((hkOstream *)&local_398,"Source contains ");
        phVar11 = (hkOstream *)hkOstream::operator<<(phVar11,pcVar10);
        phVar11 = (hkOstream *)hkOstream::operator<<(phVar11," version ");
        phVar11 = (hkOstream *)hkOstream::operator<<(phVar11,iVar20);
        phVar11 = (hkOstream *)hkOstream::operator<<(phVar11,", but  ");
        phVar11 = (hkOstream *)hkOstream::operator<<(phVar11,iVar6);
        phVar11 = (hkOstream *)hkOstream::operator<<(phVar11," is the current version.\n");
        hkOstream::operator<<
                  (phVar11,"Make sure required patches are registered to update this class.");
        hkErrorFwd::messageWarning(0x3f79ddb1,local_248,"Version/hkVersionPatchManager.cpp",0x34d);
        hkErrStream::~hkErrStream((hkErrStream *)&local_398);
LAB_0136e691:
        uVar15 = 1;
        local_3b0 = 0;
        if (-1 < local_3ac) {
          (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                    (&hkContainerHeapAllocator::s_alloc,local_3b8,local_3ac << 4);
        }
LAB_0136e973:
        hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::clearAndDeallocate
                  ((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)
                   &local_3d8,(hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc);
        hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::~hkMapBase
                  ((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)
                   &local_3d8);
LAB_0136e499:
        hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::clearAndDeallocate
                  ((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)
                   &local_3e8,(hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc);
        hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::~hkMapBase
                  ((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)
                   &local_3e8);
        hkDataWorldDict::~hkDataWorldDict(local_368);
        if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
          __stack_chk_fail();
        }
        return uVar15;
      }
    }
  } while( true );
}

