// hkBindingClassNameRegistry::ClassAllocationsTracker::deallocateEnums(hkInternalClassEnum*, int)  Linux 0x11c9e00

/* hkBindingClassNameRegistry::ClassAllocationsTracker::deallocateEnums(hkInternalClassEnum*, int)
    */

void __thiscall
hkBindingClassNameRegistry::ClassAllocationsTracker::deallocateEnums
          (ClassAllocationsTracker *this,hkInternalClassEnum *param_1,int param_2)

{
  void *pvVar1;
  long *plVar2;
  int iVar3;
  void *pvVar4;
  hkInternalClassEnum *phVar5;
  undefined8 *in_FS_OFFSET;
  
  if (0 < param_2) {
    phVar5 = param_1;
    do {
      iVar3 = 0;
      pvVar1 = *(void **)(phVar5 + 8);
      pvVar4 = pvVar1;
      if (0 < *(int *)(phVar5 + 0x10)) {
        do {
          iVar3 = iVar3 + 1;
          hkMemoryRouter::easyFree
                    (*(hkMemoryAllocator **)(*(long *)*in_FS_OFFSET + 0x58),
                     *(void **)((long)pvVar4 + 8));
          pvVar4 = (void *)((long)pvVar4 + 0x10);
        } while (iVar3 < *(int *)(phVar5 + 0x10));
      }
      plVar2 = (long *)*in_FS_OFFSET;
      hkMemoryRouter::easyFree(*(hkMemoryAllocator **)(*plVar2 + 0x58),pvVar1);
      pvVar1 = *(void **)phVar5;
      phVar5 = phVar5 + 0x28;
      hkMemoryRouter::easyFree(*(hkMemoryAllocator **)(*plVar2 + 0x58),pvVar1);
    } while (phVar5 != param_1 + (ulong)(param_2 - 1) * 0x28 + 0x28);
  }
  hkMemoryRouter::easyFree(*(hkMemoryAllocator **)(*(long *)*in_FS_OFFSET + 0x58),param_1);
  return;
}

