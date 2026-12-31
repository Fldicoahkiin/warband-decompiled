// hkMemoryResourceHandle::getExternalLinks(hkArray<hkResourceHandle::Link, hkContainerHeapAllocator>&)  Linux 0x137d9c0

/* hkMemoryResourceHandle::getExternalLinks(hkArray<hkResourceHandle::Link,
   hkContainerHeapAllocator>&) */

void __thiscall
hkMemoryResourceHandle::getExternalLinks(hkMemoryResourceHandle *this,hkArray *param_1)

{
  ulong uVar1;
  int iVar2;
  hkClass *this_00;
  long lVar3;
  hkClassMember *phVar4;
  hkOstream *phVar5;
  int iVar6;
  char *pcVar7;
  void *pvVar8;
  undefined8 *puVar9;
  long in_FS_OFFSET;
  long local_488;
  undefined8 local_468;
  undefined8 local_460;
  char local_448 [512];
  char local_248 [520];
  long local_40;
  
  *(undefined4 *)(param_1 + 8) = 0;
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  iVar2 = *(int *)(this + 0x28);
  if ((int)(*(uint *)(param_1 + 0xc) & 0x3fffffff) < iVar2) {
    iVar6 = (*(uint *)(param_1 + 0xc) & 0x3fffffff) * 2;
    if (iVar6 < iVar2) {
      iVar6 = iVar2;
    }
    hkArrayUtil::_reserve
              ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_1,iVar6,0x20);
    iVar2 = *(int *)(this + 0x28);
  }
  if (0 < iVar2) {
    local_488 = 0;
    do {
      iVar2 = *(int *)(param_1 + 8);
      *(int *)(param_1 + 8) = iVar2 + 1;
      puVar9 = (undefined8 *)((long)iVar2 * 0x20 + *(long *)param_1);
      pvVar8 = *(void **)(this + 0x10);
      uVar1 = *(ulong *)(*(long *)(this + 0x20) + local_488 * 0x10);
      this_00 = (hkClass *)hkRefVariant::getClass((hkRefVariant *)(this + 0x10));
      pcVar7 = (char *)(uVar1 & 0xfffffffffffffffe);
      while( true ) {
        lVar3 = hkString::strChr(pcVar7,0x2e);
        if (lVar3 == 0) break;
        iVar2 = (int)lVar3 - (int)pcVar7;
        hkString::memCpy(local_448,pcVar7,iVar2);
        local_448[iVar2] = '\0';
        pcVar7 = pcVar7 + (long)iVar2 + 1;
        phVar4 = (hkClassMember *)hkClass::getMemberByName(this_00,local_448);
        if (phVar4 == (hkClassMember *)0x0) goto LAB_0137dbe5;
        if (phVar4[0x18] != (hkClassMember)0x19) {
          hkErrStream::hkErrStream((hkErrStream *)&local_468,local_248,0x200);
          phVar5 = (hkOstream *)
                   hkOstream::operator<<((hkOstream *)&local_468,"Member is not of type struct : ");
          hkOstream::operator<<(phVar5,local_448);
          hkErrorFwd::messageWarning
                    (-0xfcd1202,local_248,"ResourceDatabase/hkResourceHandle.cpp",0x80);
          hkErrStream::~hkErrStream((hkErrStream *)&local_468);
          goto LAB_0137dbe5;
        }
        this_00 = (hkClass *)hkClassMember::getClass(phVar4);
        pvVar8 = (void *)((long)pvVar8 + (ulong)*(ushort *)(phVar4 + 0x1e));
      }
      phVar4 = (hkClassMember *)hkClass::getMemberByName(this_00,pcVar7);
      if (phVar4 == (hkClassMember *)0x0) {
LAB_0137dbe5:
        *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + -1;
        hkErrStream::hkErrStream((hkErrStream *)&local_468,local_248,0x200);
        phVar5 = (hkOstream *)hkOstream::operator<<((hkOstream *)&local_468,"Cannot find member : ")
        ;
        hkOstream::operator<<(phVar5,pcVar7);
        hkErrorFwd::messageWarning
                  (-0xfcd120f,local_248,"ResourceDatabase/hkResourceHandle.cpp",0x92);
        hkErrStream::~hkErrStream((hkErrStream *)&local_468);
      }
      else {
        *puVar9 = pcVar7;
        hkClassMemberAccessor::hkClassMemberAccessor
                  ((hkClassMemberAccessor *)&local_468,pvVar8,phVar4);
        puVar9[2] = local_468;
        puVar9[3] = local_460;
        puVar9[1] = *(ulong *)(*(long *)(this + 0x20) + 8 + local_488 * 0x10) & 0xfffffffffffffffe;
      }
      iVar2 = (int)local_488 + 1;
      local_488 = local_488 + 1;
    } while (iVar2 < *(int *)(this + 0x28));
  }
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

