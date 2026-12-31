// hkBindingClassNameRegistry::ClassAllocationsTracker::deallocateClass(hkClass*, hkPointerMap<hkInternalClassEnum*, unsigned int, hkContainerHeapAllocator>&)  Linux 0x11c9fd0

/* hkBindingClassNameRegistry::ClassAllocationsTracker::deallocateClass(hkClass*,
   hkPointerMap<hkInternalClassEnum*, unsigned int, hkContainerHeapAllocator>&) */

void __thiscall
hkBindingClassNameRegistry::ClassAllocationsTracker::deallocateClass
          (ClassAllocationsTracker *this,hkClass *param_1,hkPointerMap *param_2)

{
  long *plVar1;
  undefined8 *puVar2;
  undefined8 *in_FS_OFFSET;
  hkClassAccessor ahStack_38 [16];
  hkClassMemberAccessor local_28 [16];
  
  hkClassAccessor::hkClassAccessor(ahStack_38,param_1,(hkClass *)::hkClassClass);
  hkClassMemberAccessor::hkClassMemberAccessor(local_28,(hkVariant *)ahStack_38,"declaredEnums");
  puVar2 = (undefined8 *)hkClassMemberAccessor::asSimpleArray(local_28,0);
  deallocateEnums(this,(hkInternalClassEnum *)*puVar2,*(int *)(puVar2 + 1));
  hkClassMemberAccessor::hkClassMemberAccessor(local_28,(hkVariant *)ahStack_38,"declaredMembers");
  puVar2 = (undefined8 *)hkClassMemberAccessor::asSimpleArray(local_28,0);
  deallocateMembers(this,(hkInternalClassMember *)*puVar2,*(int *)(puVar2 + 1),param_2);
  hkClassMemberAccessor::hkClassMemberAccessor(local_28,(hkVariant *)ahStack_38,"defaults");
  puVar2 = (undefined8 *)hkClassMemberAccessor::asPointer(local_28,0);
  plVar1 = (long *)*in_FS_OFFSET;
  hkMemoryRouter::easyFree(*(hkMemoryAllocator **)(*plVar1 + 0x58),(void *)*puVar2);
  hkClassMemberAccessor::hkClassMemberAccessor(local_28,(hkVariant *)ahStack_38,"name");
  puVar2 = (undefined8 *)hkClassMemberAccessor::asCstring(local_28,0);
  hkMemoryRouter::easyFree(*(hkMemoryAllocator **)(*plVar1 + 0x58),(void *)*puVar2);
  hkMemoryRouter::easyFree(*(hkMemoryAllocator **)(*plVar1 + 0x58),param_1);
  return;
}

