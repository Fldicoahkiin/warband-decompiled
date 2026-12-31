// hkVersionUtil::generateCppExternClassList(hkOstream&, char const*, hkClass const* const*, char const*)  Linux 0x11af0f0

/* hkVersionUtil::generateCppExternClassList(hkOstream&, char const*, hkClass const* const*, char
   const*) */

undefined8
hkVersionUtil::generateCppExternClassList
          (hkOstream *param_1,char *param_2,hkClass **param_3,char *param_4)

{
  hkClass *phVar1;
  char cVar2;
  uint uVar3;
  char *pcVar4;
  ulong uVar5;
  Dummy *pDVar6;
  byte *pbVar7;
  undefined8 uVar8;
  long in_FS_OFFSET;
  hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator> local_e8 [32];
  undefined8 local_c8;
  undefined4 local_c0;
  uint local_bc;
  long local_30;
  
  local_30 = *(long *)(in_FS_OFFSET + 0x28);
  if ((param_4 == (char *)0x0) || (param_3 == (hkClass **)0x0)) {
    uVar8 = 1;
LAB_011af332:
    if (local_30 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
    return uVar8;
  }
  if (param_2 != (char *)0x0) {
    hkOstream::printf((char *)param_1,"#ifndef %s\r\n#define %s\r\n",param_2,param_2);
    hkOstream::operator<<(param_1,"\r\n");
  }
  hkOstream::operator<<
            (param_1,"#include <Common/Compat/Deprecated/Compat/hkHavokAllClasses.h>\r\n\r\n");
  pcVar4 = (char *)getDeprecatedCurrentVersion();
  hkStringBuf::hkStringBuf((hkStringBuf *)&local_c8,pcVar4);
  hkStringBuf::replace((hkStringBuf *)&local_c8,"Havok",&DAT_01446b80,1);
  hkStringBuf::replace((hkStringBuf *)&local_c8,"-",&DAT_01446b80,1);
  hkStringBuf::replace((hkStringBuf *)&local_c8,".",&DAT_01446b80,1);
  hkOstream::printf((char *)param_1,"namespace hkHavok%sClasses\r\n{\r\n",local_c8);
  hkOstream::printf((char *)param_1,
                    "\textern const char VersionString[];\r\n\textern const int ClassVersion;\r\n\textern const hkStaticClassNameRegistry %s;\r\n"
                    ,param_4);
  hkOstream::operator<<(param_1,"\r\n");
  hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::hkCachedHashMap(local_e8);
  phVar1 = *param_3;
joined_r0x011af219:
  if (phVar1 != (hkClass *)0x0) {
    do {
      phVar1 = *param_3;
      uVar5 = hkClass::getName(phVar1);
      pDVar6 = (Dummy *)hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::findKey
                                  (local_e8,uVar5);
      cVar2 = hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::isValid
                        (local_e8,pDVar6);
      if (cVar2 == '\0') {
        uVar5 = hkClass::getName(phVar1);
        hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::insert(local_e8,uVar5,1);
        pbVar7 = (byte *)hkClass::getFlags(phVar1);
        if ((*pbVar7 & 1) == 0) goto code_r0x011af27e;
      }
      param_3 = param_3 + 1;
      if (*param_3 == (hkClass *)0x0) break;
    } while( true );
  }
  hkOstream::printf((char *)param_1,"} // namespace hkHavok%sClasses\r\n",local_c8);
  if (param_2 != (char *)0x0) {
    hkOstream::printf((char *)param_1,"#endif // %s",param_2);
    hkOstream::operator<<(param_1,"\r\n");
  }
  uVar8 = 0;
  hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::~hkCachedHashMap(local_e8);
  local_c0 = 0;
  if (-1 < (int)local_bc) {
    (**(code **)(hkContainerTempAllocator::s_alloc + 0x28))
              (&hkContainerTempAllocator::s_alloc,local_c8,local_bc & 0x3fffffff);
  }
  goto LAB_011af332;
code_r0x011af27e:
  uVar3 = hkClass::getSignature(*param_3,0);
  phVar1 = *param_3;
  param_3 = param_3 + 1;
  uVar8 = hkClass::getName(phVar1);
  hkOstream::printf((char *)param_1,"\textern hkClass %sClass; /* 0x%p */\r\n",uVar8,(ulong)uVar3);
  phVar1 = *param_3;
  goto joined_r0x011af219;
}

