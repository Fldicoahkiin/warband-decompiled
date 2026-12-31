// hkBindingClassNameRegistry::ClassAllocationsTracker::allocateDefaults(hkClass const&, void*)  Linux 0x11c9d40

/* hkBindingClassNameRegistry::ClassAllocationsTracker::allocateDefaults(hkClass const&, void*) */

void * __thiscall
hkBindingClassNameRegistry::ClassAllocationsTracker::allocateDefaults
          (ClassAllocationsTracker *this,hkClass *param_1,void *param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  hkClassMember *this_00;
  void *pvVar4;
  int *piVar5;
  undefined8 *in_FS_OFFSET;
  
  if (param_2 != (void *)0x0) {
    iVar2 = hkClass::getNumDeclaredMembers(param_1);
    iVar2 = iVar2 + -1;
    if (-1 < iVar2) {
      piVar5 = (int *)((long)param_2 + (long)iVar2 * 4);
      if (*piVar5 < 0) {
        piVar1 = (int *)((long)param_2 + (long)iVar2 * 4 + -4);
        do {
          piVar5 = piVar1;
          iVar2 = iVar2 + -1;
          if (iVar2 == -1) {
            return (void *)0x0;
          }
          piVar1 = piVar5 + -1;
        } while (*piVar5 < 0);
      }
      this_00 = (hkClassMember *)hkClass::getDeclaredMember(param_1,iVar2);
      iVar2 = *piVar5;
      iVar3 = hkClassMember::getSizeInBytes(this_00);
      iVar2 = iVar2 + iVar3;
      if (iVar2 != 0) {
        pvVar4 = (void *)hkMemoryRouter::easyAlloc
                                   (*(hkMemoryAllocator **)(*(long *)*in_FS_OFFSET + 0x58),iVar2);
        hkString::memCpy(pvVar4,param_2,iVar2);
        return pvVar4;
      }
    }
  }
  return (void *)0x0;
}

