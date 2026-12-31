// hkVersionUtil::generateCppClassList(hkOstream&, hkClass const* const*, char const*, char const*)  Linux 0x11af370

/* hkVersionUtil::generateCppClassList(hkOstream&, hkClass const* const*, char const*, char const*)
    */

undefined8
hkVersionUtil::generateCppClassList
          (hkOstream *param_1,hkClass **param_2,char *param_3,char *param_4)

{
  hkClass *phVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  hkClass **pphVar6;
  undefined8 *puVar7;
  undefined8 uVar8;
  ulong uVar9;
  byte *pbVar10;
  uint *puVar11;
  undefined8 uVar12;
  long *plVar13;
  int iVar14;
  long lVar15;
  undefined8 *in_FS_OFFSET;
  long local_678;
  uint local_670;
  hkClass **local_658;
  uint local_650;
  uint local_64c;
  long *local_648;
  undefined4 local_640;
  int local_63c;
  hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator> local_638 [32];
  char *local_618;
  undefined4 local_610;
  uint local_60c;
  char local_608 [128];
  undefined8 local_588;
  undefined4 local_580;
  uint local_57c;
  char *local_4f8;
  int local_4f0;
  uint local_4ec;
  char local_4e8 [128];
  char *local_468;
  undefined4 local_460;
  uint local_45c;
  char local_458 [128];
  char *local_3d8;
  undefined4 local_3d0;
  uint local_3cc;
  char local_3c8 [128];
  char *local_348;
  undefined4 local_340;
  uint local_33c;
  char local_338 [128];
  undefined1 *local_2b8;
  undefined4 local_2b0;
  uint local_2ac;
  undefined1 local_2a8 [128];
  undefined1 *local_228;
  undefined4 local_220;
  uint local_21c;
  undefined1 local_218 [128];
  ulong *local_198;
  undefined4 local_190;
  uint local_18c;
  ulong local_188;
  undefined4 local_180;
  uint local_17c;
  undefined8 local_f8;
  undefined4 local_f0;
  uint local_ec;
  hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator> local_58 [24];
  long local_40;
  
  local_40 = in_FS_OFFSET[5];
  if ((param_4 == (char *)0x0) || (param_2 == (hkClass **)0x0)) {
    uVar12 = 1;
  }
  else {
    if (param_3 != (char *)0x0) {
      hkOstream::operator<<(param_1,param_3);
      hkOstream::operator<<(param_1,">\r\n");
    }
    hkOstream::operator<<
              (param_1,"#include <Common/Compat/Deprecated/Compat/hkHavokAllClasses.h>\r\n\r\n");
    local_618 = local_608;
    local_60c = 0x80000080;
    local_610 = 1;
    local_608[0] = '\0';
    pcVar5 = (char *)getDeprecatedCurrentVersion();
    hkStringBuf::hkStringBuf((hkStringBuf *)&local_588,pcVar5);
    hkStringBuf::replace((hkStringBuf *)&local_588,"Havok",&DAT_01446b80,1);
    hkStringBuf::replace((hkStringBuf *)&local_588,"-",&DAT_01446b80,1);
    hkStringBuf::replace((hkStringBuf *)&local_588,".",&DAT_01446b80,1);
    hkOstream::printf((char *)param_1,"namespace hkHavok%sClasses\r\n{\r\n",local_588);
    hkOstream::printf((char *)param_1,
                      "\textern const char VersionString[];\r\n\textern const int ClassVersion;\r\n\textern const hkStaticClassNameRegistry %s;\r\n"
                      ,param_4);
    hkOstream::operator<<(param_1,"\r\n");
    if (*param_2 == (hkClass *)0x0) {
      local_64c = 0x80000000;
      local_650 = 0;
    }
    else {
      local_650 = 0;
      pphVar6 = param_2;
      do {
        pphVar6 = pphVar6 + 1;
        local_650 = local_650 + 1;
      } while (*pphVar6 != (hkClass *)0x0);
      local_64c = local_650 | 0x80000000;
    }
    local_648 = (long *)0x0;
    local_640 = 0;
    local_63c = -1;
    local_658 = param_2;
    hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::hkCachedHashMap(local_638);
    local_4f8 = local_4e8;
    local_198 = &local_188;
    local_4ec = 0x80000080;
    local_4f0 = 1;
    local_4e8[0] = '\0';
    local_18c = 0x80000080;
    local_190 = 1;
    local_188 = local_188 & 0xffffffffffffff00;
    if (0 < (int)local_650) {
      lVar15 = 0;
      iVar4 = 0;
      do {
        phVar1 = *(hkClass **)((long)local_658 + lVar15);
        for (iVar14 = 0; iVar3 = hkClass::getNumDeclaredEnums(phVar1), iVar14 < iVar3;
            iVar14 = iVar14 + 1) {
          puVar7 = (undefined8 *)hkClass::getDeclaredEnum(phVar1,iVar14);
          iVar3 = hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::findKey
                            ((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>
                              *)&local_648,(ulong)puVar7);
          if (local_63c < iVar3) {
            uVar12 = *puVar7;
            uVar8 = hkClass::getName(phVar1);
            hkStringBuf::printf((char *)&local_198,"%s%s",uVar8,uVar12);
            uVar9 = hkString::strDup((char *)local_198);
            hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::insert
                      ((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)
                       &local_648,(hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,
                       (ulong)puVar7,uVar9);
            hkStringBuf::printf((char *)&local_618,"\textern const hkClassEnum* %sEnum;\r\n",
                                local_198);
            hkStringBuf::operator+=((hkStringBuf *)&local_4f8,local_618);
          }
        }
        iVar4 = iVar4 + 1;
        lVar15 = lVar15 + 8;
      } while (iVar4 < (int)local_650);
      local_190 = 0;
      if (-1 < (int)local_18c) {
        (**(code **)(hkContainerTempAllocator::s_alloc + 0x28))
                  (&hkContainerTempAllocator::s_alloc,local_198,local_18c & 0x3fffffff);
      }
    }
    local_468 = local_458;
    local_45c = 0x80000080;
    local_3d8 = local_3c8;
    local_348 = local_338;
    local_2b8 = local_2a8;
    local_228 = local_218;
    local_458[0] = '\0';
    local_460 = 1;
    local_3cc = 0x80000080;
    local_3d0 = 1;
    local_3c8[0] = '\0';
    local_33c = 0x80000080;
    local_340 = 1;
    local_338[0] = '\0';
    local_2ac = 0x80000080;
    local_2b0 = 1;
    local_2a8[0] = 0;
    local_21c = 0x80000080;
    local_220 = 1;
    local_218[0] = 0;
    local_678 = 0;
    local_670 = 0;
    bVar2 = false;
    if (0 < (int)local_650) {
      do {
        iVar4 = 0;
        phVar1 = local_658[local_678];
        pbVar10 = (byte *)hkClass::getFlags(phVar1);
        if ((*pbVar10 & 1) == 0) {
          for (; iVar14 = hkClass::getNumDeclaredMembers(phVar1), iVar4 < iVar14; iVar4 = iVar4 + 1)
          {
            lVar15 = hkClass::getDeclaredMember(phVar1,iVar4);
            if ((*(ulong *)(lVar15 + 0x10) != 0) &&
               (iVar14 = hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::
                         findKey((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>
                                  *)&local_648,*(ulong *)(lVar15 + 0x10)), local_63c < iVar14)) {
              puVar7 = *(undefined8 **)(lVar15 + 0x10);
              uVar9 = hkString::strDup((char *)*puVar7);
              hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::insert
                        ((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)
                         &local_648,(hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,
                         (ulong)puVar7,uVar9);
              hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::insert
                        (local_638,uVar9,1);
              if (!bVar2) {
                hkStringBuf::printf((char *)&local_618,
                                    "\tstatic const hkInternalClassEnum %sEnums[] =\r\n\t{\r\n",
                                    &DAT_01446b80);
                hkStringBuf::operator+=((hkStringBuf *)&local_3d8,local_618);
                bVar2 = true;
              }
              lVar15 = 0;
              iVar14 = 0;
              hkStringBuf::appendPrintf
                        ((char *)&local_468,
                         "\tstatic const hkInternalClassEnumItem %sEnumItems[] =\r\n\t{\r\n",uVar9);
              if (0 < *(int *)(puVar7 + 2)) {
                do {
                  iVar14 = iVar14 + 1;
                  puVar11 = (uint *)(puVar7[1] + lVar15);
                  lVar15 = lVar15 + 0x10;
                  hkStringBuf::appendPrintf
                            ((char *)&local_468,"\t\t{%d, \"%s\"},\r\n",(ulong)*puVar11,
                             *(undefined8 *)(puVar11 + 2));
                } while (iVar14 < *(int *)(puVar7 + 2));
              }
              hkStringBuf::operator+=((hkStringBuf *)&local_468,"\t};\r\n");
              hkStringBuf::printf((char *)&local_618,
                                  "\t\t{\"%s\", %sEnumItems, %d, HK_NULL, %d },\r\n",*puVar7,uVar9,
                                  (ulong)*(uint *)(puVar7 + 2),(ulong)*(uint *)(puVar7 + 4));
              hkStringBuf::operator+=((hkStringBuf *)&local_3d8,local_618);
              hkStringBuf::printf((char *)&local_618,
                                  "\textern const hkClassEnum* %sEnum = reinterpret_cast<const hkClassEnum*>(&%sEnums[%d]);\r\n"
                                  ,uVar9,&DAT_01446b80,(ulong)local_670);
              local_670 = local_670 + 1;
              hkStringBuf::operator+=((hkStringBuf *)&local_348,local_618);
            }
          }
        }
        iVar4 = (int)local_678 + 1;
        local_678 = local_678 + 1;
      } while (iVar4 < (int)local_650);
      if (bVar2) {
        hkStringBuf::operator+=((hkStringBuf *)&local_3d8,"\t};\r\n");
        hkStringBuf::operator+=((hkStringBuf *)&local_3d8,local_348);
        hkStringBuf::operator+=((hkStringBuf *)&local_228,local_468);
        hkStringBuf::operator+=((hkStringBuf *)&local_228,local_3d8);
      }
    }
    lVar15 = 0;
    iVar4 = 0;
    CollectClassDefinitions::CollectClassDefinitions
              ((CollectClassDefinitions *)&local_198,(hkArray *)&local_658,
               (hkPointerMap *)&local_648,(hkStringMap *)local_638);
    if (0 < (int)local_650) {
      do {
        iVar4 = iVar4 + 1;
        puVar7 = (undefined8 *)((long)local_658 + lVar15);
        lVar15 = lVar15 + 8;
        CollectClassDefinitions::defineClassClass
                  ((CollectClassDefinitions *)&local_198,(hkClass *)*puVar7);
      } while (iVar4 < (int)local_650);
    }
    pcVar5 = (char *)CollectClassDefinitions::getClassExternList
                               ((CollectClassDefinitions *)&local_198);
    hkOstream::operator<<(param_1,pcVar5);
    hkOstream::operator<<(param_1,"\r\n");
    if (1 < local_4f0) {
      hkOstream::operator<<(param_1,local_4f8);
      hkOstream::operator<<(param_1,"\r\n");
    }
    lVar15 = 0;
    iVar4 = 0;
    pcVar5 = (char *)CollectClassDefinitions::getClassDefinitionList
                               ((CollectClassDefinitions *)&local_198);
    hkOstream::operator<<(param_1,pcVar5);
    hkStringBuf::operator=((hkStringBuf *)&local_228,"");
    if (0 < (int)local_650) {
      do {
        pbVar10 = (byte *)hkClass::getFlags(*(hkClass **)((long)local_658 + lVar15));
        if ((*pbVar10 & 1) == 0) {
          uVar12 = hkClass::getName(*(hkClass **)((long)local_658 + lVar15));
          hkStringBuf::printf((char *)&local_618,"\t\t&%sClass,\r\n",uVar12);
          hkStringBuf::operator+=((hkStringBuf *)&local_228,local_618);
        }
        iVar4 = iVar4 + 1;
        lVar15 = lVar15 + 8;
      } while (iVar4 < (int)local_650);
    }
    hkOstream::printf((char *)param_1,
                      "\tstatic hkClass* const Classes[] =\r\n\t{\r\n%s\t\tHK_NULL\r\n\t};\r\n\r\n\tconst hkStaticClassNameRegistry %s(Classes, ClassVersion, VersionString);\r\n"
                      ,local_228,param_4);
    hkOstream::printf((char *)param_1,"} // namespace hkHavok%sClasses\r\n",local_588);
    if (-1 < local_63c) {
      if (*local_648 != -1) {
        iVar4 = 0;
        lVar15 = 0;
        goto LAB_011afeb3;
      }
      iVar4 = 0;
      plVar13 = local_648;
      while (iVar4 = iVar4 + 1, iVar4 <= local_63c) {
        plVar13 = plVar13 + 2;
        if (*plVar13 != -1) {
          do {
            lVar15 = (long)iVar4;
LAB_011afeb3:
            do {
              iVar4 = iVar4 + 1;
              hkMemoryRouter::easyFree
                        (*(hkMemoryAllocator **)(*(long *)*in_FS_OFFSET + 0x58),
                         (void *)local_648[lVar15 * 2 + 1]);
              if (local_63c < iVar4) goto LAB_011afb48;
              lVar15 = (long)iVar4;
            } while (local_648[lVar15 * 2] != -1);
            plVar13 = local_648 + (lVar15 + 1) * 2;
            do {
              iVar4 = iVar4 + 1;
              if (local_63c < iVar4) goto LAB_011afb48;
              lVar15 = *plVar13;
              plVar13 = plVar13 + 2;
            } while (lVar15 == -1);
          } while( true );
        }
      }
    }
LAB_011afb48:
    uVar12 = 0;
    hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::~hkCachedHashMap(local_58);
    local_f0 = 0;
    if (-1 < (int)local_ec) {
      (**(code **)(hkContainerTempAllocator::s_alloc + 0x28))
                (&hkContainerTempAllocator::s_alloc,local_f8,local_ec & 0x3fffffff);
    }
    local_f8 = 0;
    local_ec = 0x80000000;
    local_180 = 0;
    if (-1 < (int)local_17c) {
      (**(code **)(hkContainerTempAllocator::s_alloc + 0x28))
                (&hkContainerTempAllocator::s_alloc,local_188,local_17c & 0x3fffffff);
    }
    local_188 = 0;
    local_17c = 0x80000000;
    local_220 = 0;
    if (-1 < (int)local_21c) {
      (**(code **)(hkContainerTempAllocator::s_alloc + 0x28))
                (&hkContainerTempAllocator::s_alloc,local_228,local_21c & 0x3fffffff);
    }
    local_228 = (undefined1 *)0x0;
    local_21c = 0x80000000;
    local_2b0 = 0;
    if (-1 < (int)local_2ac) {
      (**(code **)(hkContainerTempAllocator::s_alloc + 0x28))
                (&hkContainerTempAllocator::s_alloc,local_2b8,local_2ac & 0x3fffffff);
    }
    local_2b8 = (undefined1 *)0x0;
    local_2ac = 0x80000000;
    local_340 = 0;
    if (-1 < (int)local_33c) {
      (**(code **)(hkContainerTempAllocator::s_alloc + 0x28))
                (&hkContainerTempAllocator::s_alloc,local_348,local_33c & 0x3fffffff);
    }
    local_348 = (char *)0x0;
    local_33c = 0x80000000;
    local_3d0 = 0;
    if (-1 < (int)local_3cc) {
      (**(code **)(hkContainerTempAllocator::s_alloc + 0x28))
                (&hkContainerTempAllocator::s_alloc,local_3d8,local_3cc & 0x3fffffff);
    }
    local_3d8 = (char *)0x0;
    local_3cc = 0x80000000;
    local_460 = 0;
    if (-1 < (int)local_45c) {
      (**(code **)(hkContainerTempAllocator::s_alloc + 0x28))
                (&hkContainerTempAllocator::s_alloc,local_468,local_45c & 0x3fffffff);
    }
    local_468 = (char *)0x0;
    local_45c = 0x80000000;
    local_4f0 = 0;
    if (-1 < (int)local_4ec) {
      (**(code **)(hkContainerTempAllocator::s_alloc + 0x28))
                (&hkContainerTempAllocator::s_alloc,local_4f8,local_4ec & 0x3fffffff);
    }
    local_4ec = 0x80000000;
    local_4f8 = (char *)0x0;
    hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::~hkCachedHashMap(local_638);
    hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::clearAndDeallocate
              ((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)&local_648,
               (hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc);
    hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::~hkMapBase
              ((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)&local_648);
    local_650 = 0;
    if (-1 < (int)local_64c) {
      (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                (&hkContainerHeapAllocator::s_alloc,local_658,local_64c * 8);
    }
    local_64c = 0x80000000;
    local_658 = (hkClass **)0x0;
    local_580 = 0;
    if (-1 < (int)local_57c) {
      (**(code **)(hkContainerTempAllocator::s_alloc + 0x28))
                (&hkContainerTempAllocator::s_alloc,local_588,local_57c & 0x3fffffff);
    }
    local_588 = 0;
    local_57c = 0x80000000;
    local_610 = 0;
    if (-1 < (int)local_60c) {
      (**(code **)(hkContainerTempAllocator::s_alloc + 0x28))
                (&hkContainerTempAllocator::s_alloc,local_618,local_60c & 0x3fffffff);
    }
  }
  if (local_40 != in_FS_OFFSET[5]) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar12;
}

